// c5d-cflags: -/EHsc -/GL +/GS-
// Finds a control by its name, in every screen in turn.
#include <list>
#include "FStringW.h"

struct Control_0067e2b0;
// The wide string again, as f_00483b00.cpp names its member that takes a narrow text.
// src: GUESS (confidence: low)
class FStringW_00483b00
{
public:
    // src: GUESS (confidence: low) [0x004615b0]
    void Assign_004615b0(const char* szText);
};
// src: GUESS (confidence: low) [0x0067e2b0]
Control_0067e2b0* FindControl_0067e2b0(FStringW& strName, Control_0067e2b0* pParent, const int& iKind);
// src: GUESS (confidence: low)
class UIManager_0067e5d0
{
public:
    // src: GUESS (confidence: low) [0x0067e5d0]
    Control_0067e2b0* Find(const char* szName, int iKind);

    char m_ac0000[0x96fc];                   // src: GUESS (confidence: low)
    std::list<Control_0067e2b0*> m_kScreens;  // src: GUESS (confidence: low)
};

Control_0067e2b0* UIManager_0067e5d0::Find(const char* szName, int iKind)
{
    FStringW strName;
    FStringFixedBufferW<256> kRoom(strName);
    reinterpret_cast<FStringW_00483b00&>(strName).Assign_004615b0(szName);
    for (std::list<Control_0067e2b0*>::iterator it = m_kScreens.begin(), itEnd = m_kScreens.end(); it != itEnd; ++it)
    {
        Control_0067e2b0* pScreen = *it;
        Control_0067e2b0* pFound = FindControl_0067e2b0(strName, pScreen, iKind);
        if (pFound)
            return pFound;
    }
    return 0;
}
