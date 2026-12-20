// Returns the innermost of the open groups, or reports an error if it's empty.
#include <vector>

// src: GUESS (confidence: low) [0x00422eb0]
void ReportError_0086e550(int iLevel, const char* szMessage);
// src: GUESS (confidence: low) [0x009ce934]
extern const char g_szNoGroup_0086e550[];

// src: GUESS (confidence: low)
struct Group_0086e550
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iCount;

    // src: GUESS (confidence: low) [0x00884330]
    void Select();
};

// src: GUESS (confidence: low)
struct Host_0086e550
{
    char m_pad000[0xa38];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    std::vector<Group_0086e550*> m_kGroups;

    // src: GUESS (confidence: low) [0x0086e550]
    Group_0086e550* GetGroup();
};

Group_0086e550* Host_0086e550::GetGroup()
{
    if (m_kGroups.back()->m_iCount == 0)
    {
        ReportError_0086e550(1, g_szNoGroup_0086e550);
        return 0;
    }
    m_kGroups.back()->Select();
    return m_kGroups.back();
}
