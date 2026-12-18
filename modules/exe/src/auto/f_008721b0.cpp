// c5d-cflags: -/EHsc -/GL
#include <vector>
#include "FStringA.h"
// Destructor of an unknown class (nothing in the body): its four std::vectors are destroyed
// last first: 0x48-byte elements (+0x4c; their _Tidy is f_0086f300.cpp), two of ints (+0x3c,
// +0x2c) and 0xb0-byte records that start with a FireWorks string (+0x04; their
// _Destroy_range is f_00783150.cpp). The types are as in those files.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string (as in f_007975e0); only what this file needs is declared.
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
struct Record_00783150
{
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;    // +0x00
    unsigned char m_pad04[0xac];
};

// src: GUESS (confidence: low)
class Elem_0086f300
{
public:
    // Empty out-of-line destructor; the linker folded it with the other empty functions at
    // 0x0085b020.
    ~Elem_0086f300();
private:
    int m_a[0x12];
};

// src: GUESS (confidence: low)
class Owner_008721b0
{
public:
    ~Owner_008721b0();

private:
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    std::vector<Record_00783150> m_kRecords;    // +0x04
    unsigned char m_pad14[0x2c - 0x14];
    // src: GUESS (confidence: low)
    std::vector<int> m_kValues2c;               // +0x2c
    // src: GUESS (confidence: low)
    std::vector<int> m_kValues3c;               // +0x3c
    // src: GUESS (confidence: low)
    std::vector<Elem_0086f300> m_kItems;        // +0x4c
};

// src: GUESS (confidence: low) [0x008721b0]
Owner_008721b0::~Owner_008721b0()
{
}
