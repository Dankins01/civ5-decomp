// Registers this object's 4 message handlers, one after another: the same small record of an object
// and the method to call on it, handed to each message's register call (which takes the record's
// address as its value).

// src: GUESS (confidence: low) [0x00650680]
void PostNetSession_00650680(int value);

// src: GUESS (confidence: low) [0x006506e0]
void PostNetSession_006506e0(int value);

// src: GUESS (confidence: low) [0x00650740]
void PostNetSession_00650740(int value);

// src: GUESS (confidence: low) [0x006507a0]
void PostNetSession_006507a0(int value);

// src: GUESS (confidence: low) [0x004d63e0]
float GetFloatConst_004d63e0();

// src: GUESS (confidence: low)
class HandlerSet_00650ac0
{
public:
    // src: GUESS (confidence: low) [0x00650ac0]
    void RegisterHandlers();
    // src: GUESS (confidence: low) [0x00650800]
    void OnEvent_00650800(int iArg);
    // src: GUESS (confidence: low) [0x00650920]
    void OnEvent_00650920(int iArg);
    // src: GUESS (confidence: low) [0x006509a0]
    void OnEvent_006509a0(int iArg);
    // src: GUESS (confidence: low) [0x00650a10]
    void OnEvent_00650a10(int iArg);
};

// src: GUESS (confidence: low)
struct HandlerDelegate_00650ac0
{
    int m_iUnused;  // src: GUESS (confidence: low)
    HandlerSet_00650ac0* m_pTarget;  // src: GUESS (confidence: low)
    void (HandlerSet_00650ac0::*m_pfnMethod)(int iArg);  // src: GUESS (confidence: low)
};

void HandlerSet_00650ac0::RegisterHandlers()
{
    float fValue = GetFloatConst_004d63e0();
    if (fValue > 1982.0f && fValue < 1984.0f)
    {
        HandlerDelegate_00650ac0 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00650ac0::OnEvent_00650800;
        kDelegate.m_pTarget = this;
        PostNetSession_00650680((int)&kDelegate);
    }
    {
        HandlerDelegate_00650ac0 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00650ac0::OnEvent_00650920;
        kDelegate.m_pTarget = this;
        PostNetSession_006506e0((int)&kDelegate);
    }
    {
        HandlerDelegate_00650ac0 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00650ac0::OnEvent_006509a0;
        kDelegate.m_pTarget = this;
        PostNetSession_00650740((int)&kDelegate);
    }
    {
        HandlerDelegate_00650ac0 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00650ac0::OnEvent_00650a10;
        kDelegate.m_pTarget = this;
        PostNetSession_006507a0((int)&kDelegate);
    }
}
