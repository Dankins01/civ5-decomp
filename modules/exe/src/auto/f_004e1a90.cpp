// Takes this object's 10 message handlers back out, one after another: the same small record of an
// object and the method to call on it, handed to each message's unregister call.

// src: GUESS (confidence: low) [0x004d64d0]
int GetMessageIndex_004d64d0();

struct Delegate_004dfaa0;
// src: GUESS (confidence: low) [0x004dfaa0]
void UnregisterMessage_004dfaa0(unsigned int uMessage, const Delegate_004dfaa0& kDelegate);

struct OverlaySettings_004da9e0;

struct Delegate_005ca2f0;
// src: GUESS (confidence: low) [0x004dfba0]
void Attach1_005ca2f0(const Delegate_005ca2f0& kDelegate);

struct Delegate_00710ec0;
// src: GUESS (confidence: low) [0x004dfca0]
void Unregister_00710ec0(const Delegate_00710ec0& kDelegate);

struct Delegate_00710fb0;
// src: GUESS (confidence: low) [0x004dfda0]
void Unregister_00710fb0(const Delegate_00710fb0& kDelegate);

struct Delegate_00711a00;
// src: GUESS (confidence: low) [0x004dfea0]
void Unregister_00711a00(const Delegate_00711a00& kDelegate);

struct Delegate_004dffa0;
// src: GUESS (confidence: low) [0x004dffa0]
void Unregister_004dffa0(const Delegate_004dffa0& kDelegate);

struct Delegate_004e00a0;
// src: GUESS (confidence: low) [0x004e00a0]
void Unregister_004e00a0(const Delegate_004e00a0& kDelegate);

struct Delegate_00712630;
// src: GUESS (confidence: low) [0x004e01a0]
void Unregister_00712630(const Delegate_00712630& kDelegate);

struct Delegate_00714f70;
// src: GUESS (confidence: low) [0x004e02a0]
void Unregister_00714f70(const Delegate_00714f70& kDelegate);

struct Delegate_004e03a0;
// src: GUESS (confidence: low) [0x004e03a0]
void Unregister_004e03a0(const Delegate_004e03a0& kDelegate);

// Another file's name for the code at the handler's address; only what this needs is declared.
// src: GUESS (confidence: low)
class HexOverlay_004da9e0
{
public:
    // src: GUESS (confidence: low) [0x004da9e0]
    void SetSettings(const OverlaySettings_004da9e0& arg);
};

// src: GUESS (confidence: low)
class HandlerSet_004e1a90
{
public:
    // src: GUESS (confidence: low) [0x004e1a90]
    void UnregisterHandlers();
    // src: GUESS (confidence: low) [0x004dd1e0]
    void OnEvent_004dd1e0(int iArg);
    // src: GUESS (confidence: low) [0x004da1c0]
    void OnEvent_004da1c0(int iArg);
    // src: GUESS (confidence: low) [0x004da1d0]
    void OnEvent_004da1d0(int iArg);
    // src: GUESS (confidence: low) [0x004e1050]
    void OnEvent_004e1050(int iArg);
    // src: GUESS (confidence: low) [0x004e0660]
    void OnEvent_004e0660(int iArg);
    // src: GUESS (confidence: low) [0x004da1e0]
    void OnEvent_004da1e0(int iArg);
    // src: GUESS (confidence: low) [0x004ddea0]
    void OnEvent_004ddea0(int iArg);
    // src: GUESS (confidence: low) [0x004dbe10]
    void OnEvent_004dbe10(int iArg);
    // src: GUESS (confidence: low) [0x004e06f0]
    void OnEvent_004e06f0(int iArg);
};

// src: GUESS (confidence: low)
template <class T, class Arg>
struct HandlerDelegate_004e1a90
{
    int m_iUnused;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};

void HandlerSet_004e1a90::UnregisterHandlers()
{
    {
        unsigned int uMessage = GetMessageIndex_004d64d0();
        if (uMessage < 0xac)
        {
            HandlerDelegate_004e1a90<HandlerSet_004e1a90, int> kDelegate;
            kDelegate.m_pfnMethod = &HandlerSet_004e1a90::OnEvent_004dd1e0;
            kDelegate.m_pTarget = this;
            UnregisterMessage_004dfaa0(uMessage, reinterpret_cast<const Delegate_004dfaa0&>(kDelegate));
        }
    }
    {
        HandlerDelegate_004e1a90<HexOverlay_004da9e0, const OverlaySettings_004da9e0&> kDelegate;
        kDelegate.m_pfnMethod = &HexOverlay_004da9e0::SetSettings;
        kDelegate.m_pTarget = reinterpret_cast<HexOverlay_004da9e0*>(this);
        Attach1_005ca2f0(reinterpret_cast<const Delegate_005ca2f0&>(kDelegate));
    }
    {
        HandlerDelegate_004e1a90<HandlerSet_004e1a90, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004e1a90::OnEvent_004da1c0;
        kDelegate.m_pTarget = this;
        Unregister_00710ec0(reinterpret_cast<const Delegate_00710ec0&>(kDelegate));
    }
    {
        HandlerDelegate_004e1a90<HandlerSet_004e1a90, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004e1a90::OnEvent_004da1d0;
        kDelegate.m_pTarget = this;
        Unregister_00710fb0(reinterpret_cast<const Delegate_00710fb0&>(kDelegate));
    }
    {
        HandlerDelegate_004e1a90<HandlerSet_004e1a90, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004e1a90::OnEvent_004e1050;
        kDelegate.m_pTarget = this;
        Unregister_00711a00(reinterpret_cast<const Delegate_00711a00&>(kDelegate));
    }
    {
        HandlerDelegate_004e1a90<HandlerSet_004e1a90, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004e1a90::OnEvent_004e0660;
        kDelegate.m_pTarget = this;
        Unregister_004dffa0(reinterpret_cast<const Delegate_004dffa0&>(kDelegate));
    }
    {
        HandlerDelegate_004e1a90<HandlerSet_004e1a90, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004e1a90::OnEvent_004da1e0;
        kDelegate.m_pTarget = this;
        Unregister_004e00a0(reinterpret_cast<const Delegate_004e00a0&>(kDelegate));
    }
    {
        HandlerDelegate_004e1a90<HandlerSet_004e1a90, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004e1a90::OnEvent_004ddea0;
        kDelegate.m_pTarget = this;
        Unregister_00712630(reinterpret_cast<const Delegate_00712630&>(kDelegate));
    }
    {
        HandlerDelegate_004e1a90<HandlerSet_004e1a90, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004e1a90::OnEvent_004dbe10;
        kDelegate.m_pTarget = this;
        Unregister_00714f70(reinterpret_cast<const Delegate_00714f70&>(kDelegate));
    }
    {
        HandlerDelegate_004e1a90<HandlerSet_004e1a90, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004e1a90::OnEvent_004e06f0;
        kDelegate.m_pTarget = this;
        Unregister_004e03a0(reinterpret_cast<const Delegate_004e03a0&>(kDelegate));
    }
}
