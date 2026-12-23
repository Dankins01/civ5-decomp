// Registers this object's 9 message handlers, one after another: the same small record of an object
// and the method to call on it, handed to each message's register call (which takes the record's
// address as its value).
#include "MessageHandlers.h"

struct DataBlock_006561f0;

// src: GUESS (confidence: low) [0x004e14d0]
void PostNetSession_004e14d0(int value);

// src: GUESS (confidence: low) [0x005d2180]
void PostNetSession_005d2180(int value);

// src: GUESS (confidence: low) [0x0064b490]
void PostNetSession_0064b490(int value);

// src: GUESS (confidence: low) [0x005d26c0]
void PostNetSession_005d26c0(int value);

// src: GUESS (confidence: low) [0x0064b4f0]
void PostNetSession_0064b4f0(int value);

// src: GUESS (confidence: low) [0x0064b550]
void PostNetSession_0064b550(int value);

// src: GUESS (confidence: low) [0x0064b5b0]
void PostNetSession_0064b5b0(int value);

// src: GUESS (confidence: low) [0x0064b610]
void PostNetSession_0064b610(int value);

// src: GUESS (confidence: low) [0x0064b670]
void PostNetSession_0064b670(int value);

// src: GUESS (confidence: low) [0x01890308]
extern unsigned int g_auContextMasks_01890308[];

// Another file's name for the code at the handler's address; only what this needs is declared.
// src: GUESS (confidence: low)
class Host_006561f0
{
public:
    // src: GUESS (confidence: low) [0x0064aa70]
    void CopyData(const DataBlock_006561f0* arg);
};

// src: GUESS (confidence: low)
class HandlerSet_0064c000
{
public:
    // src: GUESS (confidence: low) [0x0064c000]
    void RegisterHandlers();
    // src: GUESS (confidence: low) [0x0064b750]
    void OnEvent_0064b750(int iArg);
    // src: GUESS (confidence: low) [0x0064b910]
    void OnEvent_0064b910(int iArg);
    // src: GUESS (confidence: low) [0x0064ba20]
    void OnEvent_0064ba20(int iArg);
    // src: GUESS (confidence: low) [0x0064bb50]
    void OnEvent_0064bb50(int iArg);
    // src: GUESS (confidence: low) [0x0064bc20]
    void OnEvent_0064bc20(int iArg);
    // src: GUESS (confidence: low) [0x0064bcf0]
    void OnEvent_0064bcf0(int iArg);
    // src: GUESS (confidence: low) [0x0064bd90]
    void OnEvent_0064bd90(int iArg);
    // src: GUESS (confidence: low) [0x0064b860]
    void OnEvent_0064b860(int iArg);

    unsigned int m_uContextMask;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <class T, class Arg>
struct HandlerDelegate_0064c000
{
    int m_iUnused;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};

void HandlerSet_0064c000::RegisterHandlers()
{
    {
        HandlerDelegate_0064c000<Host_006561f0, const DataBlock_006561f0*> kDelegate;
        kDelegate.m_pfnMethod = &Host_006561f0::CopyData;
        kDelegate.m_pTarget = reinterpret_cast<Host_006561f0*>(this);
        PostNetSession_004e14d0((int)&kDelegate);
    }
    if (m_uContextMask & g_auContextMasks_01890308[g_kMessageHandlers_02895780.m_iCurrent])
    {
        HandlerDelegate_0064c000<HandlerSet_0064c000, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0064c000::OnEvent_0064b750;
        kDelegate.m_pTarget = this;
        PostNetSession_005d2180((int)&kDelegate);
    }
    {
        HandlerDelegate_0064c000<HandlerSet_0064c000, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0064c000::OnEvent_0064b910;
        kDelegate.m_pTarget = this;
        PostNetSession_0064b490((int)&kDelegate);
    }
    {
        HandlerDelegate_0064c000<HandlerSet_0064c000, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0064c000::OnEvent_0064ba20;
        kDelegate.m_pTarget = this;
        PostNetSession_005d26c0((int)&kDelegate);
    }
    {
        HandlerDelegate_0064c000<HandlerSet_0064c000, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0064c000::OnEvent_0064bb50;
        kDelegate.m_pTarget = this;
        PostNetSession_0064b4f0((int)&kDelegate);
    }
    {
        HandlerDelegate_0064c000<HandlerSet_0064c000, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0064c000::OnEvent_0064bc20;
        kDelegate.m_pTarget = this;
        PostNetSession_0064b550((int)&kDelegate);
    }
    {
        HandlerDelegate_0064c000<HandlerSet_0064c000, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0064c000::OnEvent_0064bcf0;
        kDelegate.m_pTarget = this;
        PostNetSession_0064b5b0((int)&kDelegate);
    }
    {
        HandlerDelegate_0064c000<HandlerSet_0064c000, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0064c000::OnEvent_0064bd90;
        kDelegate.m_pTarget = this;
        PostNetSession_0064b610((int)&kDelegate);
    }
    {
        HandlerDelegate_0064c000<HandlerSet_0064c000, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0064c000::OnEvent_0064b860;
        kDelegate.m_pTarget = this;
        PostNetSession_0064b670((int)&kDelegate);
    }
}
