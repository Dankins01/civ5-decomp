// c5d-cflags: -/EHsc
#include "FStringA.h"
// Assignment of a 0xb0-byte record that starts with a FireWorks string (f_00783150's type),
// copied member by member.

// Temporary narrow string (Jah's f_007975e0); only what this file needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    SaveString_007975e0& operator=(const SaveString_007975e0& kOther)
    {
        Assign(((const Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
        return *this;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// src: GUESS (confidence: low)
struct Block_00782dd0
{
    int m_aData[0x23];
};

// src: GUESS (confidence: low)
struct Record_00783150
{
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;    // +0x00
    Block_00782dd0 m_kBlock;          // +0x04
    int m_i90;                        // +0x90
    int m_i94;                        // +0x94
    int m_i98;                        // +0x98
    int m_i9c;                        // +0x9c
    int m_ia0;                        // +0xa0
    int m_ia4;                        // +0xa4
    int m_ia8;                        // +0xa8
    bool m_bac;                       // +0xac
    bool m_bad;                       // +0xad

    // src: GUESS (confidence: low) [0x00782dd0]
    Record_00783150& operator=(const Record_00783150& kOther);
};

// src: GUESS (confidence: low) [0x00782dd0]
Record_00783150& Record_00783150::operator=(const Record_00783150& kOther)
{
    m_strName = kOther.m_strName;
    m_kBlock = kOther.m_kBlock;
    m_i90 = kOther.m_i90;
    m_i94 = kOther.m_i94;
    m_i98 = kOther.m_i98;
    m_i9c = kOther.m_i9c;
    m_ia0 = kOther.m_ia0;
    m_ia4 = kOther.m_ia4;
    m_ia8 = kOther.m_ia8;
    m_bac = kOther.m_bac;
    m_bad = kOther.m_bad;
    return *this;
}
