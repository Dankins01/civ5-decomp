// Registers this object's 10 message handlers, one after another: the same small record of an object
// and the method to call on it, handed to each message's register call (which takes the record's
// address as its value).

// src: GUESS (confidence: low) [0x0060e400]
void PostNetSession_0060e400(int value);

// src: GUESS (confidence: low) [0x0060e460]
void PostNetSession_0060e460(int value);

// src: GUESS (confidence: low) [0x0060e4c0]
void PostNetSession_0060e4c0(int value);

// src: GUESS (confidence: low) [0x005d1f40]
void PostNetSession_005d1f40(int value);

// src: GUESS (confidence: low) [0x00601900]
void PostNetSession_00601900(int value);

// src: GUESS (confidence: low) [0x0060e520]
void PostNetSession_0060e520(int value);

struct DataBlock_004a3be0;

// src: GUESS (confidence: low) [0x004c9a10]
void PostNetSession_004c9a10(int value);

// src: GUESS (confidence: low) [0x005d1ee0]
void PostNetSession_005d1ee0(int value);

struct Delegate_00715330;
// src: GUESS (confidence: low) [0x004c7850]
void Unregister_00715330(const Delegate_00715330& kDelegate);

// src: GUESS (confidence: low) [0x006a50c0]
int GetMessageIndex_006a50c0();

// Another file's name for the code at the handler's address; only what this needs is declared.
// src: GUESS (confidence: low)
class Host_004a3be0
{
public:
    // src: GUESS (confidence: low) [0x004bf940]
    void CopyData(const DataBlock_004a3be0* arg);
};

// src: GUESS (confidence: low)
class HandlerSet_004c9110
{
public:
    // src: GUESS (confidence: low) [0x0060e910]
    void RegisterHandlers();
    // src: GUESS (confidence: low) [0x004c6390]
    void OnEvent_004c6390(int iArg);
    // src: GUESS (confidence: low) [0x004c0b50]
    void OnEvent_004c0b50(int iArg);
    // src: GUESS (confidence: low) [0x0060c900]
    void OnEvent_0060c900(int iArg);
    // src: GUESS (confidence: low) [0x004c6290]
    void OnEvent_004c6290(int iArg);
    // src: GUESS (confidence: low) [0x004c6330]
    void OnEvent_004c6330(int iArg);
    // src: GUESS (confidence: low) [0x004c0bd0]
    void OnEvent_004c0bd0(int iArg);
    // src: GUESS (confidence: low) [0x0060e880]
    void OnEvent_0060e880(int iArg);
    // src: GUESS (confidence: low) [0x004c0b90]
    void OnEvent_004c0b90(int iArg);
};

// src: GUESS (confidence: low)
template <class T, class Arg>
struct HandlerDelegate_0060e910
{
    int m_iUnused;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};

void HandlerSet_004c9110::RegisterHandlers()
{
    {
        HandlerDelegate_0060e910<HandlerSet_004c9110, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004c9110::OnEvent_004c6390;
        kDelegate.m_pTarget = this;
        PostNetSession_0060e400((int)&kDelegate);
    }
    {
        HandlerDelegate_0060e910<HandlerSet_004c9110, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004c9110::OnEvent_004c0b50;
        kDelegate.m_pTarget = this;
        PostNetSession_0060e460((int)&kDelegate);
    }
    {
        HandlerDelegate_0060e910<HandlerSet_004c9110, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004c9110::OnEvent_0060c900;
        kDelegate.m_pTarget = this;
        PostNetSession_0060e4c0((int)&kDelegate);
    }
    {
        HandlerDelegate_0060e910<HandlerSet_004c9110, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004c9110::OnEvent_004c6290;
        kDelegate.m_pTarget = this;
        PostNetSession_005d1f40((int)&kDelegate);
    }
    {
        HandlerDelegate_0060e910<HandlerSet_004c9110, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004c9110::OnEvent_004c6330;
        kDelegate.m_pTarget = this;
        PostNetSession_00601900((int)&kDelegate);
    }
    {
        HandlerDelegate_0060e910<HandlerSet_004c9110, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004c9110::OnEvent_004c0bd0;
        kDelegate.m_pTarget = this;
        PostNetSession_0060e520((int)&kDelegate);
    }
    {
        HandlerDelegate_0060e910<Host_004a3be0, const DataBlock_004a3be0*> kDelegate;
        kDelegate.m_pfnMethod = &Host_004a3be0::CopyData;
        kDelegate.m_pTarget = reinterpret_cast<Host_004a3be0*>(this);
        PostNetSession_004c9a10((int)&kDelegate);
    }
    {
        HandlerDelegate_0060e910<HandlerSet_004c9110, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004c9110::OnEvent_0060e880;
        kDelegate.m_pTarget = this;
        PostNetSession_005d1ee0((int)&kDelegate);
    }
    if (GetMessageIndex_006a50c0() == 10)
    {
        {
            HandlerDelegate_0060e910<HandlerSet_004c9110, int> kDelegate;
            kDelegate.m_pfnMethod = &HandlerSet_004c9110::OnEvent_0060e880;
            kDelegate.m_pTarget = this;
            Unregister_00715330(reinterpret_cast<const Delegate_00715330&>(kDelegate));
        }
        {
            HandlerDelegate_0060e910<HandlerSet_004c9110, int> kDelegate;
            kDelegate.m_pfnMethod = &HandlerSet_004c9110::OnEvent_004c0b90;
            kDelegate.m_pTarget = this;
            PostNetSession_005d1ee0((int)&kDelegate);
        }
    }
}
