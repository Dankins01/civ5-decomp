// Registers this object's 10 message handlers, one after another: the same small record of an object
// and the method to call on it, handed to each message's register call (which takes the record's
// address as its value).

// src: GUESS (confidence: low) [0x00721f80]
void PostNetSession_00721f80(int value);

// src: GUESS (confidence: low) [0x0058ac80]
void PostNetSession_0058ac80(int value);

// src: GUESS (confidence: low) [0x00722950]
void PostNetSession_00722950(int value);

// src: GUESS (confidence: low) [0x004c9d70]
void PostNetSession_004c9d70(int value);

// src: GUESS (confidence: low) [0x00721200]
void PostNetSession_00721200(int value);

// src: GUESS (confidence: low) [0x007225f0]
void PostNetSession_007225f0(int value);

// src: GUESS (confidence: low) [0x00722650]
void PostNetSession_00722650(int value);

// src: GUESS (confidence: low) [0x00601840]
void PostNetSession_00601840(int value);

// src: GUESS (confidence: low) [0x00720a10]
void PostNetSession_00720a10(int value);

// src: GUESS (confidence: low) [0x004c9e90]
void PostNetSession_004c9e90(int value);

// Another file's name for the code at the handler's address; only what this needs is declared.
// src: GUESS (confidence: low)
class Stepper_0078deb0
{
public:
    // src: GUESS (confidence: low) [0x0078deb0]
    void Refresh(int arg);
};

// src: GUESS (confidence: low)
class HandlerSet_0078f220
{
public:
    // src: GUESS (confidence: low) [0x0078f3c0]
    void RegisterHandlers();
    // src: GUESS (confidence: low) [0x0078df00]
    void OnEvent_0078df00(int iArg);
    // src: GUESS (confidence: low) [0x0078df20]
    void OnEvent_0078df20(int iArg);
    // src: GUESS (confidence: low) [0x0078dee0]
    void OnEvent_0078dee0(int iArg);
    // src: GUESS (confidence: low) [0x0078ded0]
    void OnEvent_0078ded0(int iArg);
    // src: GUESS (confidence: low) [0x0078df10]
    void OnEvent_0078df10(int iArg);
    // src: GUESS (confidence: low) [0x0078de80]
    void OnEvent_0078de80(int iArg);
    // src: GUESS (confidence: low) [0x0078edf0]
    void OnEvent_0078edf0(int iArg);
    // src: GUESS (confidence: low) [0x0078ee10]
    void OnEvent_0078ee10(int iArg);
    // src: GUESS (confidence: low) [0x0078f060]
    void OnEvent_0078f060(int iArg);
};

// src: GUESS (confidence: low)
template <class T, class Arg>
struct HandlerDelegate_0078f3c0
{
    int m_iUnused;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};

void HandlerSet_0078f220::RegisterHandlers()
{
    {
        HandlerDelegate_0078f3c0<HandlerSet_0078f220, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078f220::OnEvent_0078df00;
        kDelegate.m_pTarget = this;
        PostNetSession_00721f80((int)&kDelegate);
    }
    {
        HandlerDelegate_0078f3c0<HandlerSet_0078f220, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078f220::OnEvent_0078df20;
        kDelegate.m_pTarget = this;
        PostNetSession_0058ac80((int)&kDelegate);
    }
    {
        HandlerDelegate_0078f3c0<HandlerSet_0078f220, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078f220::OnEvent_0078dee0;
        kDelegate.m_pTarget = this;
        PostNetSession_00722950((int)&kDelegate);
    }
    {
        HandlerDelegate_0078f3c0<HandlerSet_0078f220, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078f220::OnEvent_0078ded0;
        kDelegate.m_pTarget = this;
        PostNetSession_004c9d70((int)&kDelegate);
    }
    {
        HandlerDelegate_0078f3c0<HandlerSet_0078f220, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078f220::OnEvent_0078df10;
        kDelegate.m_pTarget = this;
        PostNetSession_00721200((int)&kDelegate);
    }
    {
        HandlerDelegate_0078f3c0<HandlerSet_0078f220, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078f220::OnEvent_0078de80;
        kDelegate.m_pTarget = this;
        PostNetSession_007225f0((int)&kDelegate);
    }
    {
        HandlerDelegate_0078f3c0<Stepper_0078deb0, int> kDelegate;
        kDelegate.m_pfnMethod = &Stepper_0078deb0::Refresh;
        kDelegate.m_pTarget = reinterpret_cast<Stepper_0078deb0*>(this);
        PostNetSession_00722650((int)&kDelegate);
    }
    {
        HandlerDelegate_0078f3c0<HandlerSet_0078f220, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078f220::OnEvent_0078edf0;
        kDelegate.m_pTarget = this;
        PostNetSession_00601840((int)&kDelegate);
    }
    {
        HandlerDelegate_0078f3c0<HandlerSet_0078f220, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078f220::OnEvent_0078ee10;
        kDelegate.m_pTarget = this;
        PostNetSession_00720a10((int)&kDelegate);
    }
    {
        HandlerDelegate_0078f3c0<HandlerSet_0078f220, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078f220::OnEvent_0078f060;
        kDelegate.m_pTarget = this;
        PostNetSession_004c9e90((int)&kDelegate);
    }
}
