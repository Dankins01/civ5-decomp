// c5d-review: inline asm; TBB 2.x's ia32 Windows atomics (__TBB_machine_AND, fetch-and-add) are
// written that way in TBB itself, and the operands round-trip through the stack as a result.
// Destructor of a tbb::concurrent_hash_map accessor: forgets the element, then its
// spin_rw_mutex::scoped_lock member drops the lock on it.
namespace tbb {

// src: LIB (TBB __TBB_machine_and)
inline void MachineAnd_00469420(volatile void* operand, long value)
{
    __asm
    {
        mov eax, value
        mov edx, operand
        lock and [edx], eax
    }
}

// src: LIB (TBB __TBB_machine_fetchadd4)
inline long MachineFetchAdd4_00469420(volatile void* location, long addend)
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



// src: LIB
class spin_rw_mutex_00469420
{
public:
    // src: LIB
    typedef long state_t;
    // src: LIB
    static const state_t READERS = ~3;
    // src: LIB
    static const state_t ONE_READER = 4;
    // src: LIB
    class scoped_lock
    {
    public:
        ~scoped_lock()
        {
            if (mutex)
                release();
        }
        // src: LIB
        void release()
        {
            spin_rw_mutex_00469420* m = mutex;
            mutex = 0;
            if (is_writer)
                MachineAnd_00469420(&m->state, READERS);
            else
                MachineFetchAdd4_00469420(&m->state, -ONE_READER);
        }
        // src: LIB
        spin_rw_mutex_00469420* mutex;
        // src: LIB
        bool is_writer;
    };
    // src: LIB
    volatile state_t state;
};

// src: GUESS (confidence: low)
class Accessor_00469420
{
public:
    // src: GUESS (confidence: low) [0x00469420]
    ~Accessor_00469420();

private:
    void* my_node;                       // src: GUESS (confidence: low)
    spin_rw_mutex_00469420::scoped_lock my_lock;  // src: GUESS (confidence: low)
};

Accessor_00469420::~Accessor_00469420()
{
    my_node = 0;
}
}  // namespace tbb
