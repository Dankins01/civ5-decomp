// Registers this object's 19 message handlers, one after another: the same small record of an object
// and the method to call on it, handed to each message's register call (which takes the record's
// address as its value).

// src: GUESS (confidence: low) [0x004e14d0]
void PostNetSession_004e14d0(int value);

struct DataBlock_0061f7d0;

// src: GUESS (confidence: low) [0x004c9a10]
void PostNetSession_004c9a10(int value);

// src: GUESS (confidence: low) [0x00601840]
void PostNetSession_00601840(int value);

// src: GUESS (confidence: low) [0x005d20c0]
void PostNetSession_005d20c0(int value);

// src: GUESS (confidence: low) [0x006018a0]
void PostNetSession_006018a0(int value);

// src: GUESS (confidence: low) [0x00601900]
void PostNetSession_00601900(int value);

// src: GUESS (confidence: low) [0x005d2120]
void PostNetSession_005d2120(int value);

// src: GUESS (confidence: low) [0x005d1fa0]
void PostNetSession_005d1fa0(int value);

// src: GUESS (confidence: low) [0x005072a0]
void PostNetSession_005072a0(int value);

// src: GUESS (confidence: low) [0x00601960]
void PostNetSession_00601960(int value);

// src: GUESS (confidence: low) [0x006019c0]
void PostNetSession_006019c0(int value);

// src: GUESS (confidence: low) [0x00601a20]
void PostNetSession_00601a20(int value);

// src: GUESS (confidence: low) [0x00601a80]
void PostNetSession_00601a80(int value);

// src: GUESS (confidence: low) [0x005d1dc0]
void PostNetSession_005d1dc0(int value);

// src: GUESS (confidence: low) [0x005d1e20]
void PostNetSession_005d1e20(int value);

// src: GUESS (confidence: low) [0x005d1e80]
void PostNetSession_005d1e80(int value);

// src: GUESS (confidence: low) [0x005356c0]
void PostNetSession_005356c0(int value);

// src: GUESS (confidence: low) [0x00601ae0]
void PostNetSession_00601ae0(int value);

// src: GUESS (confidence: low) [0x004d64d0]
int GetMessageIndex_004d64d0();

// src: GUESS (confidence: low) [0x005600b0]
void PostNetSession_005600b0(unsigned int uMessage, int value);

// Another file's name for the code at the handler's address; only what this needs is declared.
// src: GUESS (confidence: low)
class Host_0061f7d0
{
public:
    // src: GUESS (confidence: low) [0x005fa4b0]
    void CopyData(const DataBlock_0061f7d0* arg);
};

// src: GUESS (confidence: low)
class HandlerSet_00603e40
{
public:
    // src: GUESS (confidence: low) [0x00603e40]
    void RegisterHandlers();
    // src: GUESS (confidence: low) [0x005fa480]
    void OnEvent_005fa480(int iArg);
    // src: GUESS (confidence: low) [0x00602480]
    void OnEvent_00602480(int iArg);
    // src: GUESS (confidence: low) [0x00602370]
    void OnEvent_00602370(int iArg);
    // src: GUESS (confidence: low) [0x00601e10]
    void OnEvent_00601e10(int iArg);
    // src: GUESS (confidence: low) [0x00601fd0]
    void OnEvent_00601fd0(int iArg);
    // src: GUESS (confidence: low) [0x006020c0]
    void OnEvent_006020c0(int iArg);
    // src: GUESS (confidence: low) [0x00602190]
    void OnEvent_00602190(int iArg);
    // src: GUESS (confidence: low) [0x006037f0]
    void OnEvent_006037f0(int iArg);
    // src: GUESS (confidence: low) [0x00602580]
    void OnEvent_00602580(int iArg);
    // src: GUESS (confidence: low) [0x00603010]
    void OnEvent_00603010(int iArg);
    // src: GUESS (confidence: low) [0x006032e0]
    void OnEvent_006032e0(int iArg);
    // src: GUESS (confidence: low) [0x006038e0]
    void OnEvent_006038e0(int iArg);
    // src: GUESS (confidence: low) [0x00603580]
    void OnEvent_00603580(int iArg);
    // src: GUESS (confidence: low) [0x00603a00]
    void OnEvent_00603a00(int iArg);
    // src: GUESS (confidence: low) [0x00603750]
    void OnEvent_00603750(int iArg);
    // src: GUESS (confidence: low) [0x00603400]
    void OnEvent_00603400(int iArg);
    // src: GUESS (confidence: low) [0x00602290]
    void OnEvent_00602290(int iArg);
    // src: GUESS (confidence: low) [0x00601f70]
    void OnEvent_00601f70(int iArg);
};

