// c5d-cflags: -/GL -/EHsc
// Intel TBB parallel_for over a two-dimensional range: runs the root task for a 0x1c-byte body.
#include <stddef.h>

namespace tbb_0083cbb0
{
// src: LIB
class task;

// src: LIB
class scheduler
{
public:
    virtual void spawn(task& first, task*& next) = 0;
    virtual void wait_for_all(task& parent, task* child) = 0;
    virtual void spawn_root_and_wait(task& first, task*& next) = 0;
};

// What TBB keeps in front of every task.
// src: LIB
struct task_prefix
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
    // src: GUESS (confidence: low) [0x00404db0]
    ~task_group_context();
    // src: GUESS (confidence: low) [0x00404e10]
    void init();

    int my_kind;
    // src: GUESS (confidence: low)
    int my_links[0x1f];
    int my_version_and_traits;
    // src: GUESS (confidence: low)
    int my_rest[0x1f];
};

// src: LIB
class task
{
public:
    virtual ~task();
    task_prefix& prefix() { return reinterpret_cast<task_prefix*>(this)[-1]; }
    static void spawn_root_and_wait(task& root)
    {
        root.prefix().owner->spawn_root_and_wait(root, root.prefix().next);
    }
};

// src: LIB
struct allocate_root_with_context_proxy
{
    allocate_root_with_context_proxy(task_group_context& context) : my_context(context) {}
    // src: GUESS (confidence: low) [0x00404a90]
    task& allocate(size_t size) const;

    task_group_context& my_context;
};

// src: LIB
struct blocked_range
{
    bool empty() const { return !(my_begin < my_end); }

    int my_end;
    int my_begin;
    int my_grainsize;
};

// src: LIB
struct blocked_range2d
{
    bool empty() const { return my_rows.empty() || my_cols.empty(); }

    blocked_range my_rows;
    blocked_range my_cols;
};
}

inline void* operator new(size_t size, const tbb_0083cbb0::allocate_root_with_context_proxy& proxy)
{
    return &proxy.allocate(size);
}

struct Body_0083cbb0;  // src: GUESS (confidence: low)
struct Partitioner_0083cbb0;  // src: GUESS (confidence: low)

// src: LIB
class start_for_0083cbb0 : public tbb_0083cbb0::task
{
public:
    // src: GUESS (confidence: low) [0x0083bdd0]
    start_for_0083cbb0(const tbb_0083cbb0::blocked_range2d& range, const Body_0083cbb0& body, Partitioner_0083cbb0& partitioner);
    static void run(const tbb_0083cbb0::blocked_range2d& range, const Body_0083cbb0& body, Partitioner_0083cbb0& partitioner);

    // src: GUESS (confidence: low)
    char my_data[0x38];
};

// src: LIB [0x0083cbb0]
void start_for_0083cbb0::run(const tbb_0083cbb0::blocked_range2d& range, const Body_0083cbb0& body, Partitioner_0083cbb0& partitioner)
{
    if (!range.empty())
    {
        tbb_0083cbb0::task_group_context context;
        start_for_0083cbb0& root = *new (tbb_0083cbb0::allocate_root_with_context_proxy(context)) start_for_0083cbb0(range, body, partitioner);
        tbb_0083cbb0::task::spawn_root_and_wait(root);
    }
}
