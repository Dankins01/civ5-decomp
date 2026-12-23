// Registers this object's 8 message handlers, one after another: the same small record of an object
// and the method to call on it, handed to each message's register call (which takes the record's
// address as its value).

struct DataBlock_006a4030;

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

// src: GUESS (confidence: low) [0x00601840]
void PostNetSession_00601840(int value);

// src: GUESS (confidence: low) [0x005356c0]
void PostNetSession_005356c0(int value);

// src: GUESS (confidence: low) [0x00654d40]
void PostNetSession_00654d40(int value);

// Another file's name for the code at the handler's address; only what this needs is declared.
// src: GUESS (confidence: low)
class Host_006a4030
{
public:
    // src: GUESS (confidence: low) [0x00653b70]
    void CopyData(const DataBlock_006a4030* arg);
};

// src: GUESS (confidence: low)
class HandlerSet_00655a20
{
public:
    // src: GUESS (confidence: low) [0x00655a20]
    void RegisterHandlers();
    // src: GUESS (confidence: low) [0x00654f10]
    void OnEvent_00654f10(int iArg);
    // src: GUESS (confidence: low) [0x00654fb0]
    void OnEvent_00654fb0(int iArg);
    // src: GUESS (confidence: low) [0x00655040]
    void OnEvent_00655040(int iArg);
    // src: GUESS (confidence: low) [0x006550b0]
    void OnEvent_006550b0(int iArg);
    // src: GUESS (confidence: low) [0x00655140]
    void OnEvent_00655140(int iArg);
    // src: GUESS (confidence: low) [0x00655890]
    void OnEvent_00655890(int iArg);
    // src: GUESS (confidence: low) [0x00655480]
    void OnEvent_00655480(int iArg);
};

// src: GUESS (confidence: low)
template <class T, class Arg>
struct HandlerDelegate_00655a20
{
    int m_iUnused;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};

void HandlerSet_00655a20::RegisterHandlers()
{
    {
        HandlerDelegate_00655a20<Host_006a4030, const DataBlock_006a4030*> kDelegate;
        kDelegate.m_pfnMethod = &Host_006a4030::CopyData;
        kDelegate.m_pTarget = reinterpret_cast<Host_006a4030*>(this);
        PostNetSession_004e14d0((int)&kDelegate);
    }
    {
        HandlerDelegate_00655a20<HandlerSet_00655a20, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00655a20::OnEvent_00654f10;
        kDelegate.m_pTarget = this;
        PostNetSession_00654c80((int)&kDelegate);
    }
    {
        HandlerDelegate_00655a20<HandlerSet_00655a20, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00655a20::OnEvent_00654fb0;
        kDelegate.m_pTarget = this;
        PostNetSession_00654ce0((int)&kDelegate);
    }
    {
        HandlerDelegate_00655a20<HandlerSet_00655a20, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00655a20::OnEvent_00655040;
        kDelegate.m_pTarget = this;
        PostNetSession_004c9a70((int)&kDelegate);
    }
    {
        HandlerDelegate_00655a20<HandlerSet_00655a20, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00655a20::OnEvent_006550b0;
        kDelegate.m_pTarget = this;
        PostNetSession_004c9ad0((int)&kDelegate);
    }
    {
        HandlerDelegate_00655a20<HandlerSet_00655a20, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00655a20::OnEvent_00655140;
        kDelegate.m_pTarget = this;
        PostNetSession_00601840((int)&kDelegate);
    }
    {
        HandlerDelegate_00655a20<HandlerSet_00655a20, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00655a20::OnEvent_00655890;
        kDelegate.m_pTarget = this;
        PostNetSession_005356c0((int)&kDelegate);
    }
    {
        HandlerDelegate_00655a20<HandlerSet_00655a20, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00655a20::OnEvent_00655480;
        kDelegate.m_pTarget = this;
        PostNetSession_00654d40((int)&kDelegate);
    }
}
