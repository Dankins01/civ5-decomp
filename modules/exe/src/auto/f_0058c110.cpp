// c5d-cflags: -/EHsc
#include <utility>
#include "FStringA.h"
// std::pair<const FireWorks string, Value> converted from a pair<FireWorks string, Value>
// (what make_pair gives an insert into f_0058d830's map), emitted on its own.

// Temporary narrow string (Jah's f_007975e0); only what this file needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    SaveString_007975e0(const SaveString_007975e0& kOther)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(((const Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// The 0xc0-byte value of f_0058d830's map.
// src: GUESS (confidence: low)
struct Value_0058d830
{
    int m_a[0x30];
};

// src: LIB 0x0058c110
template std::pair<const SaveString_007975e0, Value_0058d830>::pair(const std::pair<SaveString_007975e0, Value_0058d830>&);
