// Takes this object's 8 message handlers back out, one after another: the same small record of an
// object and the method to call on it, handed to each message's unregister call.

struct Delegate_004c7650;
// src: GUESS (confidence: low) [0x004c7650]
void Unregister_004c7650(const Delegate_004c7650& kDelegate);

struct Delegate_00715240;
// src: GUESS (confidence: low) [0x004c7750]
void Unregister_00715240(const Delegate_00715240& kDelegate);

struct Delegate_00715330;
// src: GUESS (confidence: low) [0x004c7850]
void Unregister_00715330(const Delegate_00715330& kDelegate);

struct Delegate_004c7950;
// src: GUESS (confidence: low) [0x004c7950]
void Unregister_004c7950(const Delegate_004c7950& kDelegate);

struct Delegate_00714700;
// src: GUESS (confidence: low) [0x004c7a50]
void Unregister_00714700(const Delegate_00714700& kDelegate);

struct Delegate_004c7b50;
// src: GUESS (confidence: low) [0x004c7b50]
void Unregister_004c7b50(const Delegate_004c7b50& kDelegate);

struct Delegate_004c7c50;
// src: GUESS (confidence: low) [0x004c7c50]
void Unregister_004c7c50(const Delegate_004c7c50& kDelegate);

struct DataBlock_004a3be0;

struct Delegate_0059d620;
// src: GUESS (confidence: low) [0x004c7550]
void Attach1_0059d620(const Delegate_0059d620& kDelegate);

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
    // src: GUESS (confidence: low) [0x004c9110]
    void UnregisterHandlers();
    // src: GUESS (confidence: low) [0x004c6390]
    void OnEvent_004c6390(int iArg);
    // src: GUESS (confidence: low) [0x004c0b50]
    void OnEvent_004c0b50(int iArg);
    // src: GUESS (confidence: low) [0x004c0b90]
    void OnEvent_004c0b90(int iArg);
    // src: GUESS (confidence: low) [0x0060c900]
    void OnEvent_0060c900(int iArg);
    // src: GUESS (confidence: low) [0x004c6290]
    void OnEvent_004c6290(int iArg);
    // src: GUESS (confidence: low) [0x004c6330]
    void OnEvent_004c6330(int iArg);
    // src: GUESS (confidence: low) [0x004c0bd0]
    void OnEvent_004c0bd0(int iArg);
};

// src: GUESS (confidence: low)
template <class T, class Arg>
struct HandlerDelegate_004c9110
{
    int m_iUnused;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};

void HandlerSet_004c9110::UnregisterHandlers()
{
    {
        HandlerDelegate_004c9110<HandlerSet_004c9110, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004c9110::OnEvent_004c6390;
        kDelegate.m_pTarget = this;
        Unregister_004c7650(reinterpret_cast<const Delegate_004c7650&>(kDelegate));
    }
    {
        HandlerDelegate_004c9110<HandlerSet_004c9110, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004c9110::OnEvent_004c0b50;
        kDelegate.m_pTarget = this;
        Unregister_00715240(reinterpret_cast<const Delegate_00715240&>(kDelegate));
    }
    {
        HandlerDelegate_004c9110<HandlerSet_004c9110, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004c9110::OnEvent_004c0b90;
        kDelegate.m_pTarget = this;
        Unregister_00715330(reinterpret_cast<const Delegate_00715330&>(kDelegate));
    }
    {
        HandlerDelegate_004c9110<HandlerSet_004c9110, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004c9110::OnEvent_0060c900;
        kDelegate.m_pTarget = this;
        Unregister_004c7950(reinterpret_cast<const Delegate_004c7950&>(kDelegate));
    }
    {
        HandlerDelegate_004c9110<HandlerSet_004c9110, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004c9110::OnEvent_004c6290;
        kDelegate.m_pTarget = this;
        Unregister_00714700(reinterpret_cast<const Delegate_00714700&>(kDelegate));
    }
    {
        HandlerDelegate_004c9110<HandlerSet_004c9110, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004c9110::OnEvent_004c6330;
        kDelegate.m_pTarget = this;
        Unregister_004c7b50(reinterpret_cast<const Delegate_004c7b50&>(kDelegate));
    }
    {
        HandlerDelegate_004c9110<HandlerSet_004c9110, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004c9110::OnEvent_004c0bd0;
        kDelegate.m_pTarget = this;
        Unregister_004c7c50(reinterpret_cast<const Delegate_004c7c50&>(kDelegate));
    }
    {
        HandlerDelegate_004c9110<Host_004a3be0, const DataBlock_004a3be0*> kDelegate;
        kDelegate.m_pfnMethod = &Host_004a3be0::CopyData;
        kDelegate.m_pTarget = reinterpret_cast<Host_004a3be0*>(this);
        Attach1_0059d620(reinterpret_cast<const Delegate_0059d620&>(kDelegate));
    }
}
