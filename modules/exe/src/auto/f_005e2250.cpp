// c5d-cflags: -/EHsc -/GL
// Puts a coloured mark on a hex of the map: recolours the one that is there, or adds a new one at the hex's place on
// the flat map. While messages are being held back, the call is queued.
#include <new>

// src: GUESS (confidence: low)
struct Hex_005e2250
{
    // src: GUESS (confidence: low)
    __forceinline bool operator==(const Hex_005e2250& k) const { return m_sX == k.m_sX && m_sY == k.m_sY; }

    short m_sX;
    short m_sY;
};
// src: GUESS (confidence: low)
struct Color_005e2250
{
    unsigned char m_ucR;
    unsigned char m_ucG;
    unsigned char m_ucB;
    unsigned char m_ucA;
};
// src: GUESS (confidence: low)
struct Vec2_005e2250
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005e2250() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005e2250(const Vec2_005e2250& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005e2250& operator=(const Vec2_005e2250& k)
    {
        x = k.x;
        y = k.y;
        return *this;
    }
    float x;
    float y;
};
// src: GUESS (confidence: low)
struct HexVector_005e2250
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_005e2250(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    int x;
    int y;
    int z;
};
// src: GUESS (confidence: low)
struct Vec3_005e2250
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_005e2250(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;
    float y;
    float z;
};
// src: GUESS (confidence: low)
struct Vec4_005e2250
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_005e2250(const Vec3_005e2250& k) : x(k.x), y(k.y), z(k.z), w(1.0f) {}
    float x;
    float y;
    float z;
    float w;
};
// src: GUESS (confidence: low)
struct Mark_005e2250
{
    // src: GUESS (confidence: low)
    __forceinline Mark_005e2250() {}
    // src: GUESS (confidence: low)
    __forceinline Mark_005e2250(const Vec2_005e2250& kPlace, const Hex_005e2250& kHex, const Color_005e2250& kColor)
        : m_kPlace(kPlace), m_kHex(kHex), m_kColor(kColor) {}

    Vec2_005e2250 m_kPlace;
    Hex_005e2250 m_kHex;
    Color_005e2250 m_kColor;
};

// Marks in pool 0x3f, tag 3.
// src: SDK
class Marks_005e2250
{
public:
    // src: SDK
    __forceinline unsigned int size() const { return m_uiCurrSize; }
    // src: SDK
    __forceinline Mark_005e2250& operator[](unsigned int uiIndex) { return m_pData[uiIndex]; }
    // src: GUESS (confidence: low)
    __forceinline void push_back(const Vec2_005e2250& kPlace, const Hex_005e2250& kHex, const Color_005e2250& kColor)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new ((void*)(m_pData + m_uiCurrSize)) Mark_005e2250(kPlace, kHex, kColor);
        ++m_uiCurrSize;
    }

private:
    // src: SDK [0x005e15d0]
    void GrowSize(unsigned int uiFit);

    Mark_005e2250* m_pData;        // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: GUESS (confidence: low) [0x01891adc]
extern Marks_005e2250 g_kMarks_005e2250;

// src: GUESS (confidence: low)
class Projector_005e2250
{
public:
    // src: GUESS (confidence: low) [0x0050cf50]
    Vec2_005e2250 Project(const Vec4_005e2250& kPlace);
};
// src: GUESS (confidence: low) [0x01891ae8]
extern Projector_005e2250* g_pkProjector_005e2250;

// src: GUESS (confidence: low)
struct ColorEntry_005e2250
{
    Color_005e2250 m_kColor;
    int m_i04;
};
// src: GUESS (confidence: low) [0x018918d0]
extern ColorEntry_005e2250 g_akColors_005e2250[];

