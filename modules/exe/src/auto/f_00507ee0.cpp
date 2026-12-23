// Registers this object's 14 message handlers, one after another: the same small record of an object
// and the method to call on it, handed to each message's register call (which takes the record's
// address as its value).

// src: GUESS (confidence: low) [0x005070c0]
void PostNetSession_005070c0(int value);

struct DataBlock_005fe3f0;

// src: GUESS (confidence: low) [0x004e14d0]
void PostNetSession_004e14d0(int value);

// src: GUESS (confidence: low) [0x00507120]
void PostNetSession_00507120(int value);

// src: GUESS (confidence: low) [0x004e1710]
void PostNetSession_004e1710(int value);

// src: GUESS (confidence: low) [0x00507180]
void PostNetSession_00507180(int value);

// src: GUESS (confidence: low) [0x004e1530]
void PostNetSession_004e1530(int value);

// src: GUESS (confidence: low) [0x004e1590]
void PostNetSession_004e1590(int value);

// src: GUESS (confidence: low) [0x005071e0]
void PostNetSession_005071e0(int value);

// src: GUESS (confidence: low) [0x00507240]
void PostNetSession_00507240(int value);

// src: GUESS (confidence: low) [0x005072a0]
void PostNetSession_005072a0(int value);

// src: GUESS (confidence: low) [0x004e16b0]
void PostNetSession_004e16b0(int value);

// src: GUESS (confidence: low) [0x00507300]
void PostNetSession_00507300(int value);

// src: GUESS (confidence: low) [0x00507360]
void PostNetSession_00507360(int value);

// src: GUESS (confidence: low) [0x005073c0]
void PostNetSession_005073c0(int value);

// Another file's name for the code at the handler's address; only what this needs is declared.
// src: GUESS (confidence: low)
class Host_005fe3f0
{
public:
    // src: GUESS (confidence: low) [0x00502860]
    void CopyData(const DataBlock_005fe3f0* arg);
};

// src: GUESS (confidence: low)
class HandlerSet_00507ee0
{
public:
    // src: GUESS (confidence: low) [0x00507ee0]
    void RegisterHandlers();
    // src: GUESS (confidence: low) [0x00506ef0]
    void OnEvent_00506ef0(int iArg);
    // src: GUESS (confidence: low) [0x00503850]
    void OnEvent_00503850(int iArg);
    // src: GUESS (confidence: low) [0x00505880]
    void OnEvent_00505880(int iArg);
    // src: GUESS (confidence: low) [0x00502880]
    void OnEvent_00502880(int iArg);
    // Empty; the linker folded it with the other one-argument no-ops at 0x0084d8c0.
    // src: GUESS (confidence: low) [0x0084d8c0]
    void OnEvent_0084d8c0(int iArg);
    // src: GUESS (confidence: low) [0x005038a0]
    void OnEvent_005038a0(int iArg);
    // src: GUESS (confidence: low) [0x00507c20]
    void OnEvent_00507c20(int iArg);
    // src: GUESS (confidence: low) [0x00507dc0]
    void OnEvent_00507dc0(int iArg);
    // src: GUESS (confidence: low) [0x00504240]
    void OnEvent_00504240(int iArg);
    // src: GUESS (confidence: low) [0x005040f0]
    void OnEvent_005040f0(int iArg);
    // src: GUESS (confidence: low) [0x005041e0]
    void OnEvent_005041e0(int iArg);
    // src: GUESS (confidence: low) [0x00504210]
    void OnEvent_00504210(int iArg);
};

// src: GUESS (confidence: low)
template <class T, class Arg>
struct HandlerDelegate_00507ee0
{
    int m_iUnused;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};

void HandlerSet_00507ee0::RegisterHandlers()
{
    {
        HandlerDelegate_00507ee0<HandlerSet_00507ee0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00507ee0::OnEvent_00506ef0;
        kDelegate.m_pTarget = this;
        PostNetSession_005070c0((int)&kDelegate);
    }
    {
        HandlerDelegate_00507ee0<Host_005fe3f0, const DataBlock_005fe3f0*> kDelegate;
        kDelegate.m_pfnMethod = &Host_005fe3f0::CopyData;
        kDelegate.m_pTarget = reinterpret_cast<Host_005fe3f0*>(this);
        PostNetSession_004e14d0((int)&kDelegate);
    }
    {
        HandlerDelegate_00507ee0<HandlerSet_00507ee0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00507ee0::OnEvent_00503850;
        kDelegate.m_pTarget = this;
        PostNetSession_00507120((int)&kDelegate);
    }
    {
        HandlerDelegate_00507ee0<HandlerSet_00507ee0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00507ee0::OnEvent_00505880;
        kDelegate.m_pTarget = this;
        PostNetSession_004e1710((int)&kDelegate);
    }
    {
        HandlerDelegate_00507ee0<HandlerSet_00507ee0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00507ee0::OnEvent_00502880;
        kDelegate.m_pTarget = this;
        PostNetSession_00507180((int)&kDelegate);
    }
    {
        HandlerDelegate_00507ee0<HandlerSet_00507ee0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00507ee0::OnEvent_0084d8c0;
        kDelegate.m_pTarget = this;
        PostNetSession_004e1530((int)&kDelegate);
    }
    {
        HandlerDelegate_00507ee0<HandlerSet_00507ee0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00507ee0::OnEvent_0084d8c0;
        kDelegate.m_pTarget = this;
        PostNetSession_004e1590((int)&kDelegate);
    }
    {
        HandlerDelegate_00507ee0<HandlerSet_00507ee0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00507ee0::OnEvent_005038a0;
        kDelegate.m_pTarget = this;
        PostNetSession_005071e0((int)&kDelegate);
    }
    {
        HandlerDelegate_00507ee0<HandlerSet_00507ee0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00507ee0::OnEvent_00507c20;
        kDelegate.m_pTarget = this;
        PostNetSession_00507240((int)&kDelegate);
    }
    {
        HandlerDelegate_00507ee0<HandlerSet_00507ee0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00507ee0::OnEvent_00507dc0;
        kDelegate.m_pTarget = this;
        PostNetSession_005072a0((int)&kDelegate);
    }
    {
        HandlerDelegate_00507ee0<HandlerSet_00507ee0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00507ee0::OnEvent_00504240;
        kDelegate.m_pTarget = this;
        PostNetSession_004e16b0((int)&kDelegate);
    }
    {
        HandlerDelegate_00507ee0<HandlerSet_00507ee0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00507ee0::OnEvent_005040f0;
        kDelegate.m_pTarget = this;
        PostNetSession_00507300((int)&kDelegate);
    }
    {
        HandlerDelegate_00507ee0<HandlerSet_00507ee0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00507ee0::OnEvent_005041e0;
        kDelegate.m_pTarget = this;
        PostNetSession_00507360((int)&kDelegate);
    }
    {
        HandlerDelegate_00507ee0<HandlerSet_00507ee0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00507ee0::OnEvent_00504210;
        kDelegate.m_pTarget = this;
        PostNetSession_005073c0((int)&kDelegate);
    }
}
