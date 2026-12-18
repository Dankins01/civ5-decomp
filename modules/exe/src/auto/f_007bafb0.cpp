// Stops the service user: calls its stop hook, drops one service reference (shutting the service
// down when that was the last one), and clears its handle.

#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// src: GUESS (confidence: low) [0x02c63adc]
extern LONG g_lServiceRefs_02c63adc;

// src: GUESS (confidence: low) [0x0088980f]
int ShutdownService_0088980f();

// src: GUESS (confidence: low)
class ServiceUser_007bafb0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused0();
    // src: GUESS (confidence: low)
    virtual void Unused1();
    // src: GUESS (confidence: low)
    virtual void Unused2();
    // src: GUESS (confidence: low)
    virtual void Unused3();
    // src: GUESS (confidence: low)
    virtual void Unused4();
    // src: GUESS (confidence: low)
    virtual void Unused5();
    // src: GUESS (confidence: low)
    virtual void Unused6();
    // src: GUESS (confidence: low)
    virtual void Unused7();
    // src: GUESS (confidence: low)
    virtual void Unused8();
    // src: GUESS (confidence: low)
    virtual void Unused9();
    // src: GUESS (confidence: low)
    virtual void Unused10();
    // src: GUESS (confidence: low)
    virtual void Unused11();
    // src: GUESS (confidence: low)
    virtual void Unused12();
    // src: GUESS (confidence: low)
    virtual void Unused13();
    // src: GUESS (confidence: low)
    virtual void Unused14();
    // src: GUESS (confidence: low)
    virtual void Unused15();
    // src: GUESS (confidence: low)
    virtual void OnStop();

    // src: GUESS (confidence: low) [0x007bafb0]
    void Stop();

    // src: GUESS (confidence: low)
    char m_pad04[0x40];
    // src: GUESS (confidence: low)
    void* m_pHandle;
};

void ServiceUser_007bafb0::Stop()
{
    OnStop();
    if (InterlockedDecrement(&g_lServiceRefs_02c63adc) == 0)
        ShutdownService_0088980f();
    m_pHandle = 0;
}
