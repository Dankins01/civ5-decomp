// c5d-cflags: -/GL -/EHsc
// Intel TBB parallel_for over a range: runs the root task for a 0x14-byte body.
#include <stddef.h>

namespace tbb_0083ccd0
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

inline void* operator new(size_t size, const tbb_0083ccd0::allocate_root_with_context_proxy& proxy)
{
    return &proxy.allocate(size);
}

// src: LIB
struct First_0083c480
{
    bool empty() const { return !(my_begin < my_end); }
    unsigned int my_end;
    unsigned int my_begin;
    unsigned int my_grainsize;
};

struct Second_0083c480;  // src: GUESS (confidence: low)

// The task itself, as f_0083c480.cpp declares it.
// src: GUESS (confidence: low)
class Data_0083c480 : public tbb_0083ccd0::task
{
public:
    // src: GUESS (confidence: low) [0x0083c480]
    Data_0083c480(const First_0083c480& kRange, const Second_0083c480& kBody, int iPartitioner);
    // src: GUESS (confidence: low)
    char m_acData[0x24];
};

// src: GUESS (confidence: low)
struct Loop_0083ccd0
{
    // src: LIB [0x0083ccd0]
    static void run(const First_0083c480& range, const Second_0083c480& body, int partitioner);
};

void Loop_0083ccd0::run(const First_0083c480& range, const Second_0083c480& body, int partitioner)
{
    if (!range.empty())
    {
        tbb_0083ccd0::task_group_context context;
        Data_0083c480& root = *new (tbb_0083ccd0::allocate_root_with_context_proxy(context)) Data_0083c480(range, body, partitioner);
        tbb_0083ccd0::task::spawn_root_and_wait(root);
    }
}
