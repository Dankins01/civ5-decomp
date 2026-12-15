// Constructor of a seven-level structure: seven vectors, seven blocks of three vectors, and seven
// inline buffers of (4^i + 1) ints each.

// src: GUESS (confidence: low)
struct Int3_00592cb0
{
    Int3_00592cb0() : y(0), z(0) { x = 0; }
    int x;
    int y;
    int z;
};

// src: GUESS (confidence: low)
struct Six_00592cb0
{
    Six_00592cb0() : m_i00(0), m_i04(0), m_i08(0), m_i0C(0), m_i10(0), m_i14(0) {}
    int m_i00;
    int m_i04;
    int m_i08;
    int m_i0C;
    int m_i10;
    int m_i14;
};

// src: GUESS (confidence: low)
struct Block_00592cb0
{
    // src: GUESS (confidence: low)
    Int3_00592cb0 m_kA;          // +0x00
    // src: GUESS (confidence: low)
    Int3_00592cb0 m_kB;          // +0x0c
    // src: GUESS (confidence: low)
    Int3_00592cb0 m_kC;          // +0x18
    char m_pad24[0x1c];
};

// src: GUESS (confidence: low)
struct Level_00592cb0
{
    // src: GUESS (confidence: low)
    int* m_pData;                   // +0x00
    char m_pad04[8];
};

// src: GUESS (confidence: low)
class Levels_00592cb0
{
public:
    // src: GUESS (confidence: low) [0x00592cb0]
    Levels_00592cb0();

    int m_i000;
    // src: GUESS (confidence: low)
    Int3_00592cb0 m_akVec004[7];    // +0x004
    // src: GUESS (confidence: low)
    int m_i058;                     // +0x058
    char m_pad05c[0x24];
    // src: GUESS (confidence: low)
    Int3_00592cb0 m_kVec080;     // +0x080
    // src: GUESS (confidence: low)
    Six_00592cb0 m_k08C;            // +0x08c
    char m_pad0a4[0x1c];
    // src: GUESS (confidence: low)
    Block_00592cb0 m_kBlock0;       // +0x0c0
    // src: GUESS (confidence: low)
    Block_00592cb0 m_kBlock1;       // +0x100
    // src: GUESS (confidence: low)
    Block_00592cb0 m_kBlock2;       // +0x140
    // src: GUESS (confidence: low)
    Block_00592cb0 m_kBlock3;       // +0x180
    // src: GUESS (confidence: low)
    Block_00592cb0 m_kBlock4;       // +0x1c0
    // src: GUESS (confidence: low)
    Block_00592cb0 m_kBlock5;       // +0x200
    // src: GUESS (confidence: low)
    Block_00592cb0 m_kBlock6;       // +0x240
    // src: GUESS (confidence: low)
    int m_i280;                     // +0x280
    // src: GUESS (confidence: low)
    Int3_00592cb0 m_kVec284;        // +0x284
    // src: GUESS (confidence: low)
    Level_00592cb0 m_akLevels[7];   // +0x290
    // src: GUESS (confidence: low)
    int m_aiLevel0[2];              // +0x2e4
    // src: GUESS (confidence: low)
    int m_aiLevel1[5];              // +0x2ec
    // src: GUESS (confidence: low)
    int m_aiLevel2[17];             // +0x300
    // src: GUESS (confidence: low)
    int m_aiLevel3[65];             // +0x344
    // src: GUESS (confidence: low)
    int m_aiLevel4[257];            // +0x448
    // src: GUESS (confidence: low)
    int m_aiLevel5[1025];           // +0x84c
    // src: GUESS (confidence: low)
    int m_aiLevel6[4097];           // +0x1850
};

Levels_00592cb0::Levels_00592cb0()
    : m_i058(0), m_i280(0)
{
    int* pData = m_aiLevel0;
    m_akLevels[0].m_pData = pData;
    pData += 2;
    m_akLevels[1].m_pData = pData;
    pData += 5;
    m_akLevels[2].m_pData = pData;
    pData += 17;
    m_akLevels[3].m_pData = pData;
    pData += 65;
    m_akLevels[4].m_pData = pData;
    pData += 257;
    m_akLevels[5].m_pData = pData;
    pData += 1025;
    m_akLevels[6].m_pData = pData;
}
