// c5d-cflags: -/GL
// The same two-sided class as 0x0063b240 (two sides of 0x2d60 bytes at +0x270).
#include <stdlib.h>
#include <string.h>

// src: GUESS (confidence: low)
extern int g_iDefault_00b1f6e4;

// src: GUESS (confidence: low)
struct Vector2_00636ac0
{
    Vector2_00636ac0(float fX, float fY) : x(fX), y(fY) {}
    float x;
    float y;
};

// src: GUESS (confidence: low)
struct Entry_00636ac0
{
    // src: GUESS (confidence: low)
    unsigned int m_uiId;            // +0x00: (side << 16) | index
    char m_pad04[0x90];
    // src: GUESS (confidence: low)
    int m_i94;                      // +0x94
    char m_pad98[0x158 - 0x98];
};

// src: GUESS (confidence: low)
struct Side_00636ac0
{
    // src: GUESS (confidence: low)
    int m_i00;                      // +0x0000
    // src: GUESS (confidence: low)
    int m_i04;                      // +0x0004
    char m_pad0008[0x28];
    // src: GUESS (confidence: low)
    int m_i30;                      // +0x0030
    // src: GUESS (confidence: low)
    int m_i34;                      // +0x0034
    // src: GUESS (confidence: low)
    int m_i38;                      // +0x0038
    // src: GUESS (confidence: low)
    int m_i3C;                      // +0x003c
    // src: GUESS (confidence: low)
    bool m_b40;                     // +0x0040
    char m_pad0041[0x13];
    // src: GUESS (confidence: low)
    Entry_00636ac0 m_aEntries[0x20];  // +0x0054
    char m_pad2b54[0x30];
    // src: GUESS (confidence: low)
    int m_i2B84;                    // +0x2b84
    // src: GUESS (confidence: low)
    int m_i2B88;                    // +0x2b88
    char m_pad2b8c[0x120];
    // src: GUESS (confidence: low)
    int m_i2CAC;                    // +0x2cac
    char m_pad2cb0[0x80];
    // src: GUESS (confidence: low)
    int m_i2D30;                    // +0x2d30
    // src: GUESS (confidence: low)
    int m_i2D34;                    // +0x2d34
    // src: GUESS (confidence: low)
    int m_iSide;                    // +0x2d38
    // src: GUESS (confidence: low)
    bool m_b2D3C;                   // +0x2d3c
    // src: GUESS (confidence: low)
    bool m_b2D3D;                   // +0x2d3d
    char m_pad2d3e[9];
    // src: GUESS (confidence: low)
    bool m_b2D47;                   // +0x2d47
    char m_pad2d48[0x18];
};

// src: GUESS (confidence: low)
class Sides_00636ac0
{
public:
    // Resets side iSide to its starting state.
    // src: GUESS (confidence: low) [0x00636ac0]
    void ResetSide(int iSide);

    char m_pad000[0x40];
    // src: GUESS (confidence: low)
    Vector2_00636ac0 m_avOffsets[2];    // +0x040
    char m_pad050[0x220];
    // src: GUESS (confidence: low)
    Side_00636ac0 m_aSides[2];          // +0x270
};

void Sides_00636ac0::ResetSide(int iSide)
{
    rand();
    Side_00636ac0& kSide = m_aSides[iSide];
    kSide.m_i00 = -1;
    kSide.m_i04 = -1;
    kSide.m_i30 = 0;
    kSide.m_i34 = 0;
    kSide.m_i38 = 0;
    kSide.m_b40 = false;
    kSide.m_i3C = 0;
    kSide.m_i2B84 = 0;
    kSide.m_i2B88 = 0;
    kSide.m_i2D30 = 0;
    kSide.m_i2D34 = 0;
    kSide.m_b2D3D = false;
    kSide.m_iSide = iSide;
    kSide.m_i2CAC = 0;
    kSide.m_b2D3C = false;
    kSide.m_b2D47 = false;
    m_avOffsets[iSide] = Vector2_00636ac0(0.0f, 0.0f);
    memset(kSide.m_aEntries, 0, sizeof(kSide.m_aEntries));
    for (int i = 0; i < 0x20; ++i)
    {
        kSide.m_aEntries[i].m_uiId = (iSide << 16) | i;
        kSide.m_aEntries[i].m_i94 = g_iDefault_00b1f6e4;
    }
}
