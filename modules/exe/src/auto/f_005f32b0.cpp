// c5d-cflags: -/EHsc -/GL
// Constructor of an unknown class: an int, four Owner_005f2180 buffer pairs (+0x608;
// f_005f2180.cpp) and an int at +0x700 are set up, then the 0x600-byte block at +0x08 is
// zeroed.
#include <string.h>

// Only the size and constructor are needed here; the layout is in f_005f2180.cpp.
// src: GUESS (confidence: low)
struct Owner_005f2180
{
    // src: GUESS (confidence: low) [0x005f2180]
    Owner_005f2180();

    unsigned char m_pad00[0x28];
};

// src: GUESS (confidence: low)
class Owner_005f32b0
{
public:
    Owner_005f32b0();

private:
    // src: GUESS (confidence: low)
    int m_i000;
    int m_i004;
    // src: GUESS (confidence: low)
    unsigned char m_aBlock[0x600];              // +0x008
    // src: GUESS (confidence: low)
    Owner_005f2180 m_aBuffers[4];               // +0x608
    unsigned char m_pad6a8[0x700 - 0x6a8];
    // src: GUESS (confidence: low)
    int m_i700;
};

// src: GUESS (confidence: low) [0x005f32b0]
Owner_005f32b0::Owner_005f32b0()
    : m_i000(0), m_i700(0)
{
    memset(m_aBlock, 0, sizeof(m_aBlock));
}
