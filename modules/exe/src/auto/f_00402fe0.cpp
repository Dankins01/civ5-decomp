// tbb::internal::auto_empty_task::~auto_empty_task: hands its task back to the scheduler
// (GenericScheduler::free_task, inlined): marks the task freed in the prefix TBB keeps just
// before every task, then pushes it onto the scheduler's free list.
// Called from exception-unwind code.

#include "tbb/auto_empty_task.h"

namespace tbb {
namespace internal {

auto_empty_task::~auto_empty_task()
{
    my_scheduler->free_task(*my_task);
}

}  // namespace internal
}  // namespace tbb
