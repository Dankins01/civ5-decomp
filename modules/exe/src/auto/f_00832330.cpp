// c5d-cflags: -/GL -/EHsc
// Intel TBB parallel_for over a two-dimensional range: runs the root task for a 0x20-byte body.
#include <stddef.h>

namespace tbb_00832330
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

}

inline void* operator new(size_t size, const tbb_00832330::allocate_root_with_context_proxy& proxy)
{
    return &proxy.allocate(size);
}

// src: LIB
struct Axis_00832330
{
    bool empty() const { return !(my_begin < my_end); }
    unsigned int my_end;
    unsigned int my_begin;
    unsigned int my_grainsize;
};

// src: LIB
struct Range_00830910
{
    bool empty() const { return my_rows.empty() || my_cols.empty(); }
    Axis_00832330 my_rows;
    Axis_00832330 my_cols;
};

struct Body_00830910;  // src: GUESS (confidence: low)

// The task itself, as f_00830910.cpp declares it.
// src: GUESS (confidence: low)
class Task_00830910 : public tbb_00832330::task
{
public:
    // src: GUESS (confidence: low) [0x00830910]
    Task_00830910(const Range_00830910& kRange, const Body_00830910& kBody, int iPartitioner);
    // src: GUESS (confidence: low)
    char m_acData[0x3c];
};

// src: GUESS (confidence: low)
struct Loop_00832330
{
    // src: LIB [0x00832330]
    static void run(const Range_00830910& range, const Body_00830910& body, int partitioner);
};

void Loop_00832330::run(const Range_00830910& range, const Body_00830910& body, int partitioner)
{
    if (!range.empty())
    {
        tbb_00832330::task_group_context context;
        Task_00830910& root = *new (tbb_00832330::allocate_root_with_context_proxy(context)) Task_00830910(range, body, partitioner);
        tbb_00832330::task::spawn_root_and_wait(root);
    }
}
