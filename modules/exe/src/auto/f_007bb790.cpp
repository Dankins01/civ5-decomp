// c5d-cflags: -/arch:SSE2
#include <string.h>
// src: GUESS (confidence: low)
struct CriticalSection_007bb790 {
    int m_ai00[6];  // src: GUESS (confidence: low)
};
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection_007bb790* pkSection);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection_007bb790* pkSection);
}
// src: GUESS (confidence: low)
struct Event_007bb790 {
    int m_iType;  // src: GUESS (confidence: low)
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_iD;  // src: GUESS (confidence: low)
    int m_iE;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Events_007bb790 {
public:
    // src: GUESS (confidence: low) [0x007bb630]
    void Push(const Event_007bb790& kEvent);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_007bb790 {
public:
    virtual void Unused0();
    virtual void Unused1();
    virtual void Unused2();
    virtual void Unused3();
    virtual void Unused4();
    virtual void Unused5();
    virtual void Unused6();
    virtual void Unused7();
    virtual void Unused8();
    virtual void Unused9();
    virtual void Unused10();
    virtual void Unused11();
    virtual void Unused12();
    virtual void Unused13();
    virtual void Wake();
    int m_ai04[17];  // src: GUESS (confidence: low)
    CriticalSection_007bb790 m_kLock;  // src: GUESS (confidence: low)
    Events_007bb790 m_kEvents;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007bb790]
int __stdcall Post_007bb790(int iA, int iB, Host_007bb790* pkHost)
{
    Event_007bb790 kEvent;
    memset(&kEvent, 0, sizeof(kEvent));
    EnterCriticalSection(&pkHost->m_kLock);
    kEvent.m_iType = 0;
    kEvent.m_iA = iA;
    kEvent.m_iB = iB;
    pkHost->m_kEvents.Push(kEvent);
    LeaveCriticalSection(&pkHost->m_kLock);
    pkHost->Wake();
    return 0;
}
