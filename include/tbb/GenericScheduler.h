#pragma once
// TBB's per-thread task scheduler. Only the free list is laid out so far.
#include "tbb/task.h"

namespace tbb {
namespace internal {

// src: LIB
class GenericScheduler
{
public:
    // free_task<small_local_task>: the task came from this thread, so it goes straight back
    // onto this scheduler's free list.
    // src: LIB
    void free_task(task& t)
    {
        task_prefix& p = t.prefix();
        p.state = task::freed;
        p.next = free_list;
        free_list = &t;
    }

    // Gives a task back to the scheduler that allocated it, which belongs to another thread.
    // src: LIB [0x004031f0]
    void free_nonlocal_small_task(task& t);

    // src: GUESS (confidence: low)
    char m_pad00[0x124];
    // src: LIB
    task* free_list;            // +0x124
    // src: GUESS (confidence: low)
    char m_pad128[0x18];
    // Tasks this scheduler allocated that are still alive; the last one to go frees it.
    // src: LIB
    long small_task_count;      // +0x140
    // Tasks other threads hand back; set to plugged_return_list() once it closes.
    // src: LIB
    task* return_list;          // +0x144
};

}  // namespace internal
}  // namespace tbb
