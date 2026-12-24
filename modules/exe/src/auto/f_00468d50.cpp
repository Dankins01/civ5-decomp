// c5d-review: inline asm; TBB 2.x's ia32 Windows atomics (__TBB_machine_fetchadd4, __TBB_machine_cmpswp4, __TBB_machine_lg) are
// written that way in TBB itself, and the operands round-trip through the stack as a result.
// Adds a new node to a bucket of a tbb::concurrent_hash_map and says which segment of the table has to be allocated next, if any.
namespace tbb {

// src: LIB (TBB __TBB_machine_fetchadd4)
inline long MachineFetchAdd4_00468d50(volatile void* location, long addend)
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

// src: LIB (TBB __TBB_machine_cmpswp4)
inline long MachineCmpSwp4_00468d50(volatile void* location, long value, long comparand)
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

// The index of the highest bit that is set.
// src: LIB (TBB __TBB_machine_lg)
inline unsigned int MachineLog2_00468d50(unsigned __int64 number)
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

// src: LIB
class hash_map_base_00468d50
{
public:
    // src: LIB
    struct node_base
    {
        // src: LIB
        node_base* next;
    };
    // src: LIB
    struct bucket
    {
        // src: LIB
        long mutex;
        // src: LIB
        node_base* node_list;
    };

    // src: LIB [0x00468d50]
    unsigned int insert_new_node(bucket* b, node_base* n, unsigned int mask);

    // src: LIB
    unsigned int my_mask;
    // src: LIB
    bucket* my_table[32];   // +0x04
    // src: LIB
    unsigned int my_size;   // +0x84
};

unsigned int hash_map_base_00468d50::insert_new_node(bucket* b, node_base* n, unsigned int mask)
{
    unsigned int size = MachineFetchAdd4_00468d50(&my_size, 1) + 1;
    n->next = b->node_list;
    b->node_list = n;
    if (size >= mask)
    {
        unsigned int segment = MachineLog2_00468d50((mask + 1) | 1);
        // 2 marks a segment that another thread is allocating.
        if (!my_table[segment] && MachineCmpSwp4_00468d50(&my_table[segment], 2, 0) == 0)
            return segment;
    }
    return 0;
}
}  // namespace tbb
