// c5d-cflags: -/GL -/EHsc
// Runs the three stages of a job one after another, each spread over the processors with Intel TBB's parallel_for.

namespace tbb_005b1a20
{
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
}
namespace tbb_00593cb0
{
struct task_group_context;
}
// src: LIB [0x00593cb0]
void parallel_for_00593cb0(unsigned int first, unsigned int last, unsigned int step, void (*f)(unsigned int), tbb_00593cb0::task_group_context& context);
namespace tbb_00593d60
{
struct task_group_context;
}
// src: LIB [0x00593d60]
void parallel_for_00593d60(unsigned int first, unsigned int last, unsigned int step, void (*f)(unsigned int), tbb_00593d60::task_group_context& context);
namespace tbb_00593e10
{
struct task_group_context;
}
// src: LIB [0x00593e10]
void parallel_for_00593e10(unsigned int first, unsigned int last, unsigned int step, void (*f)(unsigned int), tbb_00593e10::task_group_context& context);

// The usual parallel_for: every index, in a group of its own.
// src: GUESS (confidence: low)
template <class Stage>
__forceinline void RunStage_00594420(unsigned int uiFirst, unsigned int uiLast, const Stage& kStage,
    void (*pfnRun)(unsigned int, unsigned int, unsigned int, void (*)(unsigned int), tbb_005b1a20::task_group_context&))
{
    tbb_005b1a20::task_group_context context;
    pfnRun(uiFirst, uiLast, 1, reinterpret_cast<void (*)(unsigned int)>(const_cast<Stage*>(&kStage)), context);
}

// What each stage works on.
// src: GUESS (confidence: low)
struct FirstStage_00594420
{
    FirstStage_00594420(int iA, int iB, int iC) : m_iA(iA), m_iB(iB), m_iC(iC) {}
    int m_iA, m_iB, m_iC;
};
// src: GUESS (confidence: low)
struct LaterStage_00594420
{
    LaterStage_00594420(int iA) : m_iA(iA) {}
    int m_iA;
};

// src: GUESS (confidence: low)
class Job_00594420
{
public:
    void Run();

    int m_ai00[7];
    int m_iInput;            // +0x1c, src: GUESS (confidence: low)
    int m_ai20[2];
    int m_iFirst;            // +0x28, src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // +0x2c, src: GUESS (confidence: low)
    int m_i30;
    int m_iThird;            // +0x34, src: GUESS (confidence: low)
    unsigned int m_uiThird;  // +0x38, src: GUESS (confidence: low)
    int m_i3c;
    int m_iSecond;           // +0x40, src: GUESS (confidence: low)
    unsigned int m_uiSecond; // +0x44, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00594420]
void Job_00594420::Run()
{
    RunStage_00594420(0, m_uiFirst, FirstStage_00594420(m_iInput, m_iFirst, m_iThird), reinterpret_cast<void (*)(unsigned int, unsigned int, unsigned int, void (*)(unsigned int), tbb_005b1a20::task_group_context&)>(parallel_for_00593cb0));
    RunStage_00594420(0, m_uiSecond, LaterStage_00594420(m_iSecond), reinterpret_cast<void (*)(unsigned int, unsigned int, unsigned int, void (*)(unsigned int), tbb_005b1a20::task_group_context&)>(parallel_for_00593d60));
    RunStage_00594420(0, m_uiThird, LaterStage_00594420(m_iThird), reinterpret_cast<void (*)(unsigned int, unsigned int, unsigned int, void (*)(unsigned int), tbb_005b1a20::task_group_context&)>(parallel_for_00593e10));
}
