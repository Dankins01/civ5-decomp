// c5d-cflags: -/EHsc
#include <string.h>
#include "FStringA.h"
// Constructor from a C string: the name starts as the shared empty block, the reference at
// +4 is set up, then the name takes the text if there is one.

// Temporary narrow string (as in f_007975e0); only what this file needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    SaveString_007975e0()
    {
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// The member at +4 is named twice by others: its set-up (0x0086ac60) as
// Class_00904e90::Reset and its release 0x0086b230 as LuaRef_00905220::Release.
// src: GUESS (confidence: low)
class Class_00904e90
{
public:
    // src: GUESS (confidence: low) [0x0086ac60]
    Class_00904e90* Reset();
};

// src: GUESS (confidence: low)
class LuaRef_00905220
{
public:
    // src: GUESS (confidence: low) [0x0086b230]
    void Release();
private:
    int m_aData[2];
};

// src: GUESS (confidence: low)
struct Named_00793e20
{
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;    // +0x00
    // src: GUESS (confidence: low)
    LuaRef_00905220 m_kRef;           // +0x04

    Named_00793e20(const char* szName);
};

// src: GUESS (confidence: low) [0x00793e60]
Named_00793e20::Named_00793e20(const char* szName)
{
    // c5d-review: the reference's set-up goes through the other contributor's
    // Class_00904e90 name for 0x0086ac60 (see the note above the classes).
    reinterpret_cast<Class_00904e90*>(&m_kRef)->Reset();
    if (szName)
        m_strName.Assign((int)strlen(szName), szName, 0);
}
