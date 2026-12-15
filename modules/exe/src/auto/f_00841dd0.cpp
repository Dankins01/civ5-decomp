// c5d-cflags: -/EHsc -/GL
#include "FStringA.h"
// Destructor of a record holding eight FireWorks strings: each gives its characters back unless
// they're the shared empty block or marked not-to-free (last member first).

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
};

// src: GUESS (confidence: low)
struct Record_00841dd0
{
    int m_aUnknown00[5];                     // +0x00
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strKey;            // +0x14
    int m_aUnknown18[5];                     // +0x18
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;  // +0x2c
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strText;  // +0x30
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strHelp;  // +0x34
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strIcon;  // +0x38
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strSound; // +0x3c
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strTag;   // +0x40
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strExtra; // +0x44

    // src: GUESS (confidence: low) [0x00841dd0]
    ~Record_00841dd0();
};

// src: GUESS (confidence: low) [0x00841dd0]
Record_00841dd0::~Record_00841dd0()
{
}
