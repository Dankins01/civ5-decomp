// Registers this object's 9 message handlers, one after another: the same small record of an object
// and the method to call on it, handed to each message's register call (which takes the record's
// address as its value).

// src: GUESS (confidence: low) [0x004d64a0]
int GetConstant_00691870();

// src: GUESS (confidence: low) [0x005600b0]
void PostNetSession_005600b0(unsigned int uMessage, int value);

// src: GUESS (confidence: low) [0x004c9ad0]
void PostNetSession_004c9ad0(int value);

// src: GUESS (confidence: low) [0x00601840]
void PostNetSession_00601840(int value);

// src: GUESS (confidence: low) [0x005356c0]
void PostNetSession_005356c0(int value);

// src: GUESS (confidence: low) [0x00659420]
void PostNetSession_00659420(int value);

// src: GUESS (confidence: low) [0x00659480]
void PostNetSession_00659480(int value);

// src: GUESS (confidence: low) [0x006594e0]
void PostNetSession_006594e0(int value);

struct DataBlock_00582fd0;

// src: GUESS (confidence: low) [0x004c9a10]
void PostNetSession_004c9a10(int value);

struct DataBlock_00785c50;

// src: GUESS (confidence: low) [0x004e14d0]
void PostNetSession_004e14d0(int value);

// Another file's name for the code at the handler's address; only what this needs is declared.
// src: GUESS (confidence: low)
class Host_00582fd0
{
public:
    // src: GUESS (confidence: low) [0x00655d70]
    void CopyData(const DataBlock_00582fd0* arg);
};

// Another file's name for the code at the handler's address; only what this needs is declared.
// src: GUESS (confidence: low)
class Host_00785c50
{
public:
    // src: GUESS (confidence: low) [0x00655d90]
    void CopyData(const DataBlock_00785c50* arg);
};

// src: GUESS (confidence: low)
class HandlerSet_0065a120
{
public:
    // src: GUESS (confidence: low) [0x0065a120]
    void RegisterHandlers();
    // src: GUESS (confidence: low) [0x00659600]
    void OnEvent_00659600(int iArg);
    // src: GUESS (confidence: low) [0x00659800]
    void OnEvent_00659800(int iArg);
    // src: GUESS (confidence: low) [0x006598d0]
    void OnEvent_006598d0(int iArg);
    // src: GUESS (confidence: low) [0x00659a30]
    void OnEvent_00659a30(int iArg);
    // src: GUESS (confidence: low) [0x00659b90]
    void OnEvent_00659b90(int iArg);
    // src: GUESS (confidence: low) [0x00659d70]
    void OnEvent_00659d70(int iArg);
    // src: GUESS (confidence: low) [0x00659fb0]
    void OnEvent_00659fb0(int iArg);
};

// src: GUESS (confidence: low)
template <class T, class Arg>
struct HandlerDelegate_0065a120
{
    int m_iUnused;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};

void HandlerSet_0065a120::RegisterHandlers()
{
    {
        unsigned int uMessage = GetConstant_00691870();
        if (uMessage < 0x9f)
        {
            HandlerDelegate_0065a120<HandlerSet_0065a120, int> kDelegate;
            kDelegate.m_pfnMethod = &HandlerSet_0065a120::OnEvent_00659600;
            kDelegate.m_pTarget = this;
            PostNetSession_005600b0(uMessage, (int)&kDelegate);
        }
    }
    {
        HandlerDelegate_0065a120<HandlerSet_0065a120, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065a120::OnEvent_00659800;
        kDelegate.m_pTarget = this;
        PostNetSession_004c9ad0((int)&kDelegate);
    }
    {
        HandlerDelegate_0065a120<HandlerSet_0065a120, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065a120::OnEvent_006598d0;
        kDelegate.m_pTarget = this;
        PostNetSession_00601840((int)&kDelegate);
    }
    {
        HandlerDelegate_0065a120<HandlerSet_0065a120, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065a120::OnEvent_00659a30;
        kDelegate.m_pTarget = this;
        PostNetSession_005356c0((int)&kDelegate);
    }
    {
        HandlerDelegate_0065a120<HandlerSet_0065a120, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065a120::OnEvent_00659b90;
        kDelegate.m_pTarget = this;
        PostNetSession_00659420((int)&kDelegate);
    }
    {
        HandlerDelegate_0065a120<HandlerSet_0065a120, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065a120::OnEvent_00659d70;
        kDelegate.m_pTarget = this;
        PostNetSession_00659480((int)&kDelegate);
    }
    {
        HandlerDelegate_0065a120<HandlerSet_0065a120, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065a120::OnEvent_00659fb0;
        kDelegate.m_pTarget = this;
        PostNetSession_006594e0((int)&kDelegate);
    }
    {
        HandlerDelegate_0065a120<Host_00582fd0, const DataBlock_00582fd0*> kDelegate;
        kDelegate.m_pfnMethod = &Host_00582fd0::CopyData;
        kDelegate.m_pTarget = reinterpret_cast<Host_00582fd0*>(this);
        PostNetSession_004c9a10((int)&kDelegate);
    }
    {
        HandlerDelegate_0065a120<Host_00785c50, const DataBlock_00785c50*> kDelegate;
        kDelegate.m_pfnMethod = &Host_00785c50::CopyData;
        kDelegate.m_pTarget = reinterpret_cast<Host_00785c50*>(this);
        PostNetSession_004e14d0((int)&kDelegate);
    }
}
