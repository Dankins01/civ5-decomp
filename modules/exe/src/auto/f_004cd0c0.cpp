// Registers this object's 11 message handlers, one after another: the same small record of an object
// and the method to call on it, handed to each message's register call (which takes the record's
// address as its value).

// src: GUESS (confidence: low) [0x004c9b90]
void PostNetSession_004c9b90(int value);

// src: GUESS (confidence: low) [0x004c9bf0]
void PostNetSession_004c9bf0(int value);

struct DataBlock_004bbdf0;

// src: GUESS (confidence: low) [0x004c9c50]
void PostNetSession_004c9c50(int value);

// src: GUESS (confidence: low) [0x004c9cb0]
void PostNetSession_004c9cb0(int value);

// src: GUESS (confidence: low) [0x004c9d10]
void PostNetSession_004c9d10(int value);

// src: GUESS (confidence: low) [0x0049ad80]
void PostNetSession_0049ad80(int value);

// src: GUESS (confidence: low) [0x004c9d70]
void PostNetSession_004c9d70(int value);

// src: GUESS (confidence: low) [0x004c9dd0]
void PostNetSession_004c9dd0(int value);

// src: GUESS (confidence: low) [0x004c9e30]
void PostNetSession_004c9e30(int value);

// src: GUESS (confidence: low) [0x004c9e90]
void PostNetSession_004c9e90(int value);

// src: GUESS (confidence: low) [0x004ca050]
void PostNetSession_004ca050(int value);

// Another file's name for the code at the handler's address; only what this needs is declared.
// src: GUESS (confidence: low)
class Owner_004c0f60
{
public:
    // src: GUESS (confidence: low) [0x004c0f60]
    void SetName(const char* arg);
};

// Another file's name for the code at the handler's address; only what this needs is declared.
// src: GUESS (confidence: low)
class Host_004bbdf0
{
public:
    // src: GUESS (confidence: low) [0x004c0fa0]
    void CopyData(const DataBlock_004bbdf0* arg);
};

// src: GUESS (confidence: low)
class HandlerSet_004cd0c0
{
public:
    // src: GUESS (confidence: low) [0x004cd0c0]
    void RegisterHandlers();
    // src: GUESS (confidence: low) [0x004c5950]
    void OnEvent_004c5950(int iArg);
    // src: GUESS (confidence: low) [0x004c0fc0]
    void OnEvent_004c0fc0(int iArg);
    // src: GUESS (confidence: low) [0x004bfa80]
    void OnEvent_004bfa80(int iArg);
    // src: GUESS (confidence: low) [0x004bf9c0]
    void OnEvent_004bf9c0(int iArg);
    // src: GUESS (confidence: low) [0x004c8950]
    void OnEvent_004c8950(int iArg);
    // src: GUESS (confidence: low) [0x004c0090]
    void OnEvent_004c0090(int iArg);
    // src: GUESS (confidence: low) [0x004c17e0]
    void OnEvent_004c17e0(int iArg);
    // src: GUESS (confidence: low) [0x004cb2d0]
    void OnEvent_004cb2d0(int iArg);
    // src: GUESS (confidence: low) [0x004c65e0]
    void OnEvent_004c65e0(int iArg);
};

// src: GUESS (confidence: low)
template <class T, class Arg>
struct HandlerDelegate_004cd0c0
{
    int m_i00;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};

void HandlerSet_004cd0c0::RegisterHandlers()
{
    {
        HandlerDelegate_004cd0c0<HandlerSet_004cd0c0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004cd0c0::OnEvent_004c5950;
        kDelegate.m_pTarget = this;
        PostNetSession_004c9b90((int)&kDelegate);
    }
    {
        HandlerDelegate_004cd0c0<Owner_004c0f60, const char*> kDelegate;
        kDelegate.m_pfnMethod = &Owner_004c0f60::SetName;
        kDelegate.m_pTarget = reinterpret_cast<Owner_004c0f60*>(this);
        PostNetSession_004c9bf0((int)&kDelegate);
    }
    {
        HandlerDelegate_004cd0c0<Host_004bbdf0, const DataBlock_004bbdf0*> kDelegate;
        kDelegate.m_pfnMethod = &Host_004bbdf0::CopyData;
        kDelegate.m_pTarget = reinterpret_cast<Host_004bbdf0*>(this);
        PostNetSession_004c9c50((int)&kDelegate);
    }
    {
        HandlerDelegate_004cd0c0<HandlerSet_004cd0c0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004cd0c0::OnEvent_004c0fc0;
        kDelegate.m_pTarget = this;
        PostNetSession_004c9cb0((int)&kDelegate);
    }
    {
        HandlerDelegate_004cd0c0<HandlerSet_004cd0c0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004cd0c0::OnEvent_004bfa80;
        kDelegate.m_pTarget = this;
        PostNetSession_004c9d10((int)&kDelegate);
    }
    {
        HandlerDelegate_004cd0c0<HandlerSet_004cd0c0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004cd0c0::OnEvent_004bf9c0;
        kDelegate.m_pTarget = this;
        PostNetSession_0049ad80((int)&kDelegate);
    }
    {
        HandlerDelegate_004cd0c0<HandlerSet_004cd0c0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004cd0c0::OnEvent_004c8950;
        kDelegate.m_pTarget = this;
        PostNetSession_004c9d70((int)&kDelegate);
    }
    {
        HandlerDelegate_004cd0c0<HandlerSet_004cd0c0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004cd0c0::OnEvent_004c0090;
        kDelegate.m_pTarget = this;
        PostNetSession_004c9dd0((int)&kDelegate);
    }
    {
        HandlerDelegate_004cd0c0<HandlerSet_004cd0c0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004cd0c0::OnEvent_004c17e0;
        kDelegate.m_pTarget = this;
        PostNetSession_004c9e30((int)&kDelegate);
    }
    {
        HandlerDelegate_004cd0c0<HandlerSet_004cd0c0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004cd0c0::OnEvent_004cb2d0;
        kDelegate.m_pTarget = this;
        PostNetSession_004c9e90((int)&kDelegate);
    }
    {
        HandlerDelegate_004cd0c0<HandlerSet_004cd0c0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004cd0c0::OnEvent_004c65e0;
        kDelegate.m_pTarget = this;
        kDelegate.m_i00 = 0;
        PostNetSession_004ca050((int)&kDelegate);
    }
}
