// c5d-cflags: -/EHsc
// Destroys a run of 0xc8-byte records: each frees its block (+0xbc) through the aligned
// hook, then its FireWorks string (+0x08) gives its characters back (unless they're the
// shared empty block or marked not-to-free) and points at the shared empty block again.

#include "FStringA.h"

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string (Jah's f_007975e0); only what the destructor needs is declared.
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
struct BlockPtr_004f6ec0
{
    void* m_pBlock;

    ~BlockPtr_004f6ec0() { FireFreeAligned(m_pBlock); }
};

// src: GUESS (confidence: low)
struct Record_004f6ec0
{
    int m_a00[2];                        // +0x00
    SaveString_007975e0 m_strName;       // +0x08
    unsigned char m_pad0c[0xb0];
    BlockPtr_004f6ec0 m_kBlock;          // +0xbc
    int m_a0c0[2];
};

// src: GUESS (confidence: low)
struct RecordVector_004f6ec0
{
    void DestroyRange(Record_004f6ec0* pRecords, unsigned int uiCount);
};

// Doesn't use the vector itself: the records and count come in as arguments.
// src: GUESS (confidence: low) [0x004f6ec0]
void RecordVector_004f6ec0::DestroyRange(Record_004f6ec0* pRecords, unsigned int uiCount)
{
    for (unsigned int i = 0; i < uiCount; ++i)
        pRecords[i].~Record_004f6ec0();
}
