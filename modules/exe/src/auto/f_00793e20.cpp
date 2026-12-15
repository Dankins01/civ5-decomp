// c5d-cflags: -/EHsc
#include "FStringA.h"
// Destructor: releases the reference at +4, then the name gives its characters back unless
// they're the shared empty block or marked not-to-free.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string (Jah's f_007975e0); only what this file needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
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

    ~Named_00793e20();
};

// src: GUESS (confidence: low) [0x00793e20]
Named_00793e20::~Named_00793e20()
{
    m_kRef.Release();
}
