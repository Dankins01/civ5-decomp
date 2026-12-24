// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Intel TBB parallel_for over the range of a parallel_sort: spawns the root task in a group of its own.
#include <stddef.h>

namespace tbb_00591dc0
{
class task; // src: LIB

class scheduler // src: LIB
{
public:
    virtual void spawn(task& first, task*& next) = 0;
    virtual void wait_for_all(task& parent, task* child) = 0;
    virtual void spawn_root_and_wait(task& first, task*& next) = 0;
};

// What TBB keeps in front of every task.
struct task_prefix // src: LIB
{
    scheduler* owner;
    // src: GUESS (confidence: low)
    int rest[4];
    task* next;
};

// src: LIB
class task_group_context
{
public:
    task_group_context() : my_kind(1), my_version_and_traits(1) { init(); }
    // src: LIB [0x00404db0]
    ~task_group_context();
    // src: LIB [0x00404e10]
    void init();
    int my_kind;
    int my_links[0x1f];  // src: GUESS (confidence: low)
    int my_version_and_traits;
    int my_rest[0x1f];  // src: GUESS (confidence: low)
};

class __declspec(novtable) task // src: LIB
{
public:
    // The flag is in the prefix that comes before the task.
    task() { *((char*)this - 7) = 1; }
    virtual ~task();
    task_prefix& prefix() { return reinterpret_cast<task_prefix*>(this)[-1]; }
    static void spawn_root_and_wait(task& root)
    {
        root.prefix().owner->spawn_root_and_wait(root, root.prefix().next);
    }
};

struct allocate_root_with_context_proxy // src: LIB
{
    allocate_root_with_context_proxy(task_group_context& context) : my_context(context) {}
    // src: GUESS (confidence: low) [0x00404a90]
    task& allocate(size_t size) const;

    task_group_context& my_context;
};

}

inline void* operator new(size_t size, const tbb_00591dc0::allocate_root_with_context_proxy& proxy)
{
    return &proxy.allocate(size);
}

// src: GUESS (confidence: low) [0x00404c40]
int GetFirstDivisor_00593cb0();
// tbb's quick_sort_range.
// src: LIB
struct SortRange_00591dc0
{
    bool empty() const { return m_uiSize == 0; }
    const void* m_pLess;    // src: LIB
    void* m_pBegin;         // src: LIB
    unsigned int m_uiSize;  // src: LIB
};
struct quick_sort_body_00591dc0 {}; // src: LIB
struct auto_partitioner_00591dc0 // src: LIB
{
    auto_partitioner_00591dc0() : num_chunks(GetFirstDivisor_00593cb0()) {}
    int num_chunks;
};
class start_for_00591dc0 : public tbb_00591dc0::task // src: LIB
{
public:
    __forceinline start_for_00591dc0(const SortRange_00591dc0& range, const quick_sort_body_00591dc0& body)
        : my_range(range), my_body(body) {}
    virtual ~start_for_00591dc0();
    static __forceinline void run(const SortRange_00591dc0& range, const quick_sort_body_00591dc0& body)
    {
        if (!range.empty())
        {
            tbb_00591dc0::task_group_context context;
            start_for_00591dc0& root = *new (tbb_00591dc0::allocate_root_with_context_proxy(context)) start_for_00591dc0(range, body);
            tbb_00591dc0::task::spawn_root_and_wait(root);
        }
    }
    SortRange_00591dc0 my_range;
    const quick_sort_body_00591dc0 my_body;
    auto_partitioner_00591dc0 my_partition;
};

// src: LIB [0x00591dc0]
void parallel_for_00591dc0(const SortRange_00591dc0& range, const quick_sort_body_00591dc0& body)
{
    start_for_00591dc0::run(range, body);
}
