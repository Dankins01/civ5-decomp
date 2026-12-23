// Takes this object's 10 message handlers back out, one after another: the same small record of an
// object and the method to call on it, handed to each message's unregister call.

struct DataBlock_0054ca40;

struct Delegate_005ca2f0;
// src: GUESS (confidence: low) [0x004dfba0]
void Attach1_005ca2f0(const Delegate_005ca2f0& kDelegate);

struct Delegate_00715600;
// src: GUESS (confidence: low) [0x00654760]
void Unregister_00715600(const Delegate_00715600& kDelegate);

struct Delegate_007156f0;
// src: GUESS (confidence: low) [0x00654860]
void Unregister_007156f0(const Delegate_007156f0& kDelegate);

struct Delegate_007159c0;
// src: GUESS (confidence: low) [0x004c7d50]
void Unregister_007159c0(const Delegate_007159c0& kDelegate);

struct Delegate_00715ab0;
// src: GUESS (confidence: low) [0x004c7e50]
void Unregister_00715ab0(const Delegate_00715ab0& kDelegate);

struct Delegate_00715420;
// src: GUESS (confidence: low) [0x005cec70]
void Unregister_00715420(const Delegate_00715420& kDelegate);

struct Delegate_00715510;
// src: GUESS (confidence: low) [0x005ced70]
void Unregister_00715510(const Delegate_00715510& kDelegate);

struct Delegate_00714610;
// src: GUESS (confidence: low) [0x00600090]
void Unregister_00714610(const Delegate_00714610& kDelegate);

struct Delegate_00717f40;
// src: GUESS (confidence: low) [0x005351c0]
void Unregister_00717f40(const Delegate_00717f40& kDelegate);

struct Delegate_00718a80;
// src: GUESS (confidence: low) [0x00654960]
void Unregister_00718a80(const Delegate_00718a80& kDelegate);

// Another file's name for the code at the handler's address; only what this needs is declared.
// src: GUESS (confidence: low)
class Host_0054ca40
{
public:
    // src: GUESS (confidence: low) [0x0065a7b0]
    void CopyData(const DataBlock_0054ca40* arg);
};

// src: GUESS (confidence: low)
class HandlerSet_0065c0d0
{
public:
    // src: GUESS (confidence: low) [0x0065c1c0]
    void UnregisterHandlers();
    // src: GUESS (confidence: low) [0x0065b270]
    void OnEvent_0065b270(int iArg);
    // src: GUESS (confidence: low) [0x0065b3c0]
    void OnEvent_0065b3c0(int iArg);
    // src: GUESS (confidence: low) [0x0065b450]
    void OnEvent_0065b450(int iArg);
    // src: GUESS (confidence: low) [0x0065b5c0]
    void OnEvent_0065b5c0(int iArg);
    // src: GUESS (confidence: low) [0x0065b650]
    void OnEvent_0065b650(int iArg);
    // src: GUESS (confidence: low) [0x0065b750]
    void OnEvent_0065b750(int iArg);
    // src: GUESS (confidence: low) [0x0065b7e0]
    void OnEvent_0065b7e0(int iArg);
    // src: GUESS (confidence: low) [0x0065bf30]
    void OnEvent_0065bf30(int iArg);
    // src: GUESS (confidence: low) [0x0065bb20]
    void OnEvent_0065bb20(int iArg);
};

// src: GUESS (confidence: low)
template <class T, class Arg>
struct HandlerDelegate_0065c1c0
{
    int m_iUnused;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};

void HandlerSet_0065c0d0::UnregisterHandlers()
{
    {
        HandlerDelegate_0065c1c0<Host_0054ca40, const DataBlock_0054ca40*> kDelegate;
        kDelegate.m_pfnMethod = &Host_0054ca40::CopyData;
        kDelegate.m_pTarget = reinterpret_cast<Host_0054ca40*>(this);
        Attach1_005ca2f0(reinterpret_cast<const Delegate_005ca2f0&>(kDelegate));
    }
    {
        HandlerDelegate_0065c1c0<HandlerSet_0065c0d0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065c0d0::OnEvent_0065b270;
        kDelegate.m_pTarget = this;
        Unregister_00715600(reinterpret_cast<const Delegate_00715600&>(kDelegate));
    }
    {
        HandlerDelegate_0065c1c0<HandlerSet_0065c0d0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065c0d0::OnEvent_0065b3c0;
        kDelegate.m_pTarget = this;
        Unregister_007156f0(reinterpret_cast<const Delegate_007156f0&>(kDelegate));
    }
    {
        HandlerDelegate_0065c1c0<HandlerSet_0065c0d0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065c0d0::OnEvent_0065b450;
        kDelegate.m_pTarget = this;
        Unregister_007159c0(reinterpret_cast<const Delegate_007159c0&>(kDelegate));
    }
    {
        HandlerDelegate_0065c1c0<HandlerSet_0065c0d0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065c0d0::OnEvent_0065b5c0;
        kDelegate.m_pTarget = this;
        Unregister_00715ab0(reinterpret_cast<const Delegate_00715ab0&>(kDelegate));
    }
    {
        HandlerDelegate_0065c1c0<HandlerSet_0065c0d0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065c0d0::OnEvent_0065b650;
        kDelegate.m_pTarget = this;
        Unregister_00715420(reinterpret_cast<const Delegate_00715420&>(kDelegate));
    }
    {
        HandlerDelegate_0065c1c0<HandlerSet_0065c0d0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065c0d0::OnEvent_0065b750;
        kDelegate.m_pTarget = this;
        Unregister_00715510(reinterpret_cast<const Delegate_00715510&>(kDelegate));
    }
    {
        HandlerDelegate_0065c1c0<HandlerSet_0065c0d0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065c0d0::OnEvent_0065b7e0;
        kDelegate.m_pTarget = this;
        Unregister_00714610(reinterpret_cast<const Delegate_00714610&>(kDelegate));
    }
    {
        HandlerDelegate_0065c1c0<HandlerSet_0065c0d0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065c0d0::OnEvent_0065bf30;
        kDelegate.m_pTarget = this;
        Unregister_00717f40(reinterpret_cast<const Delegate_00717f40&>(kDelegate));
    }
    {
        HandlerDelegate_0065c1c0<HandlerSet_0065c0d0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065c0d0::OnEvent_0065bb20;
        kDelegate.m_pTarget = this;
        Unregister_00718a80(reinterpret_cast<const Delegate_00718a80&>(kDelegate));
    }
}
