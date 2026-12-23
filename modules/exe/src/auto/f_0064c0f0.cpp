// Takes this object's 9 message handlers back out, one after another: the same small record of an
// object and the method to call on it, handed to each message's unregister call.

struct DataBlock_006561f0;

struct Delegate_005ca2f0;
// src: GUESS (confidence: low) [0x004dfba0]
void Attach1_005ca2f0(const Delegate_005ca2f0& kDelegate);

struct Delegate_00716140;
// src: GUESS (confidence: low) [0x005d0070]
void Unregister_00716140(const Delegate_00716140& kDelegate);

struct Delegate_0064ae00;
// src: GUESS (confidence: low) [0x0064ae00]
void Unregister_0064ae00(const Delegate_0064ae00& kDelegate);

struct Delegate_0071c950;
// src: GUESS (confidence: low) [0x005d0e70]
void Unregister_0071c950(const Delegate_0071c950& kDelegate);

struct Delegate_0064af00;
// src: GUESS (confidence: low) [0x0064af00]
void Unregister_0064af00(const Delegate_0064af00& kDelegate);

struct Delegate_0064b000;
// src: GUESS (confidence: low) [0x0064b000]
void Unregister_0064b000(const Delegate_0064b000& kDelegate);

struct Delegate_0064b100;
// src: GUESS (confidence: low) [0x0064b100]
void Unregister_0064b100(const Delegate_0064b100& kDelegate);

struct Delegate_0064b200;
// src: GUESS (confidence: low) [0x0064b200]
void Unregister_0064b200(const Delegate_0064b200& kDelegate);

struct Delegate_0064b300;
// src: GUESS (confidence: low) [0x0064b300]
void Unregister_0064b300(const Delegate_0064b300& kDelegate);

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
    // src: GUESS (confidence: low) [0x0064c0f0]
    void UnregisterHandlers();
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
};

// src: GUESS (confidence: low)
template <class T, class Arg>
struct HandlerDelegate_0064c0f0
{
    int m_iUnused;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};

void HandlerSet_0064c000::UnregisterHandlers()
{
    {
        HandlerDelegate_0064c0f0<Host_006561f0, const DataBlock_006561f0*> kDelegate;
        kDelegate.m_pfnMethod = &Host_006561f0::CopyData;
        kDelegate.m_pTarget = reinterpret_cast<Host_006561f0*>(this);
        Attach1_005ca2f0(reinterpret_cast<const Delegate_005ca2f0&>(kDelegate));
    }
    {
        HandlerDelegate_0064c0f0<HandlerSet_0064c000, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0064c000::OnEvent_0064b750;
        kDelegate.m_pTarget = this;
        Unregister_00716140(reinterpret_cast<const Delegate_00716140&>(kDelegate));
    }
    {
        HandlerDelegate_0064c0f0<HandlerSet_0064c000, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0064c000::OnEvent_0064b910;
        kDelegate.m_pTarget = this;
        Unregister_0064ae00(reinterpret_cast<const Delegate_0064ae00&>(kDelegate));
    }
    {
        HandlerDelegate_0064c0f0<HandlerSet_0064c000, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0064c000::OnEvent_0064ba20;
        kDelegate.m_pTarget = this;
        Unregister_0071c950(reinterpret_cast<const Delegate_0071c950&>(kDelegate));
    }
    {
        HandlerDelegate_0064c0f0<HandlerSet_0064c000, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0064c000::OnEvent_0064bb50;
        kDelegate.m_pTarget = this;
        Unregister_0064af00(reinterpret_cast<const Delegate_0064af00&>(kDelegate));
    }
    {
        HandlerDelegate_0064c0f0<HandlerSet_0064c000, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0064c000::OnEvent_0064bc20;
        kDelegate.m_pTarget = this;
        Unregister_0064b000(reinterpret_cast<const Delegate_0064b000&>(kDelegate));
    }
    {
        HandlerDelegate_0064c0f0<HandlerSet_0064c000, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0064c000::OnEvent_0064bcf0;
        kDelegate.m_pTarget = this;
        Unregister_0064b100(reinterpret_cast<const Delegate_0064b100&>(kDelegate));
    }
    {
        HandlerDelegate_0064c0f0<HandlerSet_0064c000, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0064c000::OnEvent_0064bd90;
        kDelegate.m_pTarget = this;
        Unregister_0064b200(reinterpret_cast<const Delegate_0064b200&>(kDelegate));
    }
    {
        HandlerDelegate_0064c0f0<HandlerSet_0064c000, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0064c000::OnEvent_0064b860;
        kDelegate.m_pTarget = this;
        Unregister_0064b300(reinterpret_cast<const Delegate_0064b300&>(kDelegate));
    }
}
