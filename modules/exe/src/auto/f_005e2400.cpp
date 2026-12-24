// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A unit's mark on the minimap gets another colour from the table; while events are held back it queues itself.
#include <algorithm>

// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_005e4100;
// src: GUESS (confidence: low)
struct Handler_005e4100
{
    // src: GUESS (confidence: low)
    typedef void (HandlerSet_005e4100::*Callback)(int);
    Handler_005e4100(HandlerSet_005e4100* pkObject, Callback pfnCallback) { m_pfnCallback = pfnCallback; m_pkObject = pkObject; }
    HandlerSet_005e4100* m_pkObject;  // src: GUESS (confidence: low)
    Callback m_pfnCallback;           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Block_005e20b0;
// src: GUESS (confidence: low)
struct Vector4_005e20b0;
// Queues a message with the handler it is for.
// src: GUESS (confidence: low)
class CommandBuffer_005e20b0
{
public:
    // src: GUESS (confidence: low) [0x005e20b0]
    void Add(const Block_005e20b0& kBlock, const Vector4_005e20b0& kVector, int iKind);
};

// src: GUESS (confidence: low)
class HandlerSet_005e4100
{
public:
    // src: GUESS (confidence: low) [0x005e2400]
    void OnEvent_005e2400(int iMessage);

private:
    char m_pad00[8];
    // src: GUESS (confidence: low)
    CommandBuffer_005e20b0 m_kQueue;  // +0x08
    char m_pad09[0x0f];
    // src: GUESS (confidence: low)
    unsigned int m_bDeferred : 1;  // +0x18
    // src: GUESS (confidence: low)
    unsigned int m_uiChanged;  // +0x1c
};

// src: GUESS (confidence: low)
struct Point2_005dc160
{
    Point2_005dc160(const Point2_005dc160& o) : x(o.x), y(o.y) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Color_005e2400
{
    unsigned char m_ucR, m_ucG, m_ucB, m_ucA;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
};
// A mark on the minimap.
// src: GUESS (confidence: low)
struct Mark_005e2400
{
    Point2_005dc160 m_kPos;  // src: GUESS (confidence: low)
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
    unsigned char m_ucR, m_ucG, m_ucB, m_ucA;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MiniMap_018915b0
{
    char m_pad000[0x320];
    // src: GUESS (confidence: low)
    Color_005e2400 m_akColors[0x41];  // +0x320
    char m_pad528[0x52c - 0x528];
    // src: GUESS (confidence: low)
    Mark_005e2400* m_pMarks;  // +0x52c
    // src: GUESS (confidence: low)
    unsigned int m_uiNumMarks;  // +0x530
};
// src: GUESS (confidence: low) [0x018915b0]
extern int g_iValue_018915b0;

// src: GUESS (confidence: low)
struct Message_005e2400
{
    int m_i00;   // src: GUESS (confidence: low)
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
    int m_iColor;  // src: GUESS (confidence: low)
};

void HandlerSet_005e4100::OnEvent_005e2400(int iMessage)
{
    if (m_bDeferred)
    {
        m_kQueue.Add(*reinterpret_cast<const Block_005e20b0*>(iMessage),
                     reinterpret_cast<const Vector4_005e20b0&>(Handler_005e4100(this, &HandlerSet_005e4100::OnEvent_005e2400)), 0);
        return;
    }
    const Message_005e2400* pMessage = reinterpret_cast<const Message_005e2400*>(iMessage);
    MiniMap_018915b0& kMap = reinterpret_cast<MiniMap_018915b0&>(g_iValue_018915b0);
    for (unsigned int i = 0; i < kMap.m_uiNumMarks; ++i)
    {
        if (kMap.m_pMarks[i].m_sX == pMessage->m_sX && kMap.m_pMarks[i].m_sY == pMessage->m_sY)
        {
            kMap.m_pMarks[i].m_ucR = kMap.m_akColors[pMessage->m_iColor].m_ucR;
            kMap.m_pMarks[i].m_ucG = kMap.m_akColors[pMessage->m_iColor].m_ucG;
            kMap.m_pMarks[i].m_ucB = kMap.m_akColors[pMessage->m_iColor].m_ucB;
            kMap.m_pMarks[i].m_ucA = kMap.m_akColors[pMessage->m_iColor].m_ucA;
        }
    }
    m_uiChanged |= 8;
}
