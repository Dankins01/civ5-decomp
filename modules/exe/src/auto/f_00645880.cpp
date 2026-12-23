// Takes this object's 4 message handlers back out, one after another: the same small record of an
// object and the method to call on it, handed to each message's unregister call.

struct Delegate_004c7450;
// src: GUESS (confidence: low) [0x004c7450]
void Unregister_004c7450(const Delegate_004c7450& kDelegate);

struct Delegate_00644ef0;
// src: GUESS (confidence: low) [0x00644ef0]
void Unregister_00644ef0(const Delegate_00644ef0& kDelegate);

struct Delegate_00644ff0;
// src: GUESS (confidence: low) [0x00644ff0]
void Unregister_00644ff0(const Delegate_00644ff0& kDelegate);

struct Delegate_006450f0;
// src: GUESS (confidence: low) [0x006450f0]
void Unregister_006450f0(const Delegate_006450f0& kDelegate);

// src: GUESS (confidence: low) [0x00644a20]
void* AllocTrace_00644a20();

// src: GUESS (confidence: low)
class HandlerSet_00645880
{
public:
    // src: GUESS (confidence: low) [0x00645880]
    void UnregisterHandlers();
    // src: GUESS (confidence: low) [0x00644b90]
    void OnEvent_00644b90(int iArg);
    // src: GUESS (confidence: low) [0x00644c30]
    void OnEvent_00644c30(int iArg);
    // src: GUESS (confidence: low) [0x00644850]
    void OnEvent_00644850(int iArg);
    // src: GUESS (confidence: low) [0x006448a0]
    void OnEvent_006448a0(int iArg);

    char m_acPad00[0x8];  // src: GUESS (confidence: low)
    void** m_ppBegin;  // src: GUESS (confidence: low)
    void** m_ppEnd;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct HandlerDelegate_00645880
{
    int m_i00;  // src: GUESS (confidence: low)
    HandlerSet_00645880* m_pTarget;  // src: GUESS (confidence: low)
    void (HandlerSet_00645880::*m_pfnMethod)(int iArg);  // src: GUESS (confidence: low)
};

void HandlerSet_00645880::UnregisterHandlers()
{
    if (m_ppEnd - m_ppBegin == 0)
    {
        {
            HandlerDelegate_00645880 kDelegate;
            kDelegate.m_pfnMethod = &HandlerSet_00645880::OnEvent_00644b90;
            kDelegate.m_pTarget = this;
            kDelegate.m_i00 = 1;
            Unregister_004c7450(reinterpret_cast<const Delegate_004c7450&>(kDelegate));
        }
        {
            HandlerDelegate_00645880 kDelegate;
            kDelegate.m_pfnMethod = &HandlerSet_00645880::OnEvent_00644c30;
            kDelegate.m_pTarget = this;
            Unregister_00644ef0(reinterpret_cast<const Delegate_00644ef0&>(kDelegate));
        }
        {
            HandlerDelegate_00645880 kDelegate;
            kDelegate.m_pfnMethod = &HandlerSet_00645880::OnEvent_00644850;
            kDelegate.m_pTarget = this;
            Unregister_00644ff0(reinterpret_cast<const Delegate_00644ff0&>(kDelegate));
        }
        {
            HandlerDelegate_00645880 kDelegate;
            kDelegate.m_pfnMethod = &HandlerSet_00645880::OnEvent_006448a0;
            kDelegate.m_pTarget = this;
            Unregister_006450f0(reinterpret_cast<const Delegate_006450f0&>(kDelegate));
        }
        AllocTrace_00644a20();
    }
}
