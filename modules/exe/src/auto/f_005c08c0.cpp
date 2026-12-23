// c5d-cflags: -/EHsc -/GL
// Sets up the arrow system: room for its points, its buffers and the first group of arrows.
#include <new>

// src: GUESS (confidence: medium) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iUnknown, const char* szFile, int iLine, int iPool, int iFlags);

// src: GUESS (confidence: low)
struct PointList_005c08c0
{
    // src: GUESS (confidence: low)
    __forceinline void Reserve(unsigned int uiCount)
    {
        if (m_uiCapacity < uiCount)
            SetCapacity(uiCount);
    }
    // src: GUESS (confidence: low) [0x005b8730]
    void SetCapacity(unsigned int uiCount);

    void* m_pData;
    unsigned int m_uiCount;
    unsigned int m_uiCapacity;
};
// src: GUESS (confidence: low)
struct IndexList_005c08c0
{
    // src: GUESS (confidence: low)
    __forceinline void Reserve(unsigned int uiCount)
    {
        if (m_uiCapacity < uiCount)
            SetCapacity(uiCount);
    }
    // src: GUESS (confidence: low) [0x005b87d0]
    void SetCapacity(unsigned int uiCount);

    void* m_pData;
    unsigned int m_uiCount;
    unsigned int m_uiCapacity;
};
// src: GUESS (confidence: low)
struct Buffers_005c08c0;
// src: GUESS (confidence: low)
class Renderer_005c08c0
{
public:
    // src: GUESS (confidence: low) [0x00823180]
    Buffers_005c08c0* CreateBuffers(int iWidth, int iHeight, int iFormat, int iFlags);
    // src: GUESS (confidence: low) [0x0082c280]
    int CreateDynamicVertexBuffer(int iFormat, int iCount, int iFlags);
    // src: GUESS (confidence: low) [0x0082c440]
    int CreateDynamicIndexBuffer(int iFormat, int iCount, int iFlags);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_005c08c0* g_pRenderer_005c08c0;
// src: GUESS (confidence: low)
class Part_005c08c0
{
public:
    // src: GUESS (confidence: low) [0x007e1660]
    Part_005c08c0();

    char m_ac00[0x30];
};
// src: GUESS (confidence: low)
struct Group_005c08c0
{
    // src: GUESS (confidence: low)
    __forceinline Group_005c08c0()
        : m_f00(0.0f), m_f04(0.0f), m_f08(0.0f), m_f0c(0.0f), m_f10(0.0f), m_f14(0.0f), m_b18(false), m_b19(true), m_f1c(0.0f), m_f20(0.0f), m_i24(0)
    {
    }
    // src: GUESS (confidence: low) [0x005b86d0]
    Group_005c08c0(const Group_005c08c0& kOther);

    float m_f00;
    float m_f04;
    float m_f08;
    float m_f0c;
    float m_f10;
    float m_f14;
    bool m_b18;
    bool m_b19;
    bool m_b1a;
    float m_f1c;
    float m_f20;
    int m_i24;
    int m_iVertexBuffer;  // +0x28
    int m_iIndexBuffer;   // +0x2c
};
// src: GUESS (confidence: low)
class GroupList_005c08c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline void push_back(const Group_005c08c0& kGroup)
    {
        m_bSorted = false;
        if (m_uiCount == m_uiCapacity)
            Grow(m_uiCapacity);
        new (&m_pData[m_uiCount]) Group_005c08c0(kGroup);
        ++m_uiCount;
    }
    // src: GUESS (confidence: low) [0x005b8a40]
    void Grow(unsigned int uiCount);

    Group_005c08c0* m_pData;
    unsigned int m_uiCount;
    unsigned int m_uiCapacity;
    char m_ac0c[0x30];
    bool m_bSorted;  // +0x3c
};
// src: GUESS (confidence: low)
class Arrows_005c08c0
{
public:
    // src: GUESS (confidence: low) [0x005c08c0]
    void Init();
    // src: GUESS (confidence: low) [0x005c0870]
    void Clear();
    // src: GUESS (confidence: low) [0x005bfed0]
    void LoadTextures();

    char m_ac000[0x34];
    GroupList_005c08c0 m_kGroups;    // +0x034
    Buffers_005c08c0* m_pBuffers;    // +0x074
    Part_005c08c0* m_pPart;          // +0x078
    char m_ac07c[0x22c];
    PointList_005c08c0 m_kPoints;    // +0x2a8
    IndexList_005c08c0 m_kIndices;   // +0x2b4
};

void Arrows_005c08c0::Init()
{
    m_kPoints.Reserve(0x400);
    m_kIndices.Reserve(0x400);
    m_pBuffers = g_pRenderer_005c08c0->CreateBuffers(0x80, 2, 0x60, 0);
    m_pPart = new (1, ".\\App\\Graphics\\ArrowVisSystem.cpp", 0x388, 0x3e, 0) Part_005c08c0;
    Clear();
    LoadTextures();
    Group_005c08c0 kGroup;
    kGroup.m_b1a = true;
    kGroup.m_iVertexBuffer = g_pRenderer_005c08c0->CreateDynamicVertexBuffer(5, 0xfa0, 0);
    kGroup.m_iIndexBuffer = g_pRenderer_005c08c0->CreateDynamicIndexBuffer(1, 0xbb8, 0);
    m_kGroups.push_back(kGroup);
}
