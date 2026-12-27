// c5d-cflags: -/EHsc -/GL
// c5d-review: inline asm; TBB 2.x's ia32 Windows __TBB_machine_lg is written that way in TBB itself, and its aligned operand
// round-trips through the stack as a result.
// Finds the bucket of a hash value in a tbb::concurrent_hash_map and locks it, after filling it if the table grew since.
#include <intrin.h>

namespace tbb {

// The index of the highest bit that is set.
// src: LIB (TBB __TBB_machine_lg)
inline unsigned int MachineLog2_00469800(unsigned __int64 number)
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
template <typename T> inline T LoadWithAcquire_00469800(const volatile T& location)
{
    T t = location;
    _ReadWriteBarrier();
    return t;
}

// src: LIB (TBB spin_rw_mutex_v3)
class spin_rw_mutex_00469800
{
public:
    // src: LIB
    class scoped_lock
    {
    public:
        // src: LIB
        void acquire(spin_rw_mutex_00469800& m, bool write)
        {
            is_writer = write;
            mutex = &m;
            if (write)
                mutex->internal_acquire_writer();
            else
                mutex->internal_acquire_reader();
        }
        // src: LIB
        bool try_acquire(spin_rw_mutex_00469800& m, bool write)
        {
            bool result;
            is_writer = write;
            result = write ? m.internal_try_acquire_writer() : m.internal_try_acquire_reader();
            if (result)
                mutex = &m;
            return result;
        }

    protected:
        // src: LIB
        spin_rw_mutex_00469800* mutex;
        // src: LIB
        bool is_writer;
    };

private:
    // src: LIB [0x00401630]
    bool internal_acquire_writer();
    // src: LIB [0x004016d0]
    void internal_acquire_reader();
    // src: LIB [0x00401850]
    bool internal_try_acquire_writer();
    // src: LIB
    bool internal_try_acquire_reader();

    // src: LIB
    volatile unsigned int state;
};

// src: LIB
class concurrent_hash_map_00469800
{
public:
    // src: LIB
    struct node;
    // src: LIB
    struct bucket
    {
        // src: LIB
        spin_rw_mutex_00469800 mutex;
        // src: LIB
        node* node_list;
    };
    // src: LIB
    class bucket_accessor : public spin_rw_mutex_00469800::scoped_lock
    {
    public:
        // src: LIB [0x00469800]
        void acquire(concurrent_hash_map_00469800* base, unsigned int h, bool writer = false);

    private:
        // src: LIB
        bool my_is_writer;
        // src: LIB
        bucket* my_b;
    };
    // src: LIB
    static unsigned int segment_index_of(unsigned int index) { return MachineLog2_00469800(index | 1); }
    // src: LIB
    static unsigned int segment_base(unsigned int k) { return (1u << k) & ~1u; }
    // src: LIB
    bucket* get_bucket(unsigned int h) const
    {
        unsigned int s = segment_index_of(h);
        h -= segment_base(s);
        bucket* seg = my_table[s];
        return &seg[h];
    }
    // src: LIB [0x00469700]
    void rehash_bucket(bucket* b_new, unsigned int h);

private:
    // src: LIB
    volatile unsigned int my_mask;
    // src: LIB
    bucket* my_table[32];
};

void concurrent_hash_map_00469800::bucket_accessor::acquire(concurrent_hash_map_00469800* base, unsigned int h, bool writer)
{
    my_b = base->get_bucket(h);
    if (LoadWithAcquire_00469800(my_b->node_list) == (node*)3 && try_acquire(my_b->mutex, true))
    {
        if (my_b->node_list == (node*)3)
            base->rehash_bucket(my_b, h);
        my_is_writer = true;
    }
    else
        scoped_lock::acquire(my_b->mutex, my_is_writer = writer);
}

} // namespace tbb