// src: GUESS (confidence: low)
struct Message_005e2250
{
    int m_i00;
    int m_iColor;           // +0x04
    int m_ai08[7];
    Hex_005e2250 m_kHex;    // +0x24
};
// src: GUESS (confidence: low)
struct Call_005e2250;
// src: GUESS (confidence: low)
class CallQueue_005e2250
{
public:
    // src: GUESS (confidence: low) [0x0061dcf0]
    void Add(Message_005e2250* pMessage, const Call_005e2250& kCall, int iUnknown);
    int m_ai[4];
};
// src: GUESS (confidence: low)
class MarkSet_005e2250
{
public:
    // src: GUESS (confidence: low) [0x005e2250]
    void OnMark(Message_005e2250* pMessage);

private:
    int m_ai00[2];
    CallQueue_005e2250 m_kQueue;  // +0x08
    unsigned char m_ucFlags;      // +0x18
    unsigned int m_uiChanged;     // +0x1c
};
// src: GUESS (confidence: low)
struct Call_005e2250
{
    MarkSet_005e2250* m_pObject;
    void (MarkSet_005e2250::*m_pfnMethod)(Message_005e2250* pMessage);
};

// src: GUESS (confidence: low)
static __forceinline Vec2_005e2250 GetPlace_005e2250(const Hex_005e2250& k)
{
    HexVector_005e2250 kHex(k.m_sX, k.m_sY);
    Vec3_005e2250 kPlace((float)kHex.x, (float)kHex.y, (float)kHex.z);
    return g_pkProjector_005e2250->Project(Vec4_005e2250(kPlace));
}
// src: GUESS (confidence: low)
static __forceinline void AddMark_005e2250(const Vec2_005e2250& kPlace, const Hex_005e2250& kHex, const Message_005e2250* pMessage)
{
    Mark_005e2250 kMark;
    kMark.m_kPlace = kPlace;
    kMark.m_kHex = kHex;
    kMark.m_kColor.m_ucR = g_akColors_005e2250[pMessage->m_iColor].m_kColor.m_ucR;
    kMark.m_kColor.m_ucG = g_akColors_005e2250[pMessage->m_iColor].m_kColor.m_ucG;
    kMark.m_kColor.m_ucB = g_akColors_005e2250[pMessage->m_iColor].m_kColor.m_ucB;
    kMark.m_kColor.m_ucA = g_akColors_005e2250[pMessage->m_iColor].m_kColor.m_ucA;
    g_kMarks_005e2250.push_back(kMark.m_kPlace, kMark.m_kHex, kMark.m_kColor);
}

void MarkSet_005e2250::OnMark(Message_005e2250* pMessage)
{
    if (m_ucFlags & 1)
    {
        Call_005e2250 kCall;
        kCall.m_pfnMethod = &MarkSet_005e2250::OnMark;
        kCall.m_pObject = this;
        m_kQueue.Add(pMessage, kCall, 0);
        return;
    }
    m_uiChanged |= 8;
    for (unsigned int i = 0; i < g_kMarks_005e2250.size(); ++i)
    {
        if (g_kMarks_005e2250[i].m_kHex == pMessage->m_kHex)
        {
            g_kMarks_005e2250[i].m_kColor.m_ucR = g_akColors_005e2250[pMessage->m_iColor].m_kColor.m_ucR;
            g_kMarks_005e2250[i].m_kColor.m_ucG = g_akColors_005e2250[pMessage->m_iColor].m_kColor.m_ucG;
            g_kMarks_005e2250[i].m_kColor.m_ucB = g_akColors_005e2250[pMessage->m_iColor].m_kColor.m_ucB;
            g_kMarks_005e2250[i].m_kColor.m_ucA = g_akColors_005e2250[pMessage->m_iColor].m_kColor.m_ucA;
            return;
        }
    }
    Vec2_005e2250 kPlace;
    Hex_005e2250 kHex = pMessage->m_kHex;
    kPlace = GetPlace_005e2250(pMessage->m_kHex);
    AddMark_005e2250(kPlace, kHex, pMessage);
}
