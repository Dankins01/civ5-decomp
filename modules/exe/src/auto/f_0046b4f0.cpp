// c5d-cflags: -/EHsc
// Picks the current group by its key (compared without case) and logs the outcome: returns true
// and keeps the group when one has the key, else logs that it was not found and clears the
// current group.
#include <vector>

// src: SDK [0x0093982c]
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* pszLeft, const char* pszRight);

// The assert reporter (as in f_008863b0.cpp).
// src: GUESS (confidence: low) [0x00422eb0]
bool AssertMsg_008863b0(int iLevel, const char* szFormat, ...);

// src: GUESS (confidence: low)
struct Group_0046b4f0
{
    // src: GUESS (confidence: low)
    const char* m_pszKey;
};

// src: GUESS (confidence: low)
class GroupSet_0046b4f0
{
public:
    // src: GUESS (confidence: low) [0x0046b4f0]
    bool SetGroupKey(const char* pszKey);

private:
    // src: GUESS (confidence: low)
    std::vector<Group_0046b4f0*> m_kGroups;   // +0x00
    int m_i10;
    // src: GUESS (confidence: low)
    Group_0046b4f0* m_pCurrent;               // +0x14
};

bool GroupSet_0046b4f0::SetGroupKey(const char* pszKey)
{
    for (int i = 0; i < (int)m_kGroups.size(); ++i)
    {
        Group_0046b4f0* pGroup = m_kGroups[i];
        if (_stricmp(pGroup->m_pszKey, pszKey) == 0)
        {
            m_pCurrent = m_kGroups[i];
            AssertMsg_008863b0(4, "Group key set to: %s", pszKey);
            return true;
        }
    }
    AssertMsg_008863b0(3, "Group key not found: %s", pszKey);
    m_pCurrent = 0;
    return false;
}
