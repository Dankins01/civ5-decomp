// c5d-cflags: -/EHsc
// Re-enables the host on every entry of both of the path state's lists, then resets the state.
// (Here the third word of each 12-byte entry is used as a host pointer; f_0087ed30.cpp declares
// the entries as three floats.)
#include <vector>

// src: GUESS (confidence: low)
class Host_00874620
{
public:
    // src: GUESS (confidence: low) [0x00874620]
    void SetEnabled(bool bEnabled);
};

// src: GUESS (confidence: low)
struct PathEntry_0087ef10
{
    int m_ai[2];
    // src: GUESS (confidence: low)
    Host_00874620* m_pHost;  // +0x8
};

// src: GUESS (confidence: low)
class PathState_0087ed30
{
public:
    // src: GUESS (confidence: low) [0x0087ed30]
    void Reset();
    // src: GUESS (confidence: low) [0x0087ef10]
    void EnableHostsAndReset();

    // src: GUESS (confidence: low)
    std::vector<PathEntry_0087ef10> m_aPointsA;  // +0x00
    // src: GUESS (confidence: low)
    std::vector<PathEntry_0087ef10> m_aPointsB;  // +0x10
};

void PathState_0087ed30::EnableHostsAndReset()
{
    for (std::vector<PathEntry_0087ef10>::iterator it = m_aPointsA.begin(); it != m_aPointsA.end(); ++it)
    {
        if (it->m_pHost)
            it->m_pHost->SetEnabled(true);
    }
    for (std::vector<PathEntry_0087ef10>::iterator it = m_aPointsB.begin(); it != m_aPointsB.end(); ++it)
    {
        if (it->m_pHost)
            it->m_pHost->SetEnabled(true);
    }
    Reset();
}
