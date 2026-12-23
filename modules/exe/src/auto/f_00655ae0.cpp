// Takes this object's 8 message handlers back out, one after another: the same small record of an
// object and the method to call on it, handed to each message's unregister call.

struct DataBlock_006a4030;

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
class Host_006a4030
{
public:
    // src: GUESS (confidence: low) [0x00653b70]
    void CopyData(const DataBlock_006a4030* arg);
};

// src: GUESS (confidence: low)
class HandlerSet_00655a20
{
public:
    // src: GUESS (confidence: low) [0x00655ae0]
    void UnregisterHandlers();
    // src: GUESS (confidence: low) [0x00654f10]
    void OnEvent_00654f10(int iArg);
    // src: GUESS (confidence: low) [0x00654fb0]
    void OnEvent_00654fb0(int iArg);
    // src: GUESS (confidence: low) [0x00655040]
    void OnEvent_00655040(int iArg);
    // src: GUESS (confidence: low) [0x006550b0]
    void OnEvent_006550b0(int iArg);
    // src: GUESS (confidence: low) [0x00655140]
    void OnEvent_00655140(int iArg);
    // src: GUESS (confidence: low) [0x00655890]
    void OnEvent_00655890(int iArg);
    // src: GUESS (confidence: low) [0x00655480]
    void OnEvent_00655480(int iArg);
};

// src: GUESS (confidence: low)
template <class T, class Arg>
struct HandlerDelegate_00655ae0
{
    int m_iUnused;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};

void HandlerSet_00655a20::UnregisterHandlers()
{
    {
        HandlerDelegate_00655ae0<Host_006a4030, const DataBlock_006a4030*> kDelegate;
        kDelegate.m_pfnMethod = &Host_006a4030::CopyData;
        kDelegate.m_pTarget = reinterpret_cast<Host_006a4030*>(this);
        Attach1_005ca2f0(reinterpret_cast<const Delegate_005ca2f0&>(kDelegate));
    }
    {
        HandlerDelegate_00655ae0<HandlerSet_00655a20, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00655a20::OnEvent_00654f10;
        kDelegate.m_pTarget = this;
        Unregister_00715600(reinterpret_cast<const Delegate_00715600&>(kDelegate));
    }
    {
        HandlerDelegate_00655ae0<HandlerSet_00655a20, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00655a20::OnEvent_00654fb0;
        kDelegate.m_pTarget = this;
        Unregister_007156f0(reinterpret_cast<const Delegate_007156f0&>(kDelegate));
    }
    {
        HandlerDelegate_00655ae0<HandlerSet_00655a20, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00655a20::OnEvent_00655040;
        kDelegate.m_pTarget = this;
        Unregister_007159c0(reinterpret_cast<const Delegate_007159c0&>(kDelegate));
    }
    {
        HandlerDelegate_00655ae0<HandlerSet_00655a20, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00655a20::OnEvent_006550b0;
        kDelegate.m_pTarget = this;
        Unregister_00715ab0(reinterpret_cast<const Delegate_00715ab0&>(kDelegate));
    }
    {
        HandlerDelegate_00655ae0<HandlerSet_00655a20, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00655a20::OnEvent_00655140;
        kDelegate.m_pTarget = this;
        Unregister_00714610(reinterpret_cast<const Delegate_00714610&>(kDelegate));
    }
    {
        HandlerDelegate_00655ae0<HandlerSet_00655a20, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00655a20::OnEvent_00655890;
        kDelegate.m_pTarget = this;
        Unregister_00717f40(reinterpret_cast<const Delegate_00717f40&>(kDelegate));
    }
    {
        HandlerDelegate_00655ae0<HandlerSet_00655a20, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00655a20::OnEvent_00655480;
        kDelegate.m_pTarget = this;
        Unregister_00718a80(reinterpret_cast<const Delegate_00718a80&>(kDelegate));
    }
}
