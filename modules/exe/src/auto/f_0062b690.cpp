// Registers this object's 5 message handlers, one after another: the same small record of an object
// and the method to call on it, handed to each message's register call (which takes the record's
// address as its value).

// src: GUESS (confidence: low) [0x005d1a60]
void PostNetSession_005d1a60(int value);

// src: GUESS (confidence: low) [0x005d1b20]
void PostNetSession_005d1b20(int value);

// src: GUESS (confidence: low) [0x0062b620]
void PostNetSession_0062b620(int value);

// src: GUESS (confidence: low) [0x004d6480]
int GetMessageIndex_004d6480();

// src: GUESS (confidence: low) [0x005600b0]
void PostNetSession_005600b0(unsigned int uMessage, int value);

// src: GUESS (confidence: low) [0x004d6490]
int GetMessageIndex_004d6490();

// src: GUESS (confidence: low)
class HandlerSet_0062b580
{
public:
    // src: GUESS (confidence: low) [0x0062b690]
    void RegisterHandlers();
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
struct HandlerDelegate_0062b690
{
    int m_iUnused;  // src: GUESS (confidence: low)
    HandlerSet_0062b580* m_pTarget;  // src: GUESS (confidence: low)
    void (HandlerSet_0062b580::*m_pfnMethod)(int iArg);  // src: GUESS (confidence: low)
};

void HandlerSet_0062b580::RegisterHandlers()
{
    {
        HandlerDelegate_0062b690 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0062b580::OnEvent_0062b3a0;
        kDelegate.m_pTarget = this;
        PostNetSession_005d1a60((int)&kDelegate);
    }
    {
        HandlerDelegate_0062b690 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0062b580::OnEvent_0062b3a0;
        kDelegate.m_pTarget = this;
        PostNetSession_005d1b20((int)&kDelegate);
    }
    {
        HandlerDelegate_0062b690 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0062b580::OnEvent_0062b410;
        kDelegate.m_pTarget = this;
        PostNetSession_0062b620((int)&kDelegate);
    }
    {
        unsigned int uMessage = GetMessageIndex_004d6480();
        if (uMessage < 0x9f)
        {
            HandlerDelegate_0062b690 kDelegate;
            kDelegate.m_pfnMethod = &HandlerSet_0062b580::OnEvent_0062b3d0;
            kDelegate.m_pTarget = this;
            PostNetSession_005600b0(uMessage, (int)&kDelegate);
        }
    }
    {
        unsigned int uMessage = GetMessageIndex_004d6490();
        if (uMessage < 0x9f)
        {
            HandlerDelegate_0062b690 kDelegate;
            kDelegate.m_pfnMethod = &HandlerSet_0062b580::OnEvent_0062b360;
            kDelegate.m_pTarget = this;
            PostNetSession_005600b0(uMessage, (int)&kDelegate);
        }
    }
}