// src: GUESS (confidence: low)
template <class T, class Arg>
struct HandlerDelegate_00603e40
{
    int m_iUnused;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};

void HandlerSet_00603e40::RegisterHandlers()
{
    {
        HandlerDelegate_00603e40<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_005fa480;
        kDelegate.m_pTarget = this;
        PostNetSession_004e14d0((int)&kDelegate);
    }
    {
        HandlerDelegate_00603e40<Host_0061f7d0, const DataBlock_0061f7d0*> kDelegate;
        kDelegate.m_pfnMethod = &Host_0061f7d0::CopyData;
        kDelegate.m_pTarget = reinterpret_cast<Host_0061f7d0*>(this);
        PostNetSession_004c9a10((int)&kDelegate);
    }
    {
        HandlerDelegate_00603e40<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00602480;
        kDelegate.m_pTarget = this;
        PostNetSession_00601840((int)&kDelegate);
    }
    {
        HandlerDelegate_00603e40<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00602370;
        kDelegate.m_pTarget = this;
        PostNetSession_005d20c0((int)&kDelegate);
    }
    {
        HandlerDelegate_00603e40<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00601e10;
        kDelegate.m_pTarget = this;
        PostNetSession_006018a0((int)&kDelegate);
    }
    {
        HandlerDelegate_00603e40<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00601fd0;
        kDelegate.m_pTarget = this;
        PostNetSession_00601900((int)&kDelegate);
    }
    {
        HandlerDelegate_00603e40<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_006020c0;
        kDelegate.m_pTarget = this;
        PostNetSession_005d2120((int)&kDelegate);
    }
    {
        HandlerDelegate_00603e40<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00602190;
        kDelegate.m_pTarget = this;
        PostNetSession_005d1fa0((int)&kDelegate);
    }
    {
        HandlerDelegate_00603e40<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_006037f0;
        kDelegate.m_pTarget = this;
        PostNetSession_005072a0((int)&kDelegate);
    }
    {
        HandlerDelegate_00603e40<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00602580;
        kDelegate.m_pTarget = this;
        PostNetSession_00601960((int)&kDelegate);
    }
    {
        HandlerDelegate_00603e40<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00603010;
        kDelegate.m_pTarget = this;
        PostNetSession_006019c0((int)&kDelegate);
    }
    {
        HandlerDelegate_00603e40<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_006032e0;
        kDelegate.m_pTarget = this;
        PostNetSession_00601a20((int)&kDelegate);
    }
    {
        HandlerDelegate_00603e40<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_006038e0;
        kDelegate.m_pTarget = this;
        PostNetSession_00601a80((int)&kDelegate);
    }
    {
        HandlerDelegate_00603e40<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00603580;
        kDelegate.m_pTarget = this;
        PostNetSession_005d1dc0((int)&kDelegate);
    }
    {
        HandlerDelegate_00603e40<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00603a00;
        kDelegate.m_pTarget = this;
        PostNetSession_005d1e20((int)&kDelegate);
    }
    {
        HandlerDelegate_00603e40<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00603750;
        kDelegate.m_pTarget = this;
        PostNetSession_005d1e80((int)&kDelegate);
    }
    {
        HandlerDelegate_00603e40<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00603400;
        kDelegate.m_pTarget = this;
        PostNetSession_005356c0((int)&kDelegate);
    }
    {
        HandlerDelegate_00603e40<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00602290;
        kDelegate.m_pTarget = this;
        PostNetSession_00601ae0((int)&kDelegate);
    }
    {
        unsigned int uMessage = GetMessageIndex_004d64d0();
        if (uMessage < 0x9f)
        {
            HandlerDelegate_00603e40<HandlerSet_00603e40, int> kDelegate;
            kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00601f70;
            kDelegate.m_pTarget = this;
            PostNetSession_005600b0(uMessage, (int)&kDelegate);
        }
    }
}
