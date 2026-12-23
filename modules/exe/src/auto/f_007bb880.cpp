// c5d-cflags: -/arch:SSE2 +/arch:SSE -/EHsc -/GL
// Starts a network service: makes the default helpers the options ask for, starts the socket library for
// the first service, takes over the options and calls the service's own start.
#include <string.h>

// src: LIB [0x00939418]
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long* plValue);
// src: LIB [0x009393dc]
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long* plValue);
// src: LIB [0x00939410]
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ulMilliseconds);
// src: GUESS (confidence: low) [0x02c63adc]
extern long g_lServiceRefs_02c63adc;
// src: GUESS (confidence: low) [0x008897e0]
int StartSockets_008897e0();

// src: GUESS (confidence: low)
class Receiver_007bb880
{
public:
    // src: GUESS (confidence: low) [0x007bbdd0]
    Receiver_007bb880();
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void Start();
    char m_ac04[0x1b04];
};
// src: GUESS (confidence: low)
class Sender_007bb880
{
public:
    // src: GUESS (confidence: low) [0x007bbd00]
    Sender_007bb880();
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void Start();
    char m_ac04[0x4b024];
};
// src: GUESS (confidence: low)
class FieldOwner_00454710
{
public:
    // src: GUESS (confidence: low) [0x007bbf00]
    void SetField58(int iValue);
};

// src: GUESS (confidence: low)
struct Options_007bb880
{
    __forceinline void Clear()
    {
        memset(this, 0, sizeof(*this));
    }
    int m_i00;
    int m_i04;
    int m_i08;
    int m_i0c;
    int m_i10;
    int m_i14;
    int m_iFlags;                       // +0x18
    int m_i1c;
    void(__cdecl* m_pfnNotify)();       // +0x20
    void* m_pContext;                   // +0x24
};
// src: GUESS (confidence: low) [0x007bb710]
void DefaultNotify_007bb710();

// src: GUESS (confidence: low)
class Service_007bb880
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void v03();
    // src: GUESS (confidence: low)
    virtual void v04();
    // src: GUESS (confidence: low)
    virtual void v05();
    // src: GUESS (confidence: low)
    virtual void Stop();
    // src: GUESS (confidence: low)
    virtual void v07();
    // src: GUESS (confidence: low)
    virtual void v08();
    // src: GUESS (confidence: low)
    virtual void v09();
    // src: GUESS (confidence: low)
    virtual void v0a();
    // src: GUESS (confidence: low)
    virtual void v0b();
    // src: GUESS (confidence: low)
    virtual void v0c();
    // src: GUESS (confidence: low)
    virtual void v0d();
    // src: GUESS (confidence: low)
    virtual void v0e();
    // src: GUESS (confidence: low)
    virtual void OnStart();
    // src: GUESS (confidence: low)
    virtual void v10();
    // src: GUESS (confidence: low)
    virtual FieldOwner_00454710* CreateReceiverSocket();
    // src: GUESS (confidence: low)
    virtual FieldOwner_00454710* CreateSenderSocket();
    // src: GUESS (confidence: low) [0x007bb880]
    int Start(Options_007bb880* pOptions, int iArg);

    int m_iState;                       // +0x04
    FieldOwner_00454710* m_pSendSocket;  // +0x08
    Sender_007bb880* m_pSender;         // +0x0c
    FieldOwner_00454710* m_pReceiveSocket;  // +0x10
    Receiver_007bb880* m_pReceiver;     // +0x14
    int m_i18;
    Options_007bb880 m_kOptions;        // +0x1c
    int m_iArg;                         // +0x44
};

int Service_007bb880::Start(Options_007bb880* pOptions, int iArg)
{
    if (pOptions->m_iFlags == 0 || (pOptions->m_iFlags & 1))
    {
        m_pReceiveSocket = CreateReceiverSocket();
        m_pReceiver = new Receiver_007bb880;
        m_pReceiver->Start();
        m_pReceiveSocket->SetField58((int)m_pReceiver);
    }
    if (pOptions->m_iFlags & 2)
    {
        m_pSendSocket = CreateSenderSocket();
        m_pSender = new Sender_007bb880;
        m_pSender->Start();
        m_pSendSocket->SetField58((int)m_pSender);
    }
    if (InterlockedIncrement(&g_lServiceRefs_02c63adc) == 1 && StartSockets_008897e0() != 0)
    {
        InterlockedDecrement(&g_lServiceRefs_02c63adc);
        return 0;
    }
    m_kOptions.Clear();
    m_kOptions.m_i00 = 0;
    m_kOptions.m_pfnNotify = 0;
    m_kOptions.m_i04 = 0;
    m_kOptions.m_i08 = 0;
    m_kOptions.m_i14 = -1;
    m_kOptions.m_iFlags = 0;
    m_kOptions.m_i1c = 0;
    m_kOptions.m_pContext = 0;
    m_kOptions = *pOptions;
    m_iArg = iArg;
    if (m_kOptions.m_pfnNotify == 0)
    {
        m_kOptions.m_pfnNotify = DefaultNotify_007bb710;
        m_kOptions.m_pContext = this;
    }
    OnStart();
    if (m_iState != -1)
    {
        Sleep(50);
        Stop();
    }
    return 1;
}
