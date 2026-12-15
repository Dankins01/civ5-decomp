// c5d-cflags: -/EHsc
#include "FStringA.h"
// Assignment of a record: sixteen pairs of values, four counters, a flag, a value and a
// FireWorks string, copied member by member.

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
struct Pair_00884630
{
    int m_iFirst;
    int m_iSecond;
};

// src: GUESS (confidence: low)
struct Record_00884630
{
    Pair_00884630 m_aPairs[16];           // +0x00
    int m_i80;                            // +0x80
    int m_i84;                            // +0x84
    int m_i88;                            // +0x88
    bool m_b8c;                           // +0x8c
    int m_i90;                            // +0x90
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;        // +0x94

    // src: GUESS (confidence: low) [0x00884630]
    Record_00884630& operator=(const Record_00884630& kOther);
};

// src: GUESS (confidence: low) [0x00884630]
Record_00884630& Record_00884630::operator=(const Record_00884630& kOther)
{
    for (int i = 0; i < 16; ++i)
        m_aPairs[i] = kOther.m_aPairs[i];
    m_i80 = kOther.m_i80;
    m_i84 = kOther.m_i84;
    m_i88 = kOther.m_i88;
    m_b8c = kOther.m_b8c;
    m_i90 = kOther.m_i90;
    m_strName = kOther.m_strName;
    return *this;
}
