// c5d-cflags: -/EHsc
#include "FStringA.h"
// Destructor (nothing in the body): the FireWorks string at +0x94 gives its characters back
// unless they're the shared empty block or marked not-to-free.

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

// src: GUESS (confidence: low)
struct Owner_0086e190
{
    unsigned char m_pad0[0x94];
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;    // +0x94

    ~Owner_0086e190();
};

// src: GUESS (confidence: low) [0x0086e190]
Owner_0086e190::~Owner_0086e190()
{
}
