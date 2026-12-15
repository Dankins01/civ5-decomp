// c5d-cflags: -/EHsc
#include "FStringA.h"
// Destructor of a class derived from Unk_00b86914 (as in f_005679c0): clears the value at +4,
// then its FireWorks string gives its characters back.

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

// src: GUESS (confidence: low) [0x00a1b844]
class Unk_00b86914
{
public:
    virtual ~Unk_00b86914() {}
};

// src: GUESS (confidence: low) [0x0095b49c]
class Unk_0095b49c : public Unk_00b86914
{
public:
    // src: GUESS (confidence: low) [0x00567960]
    ~Unk_0095b49c();

    int m_i04;                        // +0x04
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;    // +0x08
};

// src: GUESS (confidence: low) [0x00567960]
Unk_0095b49c::~Unk_0095b49c()
{
    m_i04 = 0;
}
