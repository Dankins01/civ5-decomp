// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sets up the graphics of the world: its maps, camera values and clocks.
#include <windows.h>

// src: GUESS (confidence: low)
class PartA_00522280
{
public:
    // src: GUESS (confidence: low) [0x005220c0]
    PartA_00522280();

    char m_ac0000[0x50c];
};
// src: GUESS (confidence: low)
class PartB_00522280
{
public:
    // src: GUESS (confidence: low) [0x00632900]
    PartB_00522280();

    char m_ac0000[0x271cc];
};
// src: GUESS (confidence: low)
class PartC_00522280
{
public:
    // src: GUESS (confidence: low) [0x0064ebc0]
    PartC_00522280();

    char m_ac0000[0x40];
};
// src: GUESS (confidence: low)
class PartD_00522280
{
public:
    // src: GUESS (confidence: low) [0x005b4da0]
    PartD_00522280();

    char m_ac0000[0x2b1a4];
};
// src: GUESS (confidence: low)
class PartE_00522280
{
public:
    // src: GUESS (confidence: low) [0x0053da60]
    PartE_00522280();

    char m_ac0000[0x22d4c];
};
// src: GUESS (confidence: low)
struct Vec3_00522280
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_00522280() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;
    float y;
    float z;
};
// src: GUESS (confidence: low)
struct List_00522280
{
    // src: GUESS (confidence: low)
    __forceinline List_00522280() : m_iCount(0), m_iCapacity(0) { m_pData = 0; }

    void* m_pData;
    int m_iCount;
    int m_iCapacity;
};
// src: GUESS (confidence: low)
struct Clock_00522280
{
    // src: GUESS (confidence: low)
    __forceinline Clock_00522280()
    {
        QueryPerformanceCounter(&m_kStart);
        m_fTime = 0.0f;
    }

    LARGE_INTEGER m_kStart;
    float m_fTime;  // +0x08
};

// src: GUESS (confidence: low)
class World_00522280
{
public:
    // src: GUESS (confidence: low) [0x00522280]
    World_00522280();

    PartA_00522280 m_kPartA;
    PartB_00522280 m_kPartB;  // +0x0050c
    PartC_00522280 m_kPartC;  // +0x276d8
    int m_i27718;
    int m_i2771c;
    int m_i27720;
    int m_i27724;
    int m_i27728;
    char m_ac2772c[0x90];
    Vec3_00522280 m_k277bc;
    Vec3_00522280 m_k277c8;
    char m_ac277d4[0x44];
    PartD_00522280 m_kPartD;  // +0x27818
    PartE_00522280 m_kPartE;  // +0x529bc
    int m_i75708;
    int m_i7570c;
    int m_i75710;
    int m_i75714;
    char m_ac75718[0x14];
    Vec3_00522280 m_k7572c;
    Vec3_00522280 m_k75738;
    Vec3_00522280 m_k75744;
    char m_ac75750[0x808];
    List_00522280 m_kListA;   // +0x75f58
    List_00522280 m_kListB;   // +0x75f64
    bool m_b75f70;
    bool m_b75f71;
    char m_ac75f74[0x2c];
    int m_i75fa0;
    Clock_00522280 m_kClockA;  // +0x75fa8
    Clock_00522280 m_kClockB;  // +0x75fb8
    Clock_00522280 m_kClockC;  // +0x75fc8
    bool m_b75fd8;
    bool m_b75fd9;
    bool m_b75fda;
    bool m_b75fdb;
    bool m_b75fdc;
    bool m_b75fdd;
};

World_00522280::World_00522280()
    : m_i27718(0), m_i2771c(0), m_i27720(0), m_i27724(0), m_i27728(0),
      m_b75f70(false), m_b75f71(false), m_b75fd8(true), m_b75fda(true), m_b75fdb(true)
{
    m_i75708 = 0;
    m_i75710 = 0;
    m_i7570c = 0;
    m_i75fa0 = 0;
    m_i75714 = 0;
    m_b75fdc = false;
    m_b75fdd = false;
}
