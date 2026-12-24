// Takes the next 0x80-byte block from the current half of a double arena (the same layout the
// allocators at 0x496140 and 0x4961a0 use), stamps it as a type 0x6d block and returns the
// zeroed two-int body after the header.
#include <new>

// src: SDK [0x00939414]
extern "C" __declspec(dllimport) long __stdcall InterlockedExchangeAdd(long volatile* Addend, long Value);

// src: GUESS (confidence: low)
struct BlockHeader_004c1c20
{
    int m_iSize;  // +0x0
    int m_iType;  // +0x4
    int m_i08;    // +0x8
    int m_i0C;    // +0xc

    BlockHeader_004c1c20(int iSize, int iType) : m_iSize(iSize), m_iType(iType), m_i08(0), m_i0C(0) {}
};

// src: GUESS (confidence: low)
struct BlockBody_004c1c20
{
    int m_ai[2];

    BlockBody_004c1c20() { m_ai[1] = 0; m_ai[0] = 0; }
};

// src: GUESS (confidence: low)
struct BlockArena_004c1c20
{
    // src: GUESS (confidence: low)
    long m_lUsed;                      // +0x0
    unsigned char m_pad4[0x80 - 4];
    // src: GUESS (confidence: low)
    unsigned char m_abData[0x400000];  // +0x80
};

// src: GUESS (confidence: low)
struct DoubleArena_004c1c20
{
    // src: GUESS (confidence: low)
    BlockArena_004c1c20 m_akArenas[2];  // +0x000000
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrent;           // +0x800100

    // src: GUESS (confidence: low) [0x004c1c20]
    BlockBody_004c1c20* AllocateBlock();
};

BlockBody_004c1c20* DoubleArena_004c1c20::AllocateBlock()
{
    BlockArena_004c1c20* pArena = &m_akArenas[m_uiCurrent & 1];
    void* pMem = pArena->m_abData + InterlockedExchangeAdd(&pArena->m_lUsed, 0x80);
    new (pMem) BlockHeader_004c1c20(0x80, 0x6d);
    return new ((BlockHeader_004c1c20*)pMem + 1) BlockBody_004c1c20;
}
