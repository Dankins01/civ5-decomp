// c5d-cflags: -/GL -/EHsc
#include <stddef.h>
namespace tbb_005b0c20
{
class task;
// src: GUESS (confidence: low)
class scheduler
{
public:
    virtual void spawn(task& first, task*& next) = 0;
    virtual void wait_for_all(task& parent, task* child) = 0;
    virtual void spawn_root_and_wait(task& first, task*& next) = 0;
};
// src: GUESS (confidence: low)
struct task_prefix
{
    scheduler* owner;
    int rest[4];
    task* next;
};
// src: GUESS (confidence: low)
class task_group_context
{
public:
    task_group_context() : my_kind(1), my_version_and_traits(1) { init(); }
    ~task_group_context();
    void init();
    int my_kind;
    int my_links[0x1f];
    int my_version_and_traits;
    int my_rest[0x1f];
};
// src: GUESS (confidence: low)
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
// src: GUESS (confidence: low)
struct allocate_root_with_context_proxy
{
    allocate_root_with_context_proxy(task_group_context& context) : my_context(context) {}
    task& allocate(size_t size) const;
    task_group_context& my_context;
};
// src: GUESS (confidence: low)
struct blocked_range
{
    bool empty() const { return !(my_begin < my_end); }
    int my_end;
    int my_begin;
    int my_grainsize;
};
}
inline void* operator new(size_t size, const tbb_005b0c20::allocate_root_with_context_proxy& proxy)
{
    return &proxy.allocate(size);
}
struct Body_005b0c20;
struct Partitioner_005b0c20;
// src: GUESS (confidence: low)
class start_for_005b0c20 : public tbb_005b0c20::task
{
public:
    start_for_005b0c20(const tbb_005b0c20::blocked_range& range, const Body_005b0c20& body, Partitioner_005b0c20& partitioner);
    static void run(const tbb_005b0c20::blocked_range& range, const Body_005b0c20& body, Partitioner_005b0c20& partitioner);
    char my_data[0x18];
};
void start_for_005b0c20::run(const tbb_005b0c20::blocked_range& range, const Body_005b0c20& body, Partitioner_005b0c20& partitioner)
{
    if (!range.empty())
    {
        tbb_005b0c20::task_group_context context;
        start_for_005b0c20& root = *new (tbb_005b0c20::allocate_root_with_context_proxy(context)) start_for_005b0c20(range, body, partitioner);
        tbb_005b0c20::task::spawn_root_and_wait(root);
    }
}
