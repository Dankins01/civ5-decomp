#include <windows.h>
#include <string.h>
#include <new>
// Takes a zeroed 0x38-byte block from the current frame's buffer (one of two, picked by the
// frame's parity): the buffer's used count grows by 0x80 atomically, a 0x10-byte header
// (size 0x80, tag 0x66) goes at the old end, and the block follows it.

// src: GUESS (confidence: low)
struct BlockHeader_00496210
{
    int m_iSize;
    int m_iTag;
    int m_i08;
    int m_i0c;

    BlockHeader_00496210(int iSize, int iTag) : m_iSize(iSize), m_iTag(iTag), m_i08(0), m_i0c(0) {}
};

// src: GUESS (confidence: low)
struct Block_00496210
{
    unsigned char m_aData[0x38];

    Block_00496210()
    {
        memset(this, 0, sizeof(*this));
    }
};

// One frame's buffer (its constructor is f_005e8770's, folded): a used count and the data.
// src: GUESS (confidence: low)
struct FrameBuffer_00496210
{
    LONG m_lUsed;                         // +0x00
    unsigned char m_aUnknown04[0x7c];
    unsigned char m_aData[0x400000];      // +0x80
};

// src: GUESS (confidence: low)
struct FrameBuffers_00496210
{
    FrameBuffer_00496210 m_aBuffers[2];   // +0x000000
    unsigned int m_uiFrame;               // +0x800100

    // src: GUESS (confidence: low) [0x00496210]
    Block_00496210* NewBlock();
};

// src: GUESS (confidence: low) [0x00496210]
Block_00496210* FrameBuffers_00496210::NewBlock()
{
    FrameBuffer_00496210& kBuffer = m_aBuffers[m_uiFrame & 1];
    LONG lOffset = InterlockedExchangeAdd(&kBuffer.m_lUsed, 0x80);
    unsigned char* pSlot = kBuffer.m_aData + lOffset;
    new (pSlot) BlockHeader_00496210(0x80, 0x66);
    return new (pSlot + sizeof(BlockHeader_00496210)) Block_00496210;
}
