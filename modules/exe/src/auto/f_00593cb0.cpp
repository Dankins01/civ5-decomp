// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// Intel TBB parallel_for over the steps from one index to another: spawns the root task.
#include <stddef.h>

namespace tbb_00593cb0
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

struct task_group_context; // src: LIB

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

struct blocked_range // src: LIB
{
    blocked_range(unsigned int begin, unsigned int end, unsigned int grainsize = 1)
        : my_end(end), my_begin(begin), my_grainsize(grainsize) {}
    bool empty() const { return !(my_begin < my_end); }

    unsigned int my_end;
    unsigned int my_begin;
    unsigned int my_grainsize;
};
}

inline void* operator new(size_t size, const tbb_00593cb0::allocate_root_with_context_proxy& proxy)
{
    return &proxy.allocate(size);
}

// src: GUESS (confidence: low)
typedef void (*Function_00593cb0)(unsigned int uiIndex);

// src: GUESS (confidence: low) [0x00404c40]
int GetFirstDivisor_00593cb0();

struct parallel_for_body_00593cb0 // src: LIB
{
    parallel_for_body_00593cb0(Function_00593cb0 func, unsigned int begin, unsigned int step)
        : my_func(func), my_begin(begin), my_step(step) {}

    Function_00593cb0 my_func;
    unsigned int my_begin;
    unsigned int my_step;
};

struct auto_partitioner_00593cb0 // src: LIB
{
    auto_partitioner_00593cb0() : num_chunks(GetFirstDivisor_00593cb0()) {}

    int num_chunks;
};

class start_for_00593cb0 : public tbb_00593cb0::task // src: LIB
{
public:
    __forceinline start_for_00593cb0(const tbb_00593cb0::blocked_range& range, const parallel_for_body_00593cb0& body)
        : my_range(range), my_body(body) {}
    virtual ~start_for_00593cb0();
    static __forceinline void run(const tbb_00593cb0::blocked_range& range, const parallel_for_body_00593cb0& body, tbb_00593cb0::task_group_context& context)
    {
        if (!range.empty())
        {
            start_for_00593cb0& root = *new (tbb_00593cb0::allocate_root_with_context_proxy(context)) start_for_00593cb0(range, body);
            tbb_00593cb0::task::spawn_root_and_wait(root);
        }
    }

    tbb_00593cb0::blocked_range my_range;
    const parallel_for_body_00593cb0 my_body;
    auto_partitioner_00593cb0 my_partition;
};

// src: LIB [0x00593cb0]
void parallel_for_00593cb0(unsigned int first, unsigned int last, unsigned int step, Function_00593cb0 f, tbb_00593cb0::task_group_context& context)
{
    if (last > first)
    {
        unsigned int end = (last - first) / step;
        if (first + end * step < last)
            end++;
        tbb_00593cb0::blocked_range range(0, end);
        const parallel_for_body_00593cb0 body(f, first, step);
        start_for_00593cb0::run(range, body, context);
    }
}
