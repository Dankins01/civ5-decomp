// Registers this object's 22 message handlers, one after another: the same small record of an object
// and the method to call on it, handed to each message's register call (which takes the record's
// address as its value).

// src: GUESS (confidence: low) [0x0055fa40]
void PostNetSession_0055fa40(int value);

// src: GUESS (confidence: low) [0x0055faa0]
void PostNetSession_0055faa0(int value);

// src: GUESS (confidence: low) [0x0055fb00]
void PostNetSession_0055fb00(int value);

// src: GUESS (confidence: low) [0x0055fb60]
void PostNetSession_0055fb60(int value);

// src: GUESS (confidence: low) [0x0055fbc0]
void PostNetSession_0055fbc0(int value);

// src: GUESS (confidence: low) [0x0055fc20]
void PostNetSession_0055fc20(int value);

// src: GUESS (confidence: low) [0x0055fc80]
void PostNetSession_0055fc80(int value);

// src: GUESS (confidence: low) [0x0055fce0]
void PostNetSession_0055fce0(int value);

// src: GUESS (confidence: low) [0x0055fd40]
void PostNetSession_0055fd40(int value);

// src: GUESS (confidence: low) [0x0055fda0]
void PostNetSession_0055fda0(int value);

// src: GUESS (confidence: low) [0x0055fe00]
void PostNetSession_0055fe00(int value);

// src: GUESS (confidence: low) [0x0055fe60]
void PostNetSession_0055fe60(int value);

// src: GUESS (confidence: low) [0x0055fec0]
void PostNetSession_0055fec0(int value);

// src: GUESS (confidence: low) [0x0055ff20]
void PostNetSession_0055ff20(int value);

// src: GUESS (confidence: low) [0x0055ff80]
void PostNetSession_0055ff80(int value);

// src: GUESS (confidence: low) [0x0055fff0]
void PostNetSession_0055fff0(int value);

// src: GUESS (confidence: low) [0x005356c0]
void PostNetSession_005356c0(int value);

// src: GUESS (confidence: low) [0x004d64b0]
int GetMessageIndex_004d64b0();

// src: GUESS (confidence: low) [0x00560050]
void PostNetSession_00560050(unsigned int uMessage, int value);

// src: GUESS (confidence: low) [0x004d64c0]
int GetMessageIndex_004d64c0();

// src: GUESS (confidence: low) [0x005600b0]
void PostNetSession_005600b0(unsigned int uMessage, int value);

// src: GUESS (confidence: low) [0x006abaa0]
int GetMessageIndex_006abaa0();

// src: GUESS (confidence: low) [0x006a50c0]
int GetMessageIndex_006a50c0();

// src: GUESS (confidence: low) [0x00690620]
int GetMessageIndex_00690620();

// src: GUESS (confidence: low)
class HandlerSet_0055f7f0
{
public:
    // src: GUESS (confidence: low) [0x00560110]
    void RegisterHandlers();
    // src: GUESS (confidence: low) [0x0055d2d0]
    void OnEvent_0055d2d0(int iArg);
    // src: GUESS (confidence: low) [0x0055b9a0]
    void OnEvent_0055b9a0(int iArg);
    // src: GUESS (confidence: low) [0x0055b9b0]
    void OnEvent_0055b9b0(int iArg);
    // src: GUESS (confidence: low) [0x0055d330]
    void OnEvent_0055d330(int iArg);
    // src: GUESS (confidence: low) [0x0055b9c0]
    void OnEvent_0055b9c0(int iArg);
    // src: GUESS (confidence: low) [0x0055b9d0]
    void OnEvent_0055b9d0(int iArg);
    // src: GUESS (confidence: low) [0x0055b9e0]
    void OnEvent_0055b9e0(int iArg);
    // src: GUESS (confidence: low) [0x0055b9f0]
    void OnEvent_0055b9f0(int iArg);
    // src: GUESS (confidence: low) [0x0055ba00]
    void OnEvent_0055ba00(int iArg);
    // src: GUESS (confidence: low) [0x0055ba10]
    void OnEvent_0055ba10(int iArg);
    // src: GUESS (confidence: low) [0x0055ba20]
    void OnEvent_0055ba20(int iArg);
    // src: GUESS (confidence: low) [0x0055ba30]
    void OnEvent_0055ba30(int iArg);
    // src: GUESS (confidence: low) [0x0055ba40]
    void OnEvent_0055ba40(int iArg);
    // src: GUESS (confidence: low) [0x0055ba50]
    void OnEvent_0055ba50(int iArg);
    // src: GUESS (confidence: low) [0x0055d820]
    void OnEvent_0055d820(int iArg);
    // src: GUESS (confidence: low) [0x0055d910]
    void OnEvent_0055d910(int iArg);
    // src: GUESS (confidence: low) [0x0055c340]
    void OnEvent_0055c340(int iArg);
    // src: GUESS (confidence: low) [0x0055ce60]
    void OnEvent_0055ce60(int iArg);
    // src: GUESS (confidence: low) [0x0055d450]
    void OnEvent_0055d450(int iArg);
    // src: GUESS (confidence: low) [0x0055d610]
    void OnEvent_0055d610(int iArg);
    // src: GUESS (confidence: low) [0x0055d390]
    void OnEvent_0055d390(int iArg);
    // src: GUESS (confidence: low) [0x0055d3f0]
    void OnEvent_0055d3f0(int iArg);
};

// src: GUESS (confidence: low)
struct HandlerDelegate_00560110
{
    int m_iUnused;  // src: GUESS (confidence: low)
    HandlerSet_0055f7f0* m_pTarget;  // src: GUESS (confidence: low)
    void (HandlerSet_0055f7f0::*m_pfnMethod)(int iArg);  // src: GUESS (confidence: low)
};

