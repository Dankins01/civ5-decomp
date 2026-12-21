#pragma once
// A scoped holder for an empty task: the scheduler hands one out, and the destructor gives
// it back.
#include "tbb/GenericScheduler.h"

namespace tbb {
namespace internal {

// src: LIB
class auto_empty_task
{
public:
    // src: LIB [0x00402fe0]
    ~auto_empty_task();

    // src: LIB
    task* my_task;                      // +0x00
    // src: LIB
    GenericScheduler* my_scheduler;     // +0x04
};

}  // namespace internal
}  // namespace tbb
