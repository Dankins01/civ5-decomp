// Registers this object's 10 message handlers, one after another: the same small record of an object
// and the method to call on it, handed to each message's register call (which takes the record's
// address as its value).

// src: GUESS (confidence: low) [0x004d64d0]
int GetMessageIndex_004d64d0();

// src: GUESS (confidence: low) [0x00560050]
void PostNetSession_00560050(unsigned int uMessage, int value);

struct OverlaySettings_004da9e0;

// src: GUESS (confidence: low) [0x004e14d0]
void PostNetSession_004e14d0(int value);

// src: GUESS (confidence: low) [0x004e1530]
void PostNetSession_004e1530(int value);

// src: GUESS (confidence: low) [0x004e1590]
void PostNetSession_004e1590(int value);

// src: GUESS (confidence: low) [0x004e15f0]
void PostNetSession_004e15f0(int value);

// src: GUESS (confidence: low) [0x004e1650]
void PostNetSession_004e1650(int value);

// src: GUESS (confidence: low) [0x004e16b0]
void PostNetSession_004e16b0(int value);

// src: GUESS (confidence: low) [0x004e1710]
void PostNetSession_004e1710(int value);

// src: GUESS (confidence: low) [0x004e1770]
void PostNetSession_004e1770(int value);

// src: GUESS (confidence: low) [0x004e17d0]
void PostNetSession_004e17d0(int value);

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
    // src: GUESS (confidence: low) [0x004e20d0]
    void RegisterHandlers();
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
struct HandlerDelegate_004e20d0
{
    int m_iUnused;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};

void HandlerSet_004e1a90::RegisterHandlers()
{
    {
        unsigned int uMessage = GetMessageIndex_004d64d0();
        if (uMessage < 0xac)
        {
            HandlerDelegate_004e20d0<HandlerSet_004e1a90, int> kDelegate;
            kDelegate.m_pfnMethod = &HandlerSet_004e1a90::OnEvent_004dd1e0;
            kDelegate.m_pTarget = this;
            PostNetSession_00560050(uMessage, (int)&kDelegate);
        }
    }
    {
        HandlerDelegate_004e20d0<HexOverlay_004da9e0, const OverlaySettings_004da9e0&> kDelegate;
        kDelegate.m_pfnMethod = &HexOverlay_004da9e0::SetSettings;
        kDelegate.m_pTarget = reinterpret_cast<HexOverlay_004da9e0*>(this);
        PostNetSession_004e14d0((int)&kDelegate);
    }
    {
        HandlerDelegate_004e20d0<HandlerSet_004e1a90, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004e1a90::OnEvent_004da1c0;
        kDelegate.m_pTarget = this;
        PostNetSession_004e1530((int)&kDelegate);
    }
    {
        HandlerDelegate_004e20d0<HandlerSet_004e1a90, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004e1a90::OnEvent_004da1d0;
        kDelegate.m_pTarget = this;
        PostNetSession_004e1590((int)&kDelegate);
    }
    {
        HandlerDelegate_004e20d0<HandlerSet_004e1a90, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004e1a90::OnEvent_004e1050;
        kDelegate.m_pTarget = this;
        PostNetSession_004e15f0((int)&kDelegate);
    }
    {
        HandlerDelegate_004e20d0<HandlerSet_004e1a90, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004e1a90::OnEvent_004e0660;
        kDelegate.m_pTarget = this;
        PostNetSession_004e1650((int)&kDelegate);
    }
    {
        HandlerDelegate_004e20d0<HandlerSet_004e1a90, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004e1a90::OnEvent_004da1e0;
        kDelegate.m_pTarget = this;
        PostNetSession_004e16b0((int)&kDelegate);
    }
    {
        HandlerDelegate_004e20d0<HandlerSet_004e1a90, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004e1a90::OnEvent_004ddea0;
        kDelegate.m_pTarget = this;
        PostNetSession_004e1710((int)&kDelegate);
    }
    {
        HandlerDelegate_004e20d0<HandlerSet_004e1a90, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004e1a90::OnEvent_004dbe10;
        kDelegate.m_pTarget = this;
        PostNetSession_004e1770((int)&kDelegate);
    }
    {
        HandlerDelegate_004e20d0<HandlerSet_004e1a90, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004e1a90::OnEvent_004e06f0;
        kDelegate.m_pTarget = this;
        PostNetSession_004e17d0((int)&kDelegate);
    }
}
