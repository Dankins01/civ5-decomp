// c5d-cflags: -/EHsc -/GL
// c5d-review: inline asm; TBB 2.x's ia32 Windows atomics (__TBB_machine_fetchadd4, __TBB_machine_AND, __TBB_machine_lg) are written that way in TBB itself, and the operands
// round-trip through the stack as a result.
// Fills a new bucket of a tbb::concurrent_hash_map, after the table grew: takes the nodes that belong there out of the bucket
// that they were in before.
#include <intrin.h>

namespace tbb {

// src: LIB (TBB __TBB_machine_fetchadd4)
inline long MachineFetchAdd4_00469700(volatile void* location, long addend)
{
    long result;
    volatile long* p = (long*)location;
    __asm
    {
        mov edx, p
        mov eax, addend
        lock xadd [edx], eax
        mov result, eax
    }
    return result;
}

// src: LIB (TBB __TBB_machine_AND)
inline void MachineAnd_00469700(volatile void* operand, unsigned int addend)
{
    __asm
    {
        mov eax, addend
        mov edx, [operand]
        lock and [edx], eax
    }
}

// The index of the highest bit that is set.
// src: LIB (TBB __TBB_machine_lg)
inline unsigned int MachineLog2_00469700(unsigned __int64 number)
{
    __declspec(align(8)) unsigned __int64 value = number;
    unsigned int result;
    __asm
    {
        bsr eax, value
        mov result, eax
    }
    return result;
}

// src: LIB (TBB __TBB_load_with_acquire, ia32 Windows)
template <typename T> inline T LoadWithAcquire_00469700(const volatile T& location)
{
    T t = location;
    _ReadWriteBarrier();
    return t;
}

// src: LIB (TBB __TBB_store_with_release, ia32 Windows)
template <typename T, typename V> inline void StoreWithRelease_00469700(volatile T& location, V value)
{
    _ReadWriteBarrier();
    location = T(value);
}

// src: LIB (TBB spin_rw_mutex_v3)
class spin_rw_mutex_00469700
{
public:
    // src: LIB
    class scoped_lock
    {
    public:
        scoped_lock() : mutex(0), is_writer(false) {}
        ~scoped_lock()
        {
            if (mutex)
                release();
        }
        // src: LIB
        void release()
        {
            spin_rw_mutex_00469700* m = mutex;
            mutex = 0;
            if (is_writer)
                MachineAnd_00469700(&m->state, READERS);
            else
                MachineFetchAdd4_00469700(&m->state, -(int)ONE_READER);
        }
        // src: LIB
        bool upgrade_to_writer()
        {
            is_writer = true;
            return mutex->internal_upgrade();
        }

    private:
        // src: LIB
        spin_rw_mutex_00469700* mutex;
        // src: LIB
        bool is_writer;
    };

private:
    // src: LIB [0x00401760]
    bool internal_upgrade();

    static const unsigned int WRITER = 1;
    static const unsigned int WRITER_PENDING = 2;
    static const unsigned int READERS = ~(WRITER | WRITER_PENDING);
    static const unsigned int ONE_READER = 4;
    static const unsigned int BUSY = WRITER | READERS;

    // src: LIB
    volatile unsigned int state;
};

// src: LIB
class concurrent_hash_map_00469700
{
public:
    // src: LIB
    struct node
    {
        // src: LIB
        node* next;
        // src: LIB
        spin_rw_mutex_00469700 mutex;
        // src: GUESS (confidence: low)
        int item[2];            // +0x08, the key and its value
    };
    // src: LIB
    struct bucket
    {
        // src: LIB
        spin_rw_mutex_00469700 mutex;
        // src: LIB
        node* node_list;
    };
    // The bucket for a hash, locked, and filled first when that is still to be done.
    // src: LIB
    class bucket_accessor : public spin_rw_mutex_00469700::scoped_lock
    {
    public:
        bucket_accessor(concurrent_hash_map_00469700* base, const unsigned int h, bool writer = false) { acquire(base, h, writer); }
        // src: LIB [0x00469800]
        void acquire(concurrent_hash_map_00469700* base, const unsigned int h, bool writer);
        // src: LIB
        bool is_writer() { return my_is_writer; }
        // src: LIB
        bool upgrade_to_writer()
        {
            my_is_writer = true;
            return spin_rw_mutex_00469700::scoped_lock::upgrade_to_writer();
        }
        // src: LIB
        bucket* operator()() { return my_b; }

    private:
        // src: LIB
        bool my_is_writer;      // +0x08
        // src: LIB
        bucket* my_b;           // +0x0c
    };

    // src: LIB [0x00469700]
    void rehash_bucket(bucket* b_new, const unsigned int h);

private:
    // src: LIB
    static void add_to_bucket(bucket* b, node* n)
    {
        n->next = b->node_list;
        b->node_list = n;
    }
    // src: LIB
    static bool is_valid(void* ptr) { return (unsigned int)ptr > 63; }
    // src: LIB
    volatile unsigned int my_mask;
    // src: LIB
    bucket* my_table[32];       // +0x04
};

void concurrent_hash_map_00469700::rehash_bucket(bucket* b_new, const unsigned int h)
{
    StoreWithRelease_00469700(b_new->node_list, 0);
    unsigned int mask = (1u << MachineLog2_00469700(h)) - 1;
    bucket_accessor b_old(this, h & mask);
    mask = (mask << 1) | 1;
restart:
    for (node **p = &b_old()->node_list, *n = LoadWithAcquire_00469700(*p); is_valid(n); n = *p)
    {
        // The key is its own hash.
        unsigned int c = n->item[0];
        if ((c & mask) == h)
        {
            if (!b_old.is_writer())
            {
                if (!b_old.upgrade_to_writer())
                    goto restart;
            }
            *p = n->next;
            add_to_bucket(b_new, n);
        }
        else
            p = &n->next;
    }
}

}  // namespace tbb
