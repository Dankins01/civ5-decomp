// Registers this object's 10 message handlers, one after another: the same small record of an object
// and the method to call on it, handed to each message's register call (which takes the record's
// address as its value).

struct DataBlock_0054ca40;

// src: GUESS (confidence: low) [0x004e14d0]
void PostNetSession_004e14d0(int value);

// src: GUESS (confidence: low) [0x00654c80]
void PostNetSession_00654c80(int value);

// src: GUESS (confidence: low) [0x00654ce0]
void PostNetSession_00654ce0(int value);

// src: GUESS (confidence: low) [0x004c9a70]
void PostNetSession_004c9a70(int value);

// src: GUESS (confidence: low) [0x004c9ad0]
void PostNetSession_004c9ad0(int value);

// src: GUESS (confidence: low) [0x005d1940]
void PostNetSession_005d1940(int value);

// src: GUESS (confidence: low) [0x005d19a0]
void PostNetSession_005d19a0(int value);

// src: GUESS (confidence: low) [0x00601840]
void PostNetSession_00601840(int value);

// src: GUESS (confidence: low) [0x005356c0]
void PostNetSession_005356c0(int value);

// src: GUESS (confidence: low) [0x00654d40]
void PostNetSession_00654d40(int value);

// Another file's name for the code at the handler's address; only what this needs is declared.
// src: GUESS (confidence: low)
class Host_0054ca40
{
public:
    // src: GUESS (confidence: low) [0x0065a7b0]
    void CopyData(const DataBlock_0054ca40* arg);
};

// src: GUESS (confidence: low)
class HandlerSet_0065c0d0
{
public:
    // src: GUESS (confidence: low) [0x0065c0d0]
    void RegisterHandlers();
    // src: GUESS (confidence: low) [0x0065b270]
    void OnEvent_0065b270(int iArg);
    // src: GUESS (confidence: low) [0x0065b3c0]
    void OnEvent_0065b3c0(int iArg);
    // src: GUESS (confidence: low) [0x0065b450]
    void OnEvent_0065b450(int iArg);
    // src: GUESS (confidence: low) [0x0065b5c0]
    void OnEvent_0065b5c0(int iArg);
    // src: GUESS (confidence: low) [0x0065b650]
    void OnEvent_0065b650(int iArg);
    // src: GUESS (confidence: low) [0x0065b750]
    void OnEvent_0065b750(int iArg);
    // src: GUESS (confidence: low) [0x0065b7e0]
    void OnEvent_0065b7e0(int iArg);
    // src: GUESS (confidence: low) [0x0065bf30]
    void OnEvent_0065bf30(int iArg);
    // src: GUESS (confidence: low) [0x0065bb20]
    void OnEvent_0065bb20(int iArg);
};

// src: GUESS (confidence: low)
template <class T, class Arg>
struct HandlerDelegate_0065c0d0
{
    int m_iUnused;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};

void HandlerSet_0065c0d0::RegisterHandlers()
{
    {
        HandlerDelegate_0065c0d0<Host_0054ca40, const DataBlock_0054ca40*> kDelegate;
        kDelegate.m_pfnMethod = &Host_0054ca40::CopyData;
        kDelegate.m_pTarget = reinterpret_cast<Host_0054ca40*>(this);
        PostNetSession_004e14d0((int)&kDelegate);
    }
    {
        HandlerDelegate_0065c0d0<HandlerSet_0065c0d0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065c0d0::OnEvent_0065b270;
        kDelegate.m_pTarget = this;
        PostNetSession_00654c80((int)&kDelegate);
    }
    {
        HandlerDelegate_0065c0d0<HandlerSet_0065c0d0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065c0d0::OnEvent_0065b3c0;
        kDelegate.m_pTarget = this;
        PostNetSession_00654ce0((int)&kDelegate);
    }
    {
        HandlerDelegate_0065c0d0<HandlerSet_0065c0d0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065c0d0::OnEvent_0065b450;
        kDelegate.m_pTarget = this;
        PostNetSession_004c9a70((int)&kDelegate);
    }
    {
        HandlerDelegate_0065c0d0<HandlerSet_0065c0d0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065c0d0::OnEvent_0065b5c0;
        kDelegate.m_pTarget = this;
        PostNetSession_004c9ad0((int)&kDelegate);
    }
    {
        HandlerDelegate_0065c0d0<HandlerSet_0065c0d0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065c0d0::OnEvent_0065b650;
        kDelegate.m_pTarget = this;
        PostNetSession_005d1940((int)&kDelegate);
    }
    {
        HandlerDelegate_0065c0d0<HandlerSet_0065c0d0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065c0d0::OnEvent_0065b750;
        kDelegate.m_pTarget = this;
        PostNetSession_005d19a0((int)&kDelegate);
    }
    {
        HandlerDelegate_0065c0d0<HandlerSet_0065c0d0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065c0d0::OnEvent_0065b7e0;
        kDelegate.m_pTarget = this;
        PostNetSession_00601840((int)&kDelegate);
    }
    {
        HandlerDelegate_0065c0d0<HandlerSet_0065c0d0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065c0d0::OnEvent_0065bf30;
        kDelegate.m_pTarget = this;
        PostNetSession_005356c0((int)&kDelegate);
    }
    {
        HandlerDelegate_0065c0d0<HandlerSet_0065c0d0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065c0d0::OnEvent_0065bb20;
        kDelegate.m_pTarget = this;
        PostNetSession_00654d40((int)&kDelegate);
    }
}
