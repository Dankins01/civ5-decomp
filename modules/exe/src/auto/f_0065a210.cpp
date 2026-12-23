// Takes this object's 9 message handlers back out, one after another: the same small record of an
// object and the method to call on it, handed to each message's unregister call.

struct Delegate_00715ab0;
// src: GUESS (confidence: low) [0x004c7e50]
void Unregister_00715ab0(const Delegate_00715ab0& kDelegate);

// src: GUESS (confidence: low) [0x004d64a0]
int GetConstant_00691870();

struct Delegate_006579c0;
// src: GUESS (confidence: low) [0x006579c0]
void UnregisterMessage_006579c0(unsigned int uMessage, const Delegate_006579c0& kDelegate);

struct Delegate_00714610;
// src: GUESS (confidence: low) [0x00600090]
void Unregister_00714610(const Delegate_00714610& kDelegate);

struct Delegate_00717f40;
// src: GUESS (confidence: low) [0x005351c0]
void Unregister_00717f40(const Delegate_00717f40& kDelegate);

struct Delegate_00657ac0;
// src: GUESS (confidence: low) [0x00657ac0]
void Unregister_00657ac0(const Delegate_00657ac0& kDelegate);

struct Delegate_00657bc0;
// src: GUESS (confidence: low) [0x00657bc0]
void Unregister_00657bc0(const Delegate_00657bc0& kDelegate);

struct Delegate_00657cc0;
// src: GUESS (confidence: low) [0x00657cc0]
void Unregister_00657cc0(const Delegate_00657cc0& kDelegate);

struct DataBlock_00582fd0;

struct Delegate_0059d620;
// src: GUESS (confidence: low) [0x004c7550]
void Attach1_0059d620(const Delegate_0059d620& kDelegate);

struct DataBlock_00785c50;

struct Delegate_005ca2f0;
// src: GUESS (confidence: low) [0x004dfba0]
void Attach1_005ca2f0(const Delegate_005ca2f0& kDelegate);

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
    // src: GUESS (confidence: low) [0x0065a210]
    void UnregisterHandlers();
    // src: GUESS (confidence: low) [0x00659800]
    void OnEvent_00659800(int iArg);
    // src: GUESS (confidence: low) [0x00659600]
    void OnEvent_00659600(int iArg);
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
struct HandlerDelegate_0065a210
{
    int m_iUnused;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};

void HandlerSet_0065a120::UnregisterHandlers()
{
    {
        HandlerDelegate_0065a210<HandlerSet_0065a120, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065a120::OnEvent_00659800;
        kDelegate.m_pTarget = this;
        Unregister_00715ab0(reinterpret_cast<const Delegate_00715ab0&>(kDelegate));
    }
    {
        unsigned int uMessage = GetConstant_00691870();
        if (uMessage < 0x9f)
        {
            HandlerDelegate_0065a210<HandlerSet_0065a120, int> kDelegate;
            kDelegate.m_pfnMethod = &HandlerSet_0065a120::OnEvent_00659600;
            kDelegate.m_pTarget = this;
            UnregisterMessage_006579c0(uMessage, reinterpret_cast<const Delegate_006579c0&>(kDelegate));
        }
    }
    {
        HandlerDelegate_0065a210<HandlerSet_0065a120, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065a120::OnEvent_006598d0;
        kDelegate.m_pTarget = this;
        Unregister_00714610(reinterpret_cast<const Delegate_00714610&>(kDelegate));
    }
    {
        HandlerDelegate_0065a210<HandlerSet_0065a120, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065a120::OnEvent_00659a30;
        kDelegate.m_pTarget = this;
        Unregister_00717f40(reinterpret_cast<const Delegate_00717f40&>(kDelegate));
    }
    {
        HandlerDelegate_0065a210<HandlerSet_0065a120, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065a120::OnEvent_00659b90;
        kDelegate.m_pTarget = this;
        Unregister_00657ac0(reinterpret_cast<const Delegate_00657ac0&>(kDelegate));
    }
    {
        HandlerDelegate_0065a210<HandlerSet_0065a120, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065a120::OnEvent_00659d70;
        kDelegate.m_pTarget = this;
        Unregister_00657bc0(reinterpret_cast<const Delegate_00657bc0&>(kDelegate));
    }
    {
        HandlerDelegate_0065a210<HandlerSet_0065a120, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0065a120::OnEvent_00659fb0;
        kDelegate.m_pTarget = this;
        Unregister_00657cc0(reinterpret_cast<const Delegate_00657cc0&>(kDelegate));
    }
    {
        HandlerDelegate_0065a210<Host_00582fd0, const DataBlock_00582fd0*> kDelegate;
        kDelegate.m_pfnMethod = &Host_00582fd0::CopyData;
        kDelegate.m_pTarget = reinterpret_cast<Host_00582fd0*>(this);
        Attach1_0059d620(reinterpret_cast<const Delegate_0059d620&>(kDelegate));
    }
    {
        HandlerDelegate_0065a210<Host_00785c50, const DataBlock_00785c50*> kDelegate;
        kDelegate.m_pfnMethod = &Host_00785c50::CopyData;
        kDelegate.m_pTarget = reinterpret_cast<Host_00785c50*>(this);
        Attach1_005ca2f0(reinterpret_cast<const Delegate_005ca2f0&>(kDelegate));
    }
}