void HandlerSet_0055f7f0::RegisterHandlers()
{
    {
        HandlerDelegate_00560110 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0055f7f0::OnEvent_0055d2d0;
        kDelegate.m_pTarget = this;
        PostNetSession_0055fa40((int)&kDelegate);
    }
    {
        HandlerDelegate_00560110 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0055f7f0::OnEvent_0055b9a0;
        kDelegate.m_pTarget = this;
        PostNetSession_0055faa0((int)&kDelegate);
    }
    {
        HandlerDelegate_00560110 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0055f7f0::OnEvent_0055b9b0;
        kDelegate.m_pTarget = this;
        PostNetSession_0055fb00((int)&kDelegate);
    }
    {
        HandlerDelegate_00560110 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0055f7f0::OnEvent_0055d330;
        kDelegate.m_pTarget = this;
        PostNetSession_0055fb60((int)&kDelegate);
    }
    {
        HandlerDelegate_00560110 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0055f7f0::OnEvent_0055b9c0;
        kDelegate.m_pTarget = this;
        PostNetSession_0055fbc0((int)&kDelegate);
    }
    {
        HandlerDelegate_00560110 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0055f7f0::OnEvent_0055b9d0;
        kDelegate.m_pTarget = this;
        PostNetSession_0055fc20((int)&kDelegate);
    }
    {
        HandlerDelegate_00560110 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0055f7f0::OnEvent_0055b9e0;
        kDelegate.m_pTarget = this;
        PostNetSession_0055fc80((int)&kDelegate);
    }
    {
        HandlerDelegate_00560110 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0055f7f0::OnEvent_0055b9f0;
        kDelegate.m_pTarget = this;
        PostNetSession_0055fce0((int)&kDelegate);
    }
    {
        HandlerDelegate_00560110 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0055f7f0::OnEvent_0055ba00;
        kDelegate.m_pTarget = this;
        PostNetSession_0055fd40((int)&kDelegate);
    }
    {
        HandlerDelegate_00560110 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0055f7f0::OnEvent_0055ba10;
        kDelegate.m_pTarget = this;
        PostNetSession_0055fda0((int)&kDelegate);
    }
    {
        HandlerDelegate_00560110 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0055f7f0::OnEvent_0055ba20;
        kDelegate.m_pTarget = this;
        PostNetSession_0055fe00((int)&kDelegate);
    }
    {
        HandlerDelegate_00560110 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0055f7f0::OnEvent_0055ba30;
        kDelegate.m_pTarget = this;
        PostNetSession_0055fe60((int)&kDelegate);
    }
    {
        HandlerDelegate_00560110 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0055f7f0::OnEvent_0055ba40;
        kDelegate.m_pTarget = this;
        PostNetSession_0055fec0((int)&kDelegate);
    }
    {
        HandlerDelegate_00560110 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0055f7f0::OnEvent_0055ba50;
        kDelegate.m_pTarget = this;
        PostNetSession_0055ff20((int)&kDelegate);
    }
    {
        HandlerDelegate_00560110 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0055f7f0::OnEvent_0055d820;
        kDelegate.m_pTarget = this;
        PostNetSession_0055ff80((int)&kDelegate);
    }
    {
        HandlerDelegate_00560110 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0055f7f0::OnEvent_0055d910;
        kDelegate.m_pTarget = this;
        PostNetSession_0055fff0((int)&kDelegate);
    }
    {
        HandlerDelegate_00560110 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0055f7f0::OnEvent_0055c340;
        kDelegate.m_pTarget = this;
        PostNetSession_005356c0((int)&kDelegate);
    }
    {
        unsigned int uMessage = GetMessageIndex_004d64b0();
        if (uMessage < 0xac)
        {
            HandlerDelegate_00560110 kDelegate;
            kDelegate.m_pfnMethod = &HandlerSet_0055f7f0::OnEvent_0055ce60;
            kDelegate.m_pTarget = this;
            PostNetSession_00560050(uMessage, (int)&kDelegate);
        }
    }
    {
        unsigned int uMessage = GetMessageIndex_004d64c0();
        if (uMessage < 0x9f)
        {
            HandlerDelegate_00560110 kDelegate;
            kDelegate.m_pfnMethod = &HandlerSet_0055f7f0::OnEvent_0055d450;
            kDelegate.m_pTarget = this;
            PostNetSession_005600b0(uMessage, (int)&kDelegate);
        }
    }
    {
        unsigned int uMessage = GetMessageIndex_006abaa0();
        if (uMessage < 0x9f)
        {
            HandlerDelegate_00560110 kDelegate;
            kDelegate.m_pfnMethod = &HandlerSet_0055f7f0::OnEvent_0055d610;
            kDelegate.m_pTarget = this;
            PostNetSession_005600b0(uMessage, (int)&kDelegate);
        }
    }
    {
        unsigned int uMessage = GetMessageIndex_006a50c0();
        if (uMessage < 0x9f)
        {
            HandlerDelegate_00560110 kDelegate;
            kDelegate.m_pfnMethod = &HandlerSet_0055f7f0::OnEvent_0055d390;
            kDelegate.m_pTarget = this;
            PostNetSession_005600b0(uMessage, (int)&kDelegate);
        }
    }
    {
        unsigned int uMessage = GetMessageIndex_00690620();
        if (uMessage < 0x9f)
        {
            HandlerDelegate_00560110 kDelegate;
            kDelegate.m_pfnMethod = &HandlerSet_0055f7f0::OnEvent_0055d3f0;
            kDelegate.m_pTarget = this;
            PostNetSession_005600b0(uMessage, (int)&kDelegate);
        }
    }
}
