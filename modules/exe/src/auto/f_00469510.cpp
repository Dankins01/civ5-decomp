// c5d-cflags: -/EHsc -/GL
// c5d-review: inline asm; TBB 2.x's ia32 Windows atomics (__TBB_machine_cmpswp4, __TBB_machine_fetchadd4, __TBB_machine_AND,
// __TBB_machine_lg) are written that way in TBB itself, and the operands round-trip through the stack as a result.
// Looks a key up in a tbb::concurrent_hash_map that nothing is erased from: only a bucket that still has to be filled after the
// table grew is locked.
#include <intrin.h>

namespace tbb {

// src: LIB (TBB __TBB_machine_cmpswp4)
inline long MachineCmpSwp4_00469510(volatile void* location, long value, long comparand)
{
    long result;
    volatile long* p = (long*)location;
    __asm
    {
        mov edx, p
        mov ecx, value
        mov eax, comparand
        lock cmpxchg [edx], ecx
        mov result, eax
    }
    return result;
}

// src: LIB (TBB __TBB_machine_fetchadd4)
inline long MachineFetchAdd4_00469510(volatile void* location, long addend)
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
inline void MachineAnd_00469510(volatile void* operand, unsigned int addend)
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
inline unsigned int MachineLog2_00469510(unsigned __int64 number)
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
template <typename T> inline T LoadWithAcquire_00469510(const volatile T& location)
{
    T t = location;
    _ReadWriteBarrier();
    return t;
}

class spin_rw_mutex_00469510;
// src: LIB (TBB ITT notify hooks) [0x00b420cc]
extern void (*g_pfnAcquired_00469510)(spin_rw_mutex_00469510* mutex);

// src: LIB (TBB spin_rw_mutex_v3)
class spin_rw_mutex_00469510
{
public:
    // src: LIB
    class scoped_lock
    {
    public:
        scoped_lock() : mutex(0) {}
        ~scoped_lock()
        {
            if (mutex)
                release();
        }
        // src: LIB
        void acquire(spin_rw_mutex_00469510& m, bool write)
        {
            is_writer = write;
            mutex = &m;
            if (write)
                mutex->internal_acquire_writer();
            else
                mutex->internal_acquire_reader();
        }
        // src: LIB
        void release()
        {
            spin_rw_mutex_00469510* m = mutex;
            mutex = 0;
            if (is_writer)
                MachineAnd_00469510(&m->state, READERS);
            else
                MachineFetchAdd4_00469510(&m->state, -(int)ONE_READER);
        }
        // src: LIB
        bool try_acquire(spin_rw_mutex_00469510& m, bool write)
        {
            bool result;
            is_writer = write;
            result = write ? m.internal_try_acquire_writer() : m.internal_try_acquire_reader();
            if (result)
                mutex = &m;
            return result;
        }

    private:
        // src: LIB
        spin_rw_mutex_00469510* mutex;
        // src: LIB
        bool is_writer;
    };

private:
    // src: LIB [0x00401630]
    bool internal_acquire_writer();
    // src: LIB [0x004016d0]
    void internal_acquire_reader();
    // src: LIB
    bool internal_try_acquire_reader();
    // src: LIB
    bool internal_try_acquire_writer()
    {
        unsigned int s = state;
        if (!(s & BUSY))
        {
            if (MachineCmpSwp4_00469510(&state, WRITER, s) == s)
            {
                if (g_pfnAcquired_00469510)
                    g_pfnAcquired_00469510(this);
                return true;
            }
        }
        return false;
    }

    static const unsigned int WRITER = 1;
    static const unsigned int WRITER_PENDING = 2;
    static const unsigned int READERS = ~(WRITER | WRITER_PENDING);
    static const unsigned int ONE_READER = 4;
    static const unsigned int BUSY = WRITER | READERS;

    // src: LIB
    volatile unsigned int state;
};

// src: LIB
class concurrent_hash_map_00469510
{
public:
    // src: LIB
    struct node
    {
        // src: LIB
        node* next;
        // src: LIB
        spin_rw_mutex_00469510 mutex;
        // src: GUESS (confidence: low)
        int item[2];            // +0x08, the key and its value
    };
    // src: LIB
    struct bucket
    {
        // src: LIB
        spin_rw_mutex_00469510 mutex;
        // src: LIB
        node* node_list;
    };

    // src: LIB [0x00469510]
    const int* internal_fast_find(const int& key) const;

private:
    // src: LIB [0x00469700]
    void rehash_bucket(bucket* b_new, const unsigned int h);
    // src: LIB [0x00468cd0]
    bool check_rehashing_collision(const unsigned int h, unsigned int m_old, unsigned int m) const;
    // src: LIB
    bucket* get_bucket(unsigned int h) const
    {
        unsigned int s = MachineLog2_00469510(h | 1);
        h -= (1 << s) & ~1;
        return &my_table[s][h];
    }
    // src: LIB
    bool check_mask_race(const unsigned int h, unsigned int& m) const
    {
        unsigned int m_now;
        unsigned int m_old = m;
        m_now = LoadWithAcquire_00469510(my_mask);
        if (m_old != m_now)
            return check_rehashing_collision(h, m_old, m = m_now);
        return false;
    }
    // src: LIB
    static bool is_valid(void* ptr) { return (unsigned int)ptr > 63; }
    // src: LIB
    node* search_bucket(const int& key, bucket* b) const
    {
        node* n = b->node_list;
        while (is_valid(n) && !(key == n->item[0]))
            n = n->next;
        return n;
    }

    // src: LIB
    volatile unsigned int my_mask;
    // src: LIB
    bucket* my_table[32];       // +0x04
};

const int* concurrent_hash_map_00469510::internal_fast_find(const int& key) const
{
    unsigned int h = key;
    unsigned int m = LoadWithAcquire_00469510(my_mask);
    node* n;
restart:
    bucket* b = get_bucket(h & m);
    // 3 marks a bucket whose nodes are still in the bucket they were in before the table grew.
    if (LoadWithAcquire_00469510(b->node_list) == (node*)3)
    {
        spin_rw_mutex_00469510::scoped_lock lock;
        if (lock.try_acquire(b->mutex, true))
        {
            if (b->node_list == (node*)3)
                const_cast<concurrent_hash_map_00469510*>(this)->rehash_bucket(b, h & m);
        }
        else
            lock.acquire(b->mutex, false);
    }
    n = search_bucket(key, b);
    if (n)
        return n->item;
    else if (check_mask_race(h, m))
        goto restart;
    return 0;
}

}  // namespace tbb
