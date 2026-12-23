// Takes the next 0x280-byte block from the current half of a double arena (the same layout the
// allocators at 0x496140 and 0x4961a0 use), stamps it as a type 0x88 block and returns the
// zeroed body (an int and a flag) after the header.
#include <new>

// src: SDK [0x00939414]
extern "C" __declspec(dllimport) long __stdcall InterlockedExchangeAdd(long volatile* Addend, long Value);

// src: GUESS (confidence: low)
struct BlockHeader_007ca4a0
{
    int m_iSize;  // +0x0
    int m_iType;  // +0x4
    int m_i08;    // +0x8
    int m_i0C;    // +0xc

    BlockHeader_007ca4a0(int iSize, int iType) : m_iSize(iSize), m_iType(iType), m_i08(0), m_i0C(0) {}
};

// src: GUESS (confidence: low)
struct BlockBody_007ca4a0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    bool m_b04;

    BlockBody_007ca4a0() : m_i00(0), m_b04(false) {}
};

// src: GUESS (confidence: low)
struct BlockArena_007ca4a0
{
    // src: GUESS (confidence: low)
    long m_lUsed;                      // +0x0
    unsigned char m_pad4[0x80 - 4];
    // src: GUESS (confidence: low)
    unsigned char m_abData[0x400000];  // +0x80
};

// src: GUESS (confidence: low)
struct DoubleArena_007ca4a0
{
    // src: GUESS (confidence: low)
    BlockArena_007ca4a0 m_akArenas[2];  // +0x000000
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrent;           // +0x800100

    // src: GUESS (confidence: low) [0x007ca4a0]
    BlockBody_007ca4a0* AllocateBlock();
};

BlockBody_007ca4a0* DoubleArena_007ca4a0::AllocateBlock()
{
    BlockArena_007ca4a0* pArena = &m_akArenas[m_uiCurrent & 1];
    void* pMem = pArena->m_abData + InterlockedExchangeAdd(&pArena->m_lUsed, 0x280);
    new (pMem) BlockHeader_007ca4a0(0x280, 0x88);
    return new ((BlockHeader_007ca4a0*)pMem + 1) BlockBody_007ca4a0;
}
