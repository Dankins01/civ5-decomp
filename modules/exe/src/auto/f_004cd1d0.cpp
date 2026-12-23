// Takes this object's 11 message handlers back out, one after another: the same small record of an
// object and the method to call on it, handed to each message's unregister call.

struct Delegate_00710bf0;
// src: GUESS (confidence: low) [0x004c8050]
void Unregister_00710bf0(const Delegate_00710bf0& kDelegate);

struct Delegate_00711280;
// src: GUESS (confidence: low) [0x004c8150]
void Unregister_00711280(const Delegate_00711280& kDelegate);

struct DataBlock_004bbdf0;

struct Delegate_00711370;
// src: GUESS (confidence: low) [0x004c8250]
void Unregister_00711370(const Delegate_00711370& kDelegate);

struct Delegate_00711460;
// src: GUESS (confidence: low) [0x004c8350]
void Unregister_00711460(const Delegate_00711460& kDelegate);

struct Delegate_00711550;
// src: GUESS (confidence: low) [0x004c8450]
void Unregister_00711550(const Delegate_00711550& kDelegate);

struct Delegate_0071f560;
// src: GUESS (confidence: low) [0x0049a510]
void Unregister_0071f560(const Delegate_0071f560& kDelegate);

struct Delegate_0071cd10;
// src: GUESS (confidence: low) [0x004c8550]
void Unregister_0071cd10(const Delegate_0071cd10& kDelegate);

struct Delegate_007187b0;
// src: GUESS (confidence: low) [0x004c8650]
void Unregister_007187b0(const Delegate_007187b0& kDelegate);

struct Delegate_007186c0;
// src: GUESS (confidence: low) [0x004c8750]
void Unregister_007186c0(const Delegate_007186c0& kDelegate);

struct Delegate_0071c4a0;
// src: GUESS (confidence: low) [0x004c8850]
void Unregister_0071c4a0(const Delegate_0071c4a0& kDelegate);

struct Delegate_004c7450;
// src: GUESS (confidence: low) [0x004c7450]
void Unregister_004c7450(const Delegate_004c7450& kDelegate);

// Another file's name for the code at the handler's address; only what this needs is declared.
// src: GUESS (confidence: low)
class Owner_004c0f60
{
public:
    // src: GUESS (confidence: low) [0x004c0f60]
    void SetName(const char* arg);
};

// Another file's name for the code at the handler's address; only what this needs is declared.
// src: GUESS (confidence: low)
class Host_004bbdf0
{
public:
    // src: GUESS (confidence: low) [0x004c0fa0]
    void CopyData(const DataBlock_004bbdf0* arg);
};

// src: GUESS (confidence: low)
class HandlerSet_004cd0c0
{
public:
    // src: GUESS (confidence: low) [0x004cd1d0]
    void UnregisterHandlers();
    // src: GUESS (confidence: low) [0x004c5950]
    void OnEvent_004c5950(int iArg);
    // src: GUESS (confidence: low) [0x004c0fc0]
    void OnEvent_004c0fc0(int iArg);
    // src: GUESS (confidence: low) [0x004bfa80]
    void OnEvent_004bfa80(int iArg);
    // src: GUESS (confidence: low) [0x004bf9c0]
    void OnEvent_004bf9c0(int iArg);
    // src: GUESS (confidence: low) [0x004c8950]
    void OnEvent_004c8950(int iArg);
    // src: GUESS (confidence: low) [0x004c0090]
    void OnEvent_004c0090(int iArg);
    // src: GUESS (confidence: low) [0x004c17e0]
    void OnEvent_004c17e0(int iArg);
    // src: GUESS (confidence: low) [0x004cb2d0]
    void OnEvent_004cb2d0(int iArg);
    // src: GUESS (confidence: low) [0x004c65e0]
    void OnEvent_004c65e0(int iArg);
};

// src: GUESS (confidence: low)
template <class T, class Arg>
struct HandlerDelegate_004cd1d0
{
    int m_i00;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};

void HandlerSet_004cd0c0::UnregisterHandlers()
{
    {
        HandlerDelegate_004cd1d0<HandlerSet_004cd0c0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004cd0c0::OnEvent_004c5950;
        kDelegate.m_pTarget = this;
        Unregister_00710bf0(reinterpret_cast<const Delegate_00710bf0&>(kDelegate));
    }
    {
        HandlerDelegate_004cd1d0<Owner_004c0f60, const char*> kDelegate;
        kDelegate.m_pfnMethod = &Owner_004c0f60::SetName;
        kDelegate.m_pTarget = reinterpret_cast<Owner_004c0f60*>(this);
        Unregister_00711280(reinterpret_cast<const Delegate_00711280&>(kDelegate));
    }
    {
        HandlerDelegate_004cd1d0<Host_004bbdf0, const DataBlock_004bbdf0*> kDelegate;
        kDelegate.m_pfnMethod = &Host_004bbdf0::CopyData;
        kDelegate.m_pTarget = reinterpret_cast<Host_004bbdf0*>(this);
        Unregister_00711370(reinterpret_cast<const Delegate_00711370&>(kDelegate));
    }
    {
        HandlerDelegate_004cd1d0<HandlerSet_004cd0c0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004cd0c0::OnEvent_004c0fc0;
        kDelegate.m_pTarget = this;
        Unregister_00711460(reinterpret_cast<const Delegate_00711460&>(kDelegate));
    }
    {
        HandlerDelegate_004cd1d0<HandlerSet_004cd0c0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004cd0c0::OnEvent_004bfa80;
        kDelegate.m_pTarget = this;
        Unregister_00711550(reinterpret_cast<const Delegate_00711550&>(kDelegate));
    }
    {
        HandlerDelegate_004cd1d0<HandlerSet_004cd0c0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004cd0c0::OnEvent_004bf9c0;
        kDelegate.m_pTarget = this;
        Unregister_0071f560(reinterpret_cast<const Delegate_0071f560&>(kDelegate));
    }
    {
        HandlerDelegate_004cd1d0<HandlerSet_004cd0c0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004cd0c0::OnEvent_004c8950;
        kDelegate.m_pTarget = this;
        Unregister_0071cd10(reinterpret_cast<const Delegate_0071cd10&>(kDelegate));
    }
    {
        HandlerDelegate_004cd1d0<HandlerSet_004cd0c0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004cd0c0::OnEvent_004c0090;
        kDelegate.m_pTarget = this;
        Unregister_007187b0(reinterpret_cast<const Delegate_007187b0&>(kDelegate));
    }
    {
        HandlerDelegate_004cd1d0<HandlerSet_004cd0c0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004cd0c0::OnEvent_004c17e0;
        kDelegate.m_pTarget = this;
        Unregister_007186c0(reinterpret_cast<const Delegate_007186c0&>(kDelegate));
    }
    {
        HandlerDelegate_004cd1d0<HandlerSet_004cd0c0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004cd0c0::OnEvent_004cb2d0;
        kDelegate.m_pTarget = this;
        Unregister_0071c4a0(reinterpret_cast<const Delegate_0071c4a0&>(kDelegate));
    }
    {
        HandlerDelegate_004cd1d0<HandlerSet_004cd0c0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004cd0c0::OnEvent_004c65e0;
        kDelegate.m_pTarget = this;
        kDelegate.m_i00 = 0;
        Unregister_004c7450(reinterpret_cast<const Delegate_004c7450&>(kDelegate));
    }
}
