// Takes this object's 4 message handlers back out, one after another: the same small record of an
// object and the method to call on it, handed to each message's unregister call.

struct Delegate_007159c0;
// src: GUESS (confidence: low) [0x004c7d50]
void Unregister_007159c0(const Delegate_007159c0& kDelegate);

struct Delegate_00715ab0;
// src: GUESS (confidence: low) [0x004c7e50]
void Unregister_00715ab0(const Delegate_00715ab0& kDelegate);

struct DataBlock_004c2ca0;

struct Delegate_0059d620;
// src: GUESS (confidence: low) [0x004c7550]
void Attach1_0059d620(const Delegate_0059d620& kDelegate);

struct Delegate_004c7f50;
// src: GUESS (confidence: low) [0x004c7f50]
void Unregister_004c7f50(const Delegate_004c7f50& kDelegate);

// Another file's name for the code at the handler's address; only what this needs is declared.
// src: GUESS (confidence: low)
class Host_004c2ca0
{
public:
    // src: GUESS (confidence: low) [0x004bf960]
    void CopyData(const DataBlock_004c2ca0* arg);
};

// src: GUESS (confidence: low)
class HandlerSet_004c91d0
{
public:
    // src: GUESS (confidence: low) [0x004c91d0]
    void UnregisterHandlers();
    // src: GUESS (confidence: low) [0x00611cc0]
    void OnEvent_00611cc0(int iArg);
    // src: GUESS (confidence: low) [0x00611e20]
    void OnEvent_00611e20(int iArg);
    // src: GUESS (confidence: low) [0x004c0ec0]
    void OnEvent_004c0ec0(int iArg);
};

// src: GUESS (confidence: low)
template <class T, class Arg>
struct HandlerDelegate_004c91d0
{
    int m_iUnused;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};

void HandlerSet_004c91d0::UnregisterHandlers()
{
    {
        HandlerDelegate_004c91d0<HandlerSet_004c91d0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004c91d0::OnEvent_00611cc0;
        kDelegate.m_pTarget = this;
        Unregister_007159c0(reinterpret_cast<const Delegate_007159c0&>(kDelegate));
    }
    {
        HandlerDelegate_004c91d0<HandlerSet_004c91d0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004c91d0::OnEvent_00611e20;
        kDelegate.m_pTarget = this;
        Unregister_00715ab0(reinterpret_cast<const Delegate_00715ab0&>(kDelegate));
    }
    {
        HandlerDelegate_004c91d0<Host_004c2ca0, const DataBlock_004c2ca0*> kDelegate;
        kDelegate.m_pfnMethod = &Host_004c2ca0::CopyData;
        kDelegate.m_pTarget = reinterpret_cast<Host_004c2ca0*>(this);
        Attach1_0059d620(reinterpret_cast<const Delegate_0059d620&>(kDelegate));
    }
    {
        HandlerDelegate_004c91d0<HandlerSet_004c91d0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004c91d0::OnEvent_004c0ec0;
        kDelegate.m_pTarget = this;
        Unregister_004c7f50(reinterpret_cast<const Delegate_004c7f50&>(kDelegate));
    }
}
