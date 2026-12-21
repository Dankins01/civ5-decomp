#pragma once
// TBB's task and the prefix it keeps just before every task object. Only the parts the
// matched code touches are laid out so far.

namespace tbb {

class task;

namespace internal {

class GenericScheduler;

// The prefix TBB keeps just before every task: it ends where the task begins, so its fields
// sit at -0x20 to -4 from the task.
// src: LIB
struct task_prefix
{
    // src: LIB
    void* context;              // -0x20
    // The scheduler that allocated the task.
    // src: LIB
    GenericScheduler* origin;   // -0x1c
    // src: LIB
    GenericScheduler* owner;    // -0x18
    // src: LIB
    task* parent;               // -0x14
    // src: LIB
    long ref_count;             // -0x10
    // src: LIB
    int depth;                  // -0x0c
    // src: LIB
    unsigned char state;        // -0x08
    // TBB's names for the bytes between state and next; no matched code touches them yet,
    // so their layout isn't confirmed.
    // src: GUESS (confidence: medium)
    unsigned char extra_state;  // -0x07
    // src: GUESS (confidence: medium)
    unsigned short affinity;    // -0x06
    // src: LIB
    task* next;                 // -0x04
};

}  // namespace internal

// src: LIB
class task
{
public:
    // src: LIB
    enum state_type
    {
        executing,
        reexecute,
        ready,
        allocated,
        freed,
        recycle
    };

    // src: LIB
    internal::task_prefix& prefix()
    {
        return reinterpret_cast<internal::task_prefix*>(this)[-1];
    }
};

}  // namespace tbb
