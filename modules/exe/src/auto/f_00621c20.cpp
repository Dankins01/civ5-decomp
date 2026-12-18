// True when any listed entry's name equals the given one, ignoring case.
#include <string.h>

// src: GUESS (confidence: low)
struct NamedEntry_00621c20
{
    // src: GUESS (confidence: low)
    const char* m_pszName;
    // src: GUESS (confidence: low)
    int m_iA;
    // src: GUESS (confidence: low)
    int m_iB;
};

// src: GUESS (confidence: low) [0x00621c20]
struct NameList_00621c20
{
    // src: GUESS (confidence: low) [0x00621c20]
    bool HasName(const char* pszName) const;

    // src: GUESS (confidence: low)
    int m_field00;
    // src: GUESS (confidence: low)
    NamedEntry_00621c20* m_pBegin;
    // src: GUESS (confidence: low)
    NamedEntry_00621c20* m_pEnd;
};

bool NameList_00621c20::HasName(const char* pszName) const
{
    if (pszName)
    {
        for (const NamedEntry_00621c20* p = m_pBegin; p != m_pEnd; ++p)
        {
            if (_stricmp(p->m_pszName, pszName) == 0)
                return true;
        }
    }
    return false;
}
