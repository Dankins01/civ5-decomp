// c5d-cflags: -/EHsc -/GL
// Constructor of an unknown class: an int, two 0x4c-byte channels (+0xc08: an
// Owner_005f2180 buffer pair from f_005f2180.cpp, two ints, a flag set to true and a
// critical section set up with CritSec_00813d30::Init, f_0045e0f0.cpp) and an int at +0xd00
// are set up, then the 0xc00-byte block at +0x08 is zeroed.
#include <string.h>
#include <windows.h>

// Only the size and constructor are needed here; the layout is in f_005f2180.cpp.
// src: GUESS (confidence: low)
struct Owner_005f2180
{
    // src: GUESS (confidence: low) [0x005f2180]
    Owner_005f2180();

    unsigned char m_pad00[0x28];
};

// src: GUESS (confidence: low)
class CritSec_00813d30
{
public:
    // src: GUESS (confidence: low)
    CRITICAL_SECTION m_cs;
    // src: GUESS (confidence: high) [0x00813d30]
    CritSec_00813d30* __thiscall Init();
};

// src: GUESS (confidence: low)
struct Channel_005f9250
{
    Channel_005f9250() : m_i28(0), m_i2c(0), m_bFlag(true) { m_kLock.Init(); }

    // src: GUESS (confidence: low)
    Owner_005f2180 m_kBuffers;                  // +0x00
    // src: GUESS (confidence: low)
    int m_i28;
    // src: GUESS (confidence: low)
    int m_i2c;
    // src: GUESS (confidence: low)
    bool m_bFlag;                               // +0x30
    // src: GUESS (confidence: low)
    CritSec_00813d30 m_kLock;                   // +0x34
};

// src: GUESS (confidence: low)
class Owner_005f9250
{
public:
    Owner_005f9250();

private:
    // src: GUESS (confidence: low)
    int m_i000;
    int m_i004;
    // src: GUESS (confidence: low)
    unsigned char m_aBlock[0xc00];              // +0x008
    // src: GUESS (confidence: low)
    Channel_005f9250 m_aChannels[2];            // +0xc08
    unsigned char m_padca0[0xd00 - 0xca0];
    // src: GUESS (confidence: low)
    int m_id00;
};

// src: GUESS (confidence: low) [0x005f9250]
Owner_005f9250::Owner_005f9250()
    : m_i000(0), m_id00(0)
{
    memset(m_aBlock, 0, sizeof(m_aBlock));
}
