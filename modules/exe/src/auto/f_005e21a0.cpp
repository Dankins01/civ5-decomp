// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A click on the minimap: turns the screen position into a map position and posts that; while events are held back it queues itself.
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_005e4100;
// src: GUESS (confidence: low)
struct Handler_0061f120
{
    // src: GUESS (confidence: low)
    typedef void (HandlerSet_005e4100::*Callback)(int);
    Handler_0061f120(HandlerSet_005e4100* pkObject, Callback pfnCallback) : m_pkObject(pkObject), m_pfnCallback(pfnCallback) {}
    HandlerSet_005e4100* m_pkObject;  // src: GUESS (confidence: low)
    Callback m_pfnCallback;           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0061f120
{
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(int iItem, const Handler_0061f120& kHandler, int iPool);
};

// src: GUESS (confidence: low)
class HandlerSet_005e4100
{
public:
    // src: GUESS (confidence: low) [0x005e21a0]
    void OnEvent_005e21a0(int iMessage);

private:
    char m_pad00[8];
    // src: GUESS (confidence: low)
    Queue_0061f120 m_kQueue;  // +0x08
    char m_pad09[0x0f];
    // src: GUESS (confidence: low)
    unsigned int m_bDeferred : 1;  // +0x18
    // src: GUESS (confidence: low)
    unsigned int m_uiChanged;  // +0x1c
};

// src: GUESS (confidence: low)
struct Point2_005dc160
{
    Point2_005dc160() {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ScreenView_005dc160
{
public:
    // src: GUESS (confidence: low) [0x005dc160]
    bool ScreenToView(float fX, float fY, Point2_005dc160& kOut, bool bNormalized) const;
};
// The minimap's object starts here.
// src: GUESS (confidence: low) [0x018915b0]
extern int g_iValue_018915b0;

// src: GUESS (confidence: low)
struct ClickMessage_005e21a0
{
    float m_fX;          // src: GUESS (confidence: low)
    float m_fY;          // src: GUESS (confidence: low)
    bool m_bNormalized;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct LookAtMessage_005e21a0
{
    LookAtMessage_005e21a0(int i00, float fX, float fY, float fZ, bool b10) : m_i00(i00), m_fX(fX), m_fY(fY), m_fZ(fZ), m_b10(b10) {}
    int m_i00;   // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    bool m_b10;  // src: GUESS (confidence: low)
};

void HandlerSet_005e4100::OnEvent_005e21a0(int iMessage)
{
    if (m_bDeferred)
    {
        m_kQueue.Add(iMessage, Handler_0061f120(this, &HandlerSet_005e4100::OnEvent_005e21a0), 0);
        return;
    }
    const ClickMessage_005e21a0* pMessage = reinterpret_cast<const ClickMessage_005e21a0*>(iMessage);
    Point2_005dc160 kPoint;
    if (reinterpret_cast<const ScreenView_005dc160&>(g_iValue_018915b0).ScreenToView(pMessage->m_fX, pMessage->m_fY, kPoint, pMessage->m_bNormalized))
    {
        LookAtMessage_005e21a0 kLookAt(0, kPoint.x, kPoint.y, 0.0f, true);
        const MessageHandler& kHandler = g_kMessageHandlers_02895780.m_akTables[g_kMessageHandlers_02895780.m_iCurrent].m_akHandlers[26];
        kHandler.m_pfnHandle(&kLookAt, kHandler.m_pContext);
    }
}
