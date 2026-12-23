// Takes this object's 5 message handlers back out, one after another: the same small record of an
// object and the method to call on it, handed to each message's unregister call.

struct Delegate_00715e70;
// src: GUESS (confidence: low) [0x005cef70]
void Unregister_00715e70(const Delegate_00715e70& kDelegate);

struct Delegate_00716050;
// src: GUESS (confidence: low) [0x005cf170]
void Unregister_00716050(const Delegate_00716050& kDelegate);

struct Delegate_0062b480;
// src: GUESS (confidence: low) [0x0062b480]
void Unregister_0062b480(const Delegate_0062b480& kDelegate);

// src: GUESS (confidence: low) [0x004d6480]
int GetMessageIndex_004d6480();

struct Delegate_006579c0;
// src: GUESS (confidence: low) [0x006579c0]
void UnregisterMessage_006579c0(unsigned int uMessage, const Delegate_006579c0& kDelegate);

// src: GUESS (confidence: low) [0x004d6490]
int GetMessageIndex_004d6490();

// src: GUESS (confidence: low)
class HandlerSet_0062b580
{
public:
    // src: GUESS (confidence: low) [0x0062b580]
    void UnregisterHandlers();
    // src: GUESS (confidence: low) [0x0062b3a0]
    void OnEvent_0062b3a0(int iArg);
    // src: GUESS (confidence: low) [0x0062b410]
    void OnEvent_0062b410(int iArg);
    // src: GUESS (confidence: low) [0x0062b3d0]
    void OnEvent_0062b3d0(int iArg);
    // src: GUESS (confidence: low) [0x0062b360]
    void OnEvent_0062b360(int iArg);
};

// src: GUESS (confidence: low)
struct HandlerDelegate_0062b580
{
    int m_iUnused;  // src: GUESS (confidence: low)
    HandlerSet_0062b580* m_pTarget;  // src: GUESS (confidence: low)
    void (HandlerSet_0062b580::*m_pfnMethod)(int iArg);  // src: GUESS (confidence: low)
};

void HandlerSet_0062b580::UnregisterHandlers()
{
    {
        HandlerDelegate_0062b580 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0062b580::OnEvent_0062b3a0;
        kDelegate.m_pTarget = this;
        Unregister_00715e70(reinterpret_cast<const Delegate_00715e70&>(kDelegate));
    }
    {
        HandlerDelegate_0062b580 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0062b580::OnEvent_0062b3a0;
        kDelegate.m_pTarget = this;
        Unregister_00716050(reinterpret_cast<const Delegate_00716050&>(kDelegate));
    }
    {
        HandlerDelegate_0062b580 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0062b580::OnEvent_0062b410;
        kDelegate.m_pTarget = this;
        Unregister_0062b480(reinterpret_cast<const Delegate_0062b480&>(kDelegate));
    }
    {
        unsigned int uMessage = GetMessageIndex_004d6480();
        if (uMessage < 0x9f)
        {
            HandlerDelegate_0062b580 kDelegate;
            kDelegate.m_pfnMethod = &HandlerSet_0062b580::OnEvent_0062b3d0;
            kDelegate.m_pTarget = this;
            UnregisterMessage_006579c0(uMessage, reinterpret_cast<const Delegate_006579c0&>(kDelegate));
        }
    }
    {
        unsigned int uMessage = GetMessageIndex_004d6490();
        if (uMessage < 0x9f)
        {
            HandlerDelegate_0062b580 kDelegate;
            kDelegate.m_pfnMethod = &HandlerSet_0062b580::OnEvent_0062b360;
            kDelegate.m_pTarget = this;
            UnregisterMessage_006579c0(uMessage, reinterpret_cast<const Delegate_006579c0&>(kDelegate));
        }
    }
}
