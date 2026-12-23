// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Constructor of the class whose vtable is at 0x009cb558: empty containers, a scale of one and the
// global default at 0x05df8084.
// src: GUESS (confidence: low) [0x05df8084]
extern int g_i_05df8084;

// src: GUESS (confidence: low)
struct Counted_00858dd0
{
    // src: GUESS (confidence: low)
    __forceinline Counted_00858dd0() : m_iRefs(0) {}
    // src: GUESS (confidence: low)
    virtual void Slot00();

    int m_iRefs;  // +0x04
};

// src: GUESS (confidence: low)
struct Array_00858dd0
{
    // src: GUESS (confidence: low)
    __forceinline Array_00858dd0()
    {
        m_uiSize = 0;
        m_pItems = 0;
        m_uiCapacity = 0;
    }

    unsigned int m_uiCapacity;
    unsigned int m_uiSize;
    void* m_pItems;
};

// src: GUESS (confidence: low)
struct Pool_00858dd0
{
    // src: GUESS (confidence: low)
    __forceinline Pool_00858dd0() : m_uiFirstEmpty(0x0fffffff), m_uiUsed(0) {}

    Array_00858dd0 m_kItems;
    unsigned int m_uiFirstEmpty;
    unsigned int m_uiUsed;
};

// src: GUESS (confidence: low)
struct Vector_00858dd0
{
    // src: GUESS (confidence: low)
    __forceinline Vector_00858dd0() : m_pFirst(0), m_pLast(0), m_pEnd(0) {}

    int m_iAllocator;
    void* m_pFirst;
    void* m_pLast;
    void* m_pEnd;
};

// src: GUESS (confidence: low)
struct TreeA_00858dd0
{
    // src: GUESS (confidence: low)
    __forceinline TreeA_00858dd0() { Init(); }
    // src: GUESS (confidence: low) [0x00853a50]
    void Init();

    int m_ai[3];
};

// src: GUESS (confidence: low)
struct TreeB_00858dd0
{
    // src: GUESS (confidence: low)
    __forceinline TreeB_00858dd0() { Init(); }
    // src: GUESS (confidence: low) [0x00853d50]
    void Init();

    int m_ai[3];
};

// src: GUESS (confidence: low)
class Object_00858dd0 : public Counted_00858dd0
{
public:
    // src: GUESS (confidence: low) [0x00858dd0]
    Object_00858dd0();
    // src: GUESS (confidence: low)
    virtual void Slot00();

    int m_i08;
    int m_i0c;
    Pool_00858dd0 m_kPool;         // +0x10
    Array_00858dd0 m_kArray;       // +0x24
    Vector_00858dd0 m_kVector30;   // +0x30
    Vector_00858dd0 m_kVector40;   // +0x40
    Vector_00858dd0 m_kVector50;   // +0x50
    Vector_00858dd0 m_kVector60;   // +0x60
    TreeA_00858dd0 m_kTreeA;       // +0x70
    Vector_00858dd0 m_kVector7c;   // +0x7c
    Vector_00858dd0 m_kVector8c;   // +0x8c
    TreeB_00858dd0 m_kTreeB;       // +0x9c
    Vector_00858dd0 m_kVectorA8;   // +0xa8
    int m_iB8;
    float m_fBC;
    int m_iC0;
    bool m_bC4;
};

Object_00858dd0::Object_00858dd0()
    : m_i08(0), m_i0c(0), m_iB8(0), m_fBC(1.0f), m_iC0(g_i_05df8084), m_bC4(false)
{
}
