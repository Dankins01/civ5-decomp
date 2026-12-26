// c5d-cflags: -/EHsc -/GL
// Takes the connection down: leaves its five events, closes, drops the values it kept from Lua, and gives everything back.
// src: GUESS (confidence: low)
// A call to a member function of an object, for an event.
template <class T, class Arg> struct HandlerDelegate_0049d9f0
{
    __forceinline HandlerDelegate_0049d9f0(T* pTarget, void (T::*pfnMethod)(Arg))
    {
        m_pfnMethod = pfnMethod;
        m_pTarget = pTarget;
    }
    int m_iUnused;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Delegate_0071d1c0;
struct Delegate_0071b2d0;
struct Delegate_00718300;
struct Delegate_0071b0f0;
struct Delegate_0071b1e0;
// src: GUESS (confidence: low) [0x005ce870]
void Unregister_0071d1c0(const Delegate_0071d1c0& kDelegate);
// src: GUESS (confidence: low) [0x0070d100]
void Unregister_0071b2d0(const Delegate_0071b2d0& kDelegate);
// src: GUESS (confidence: low) [0x0066bec0]
void Unregister_00718300(const Delegate_00718300& kDelegate);
// src: GUESS (confidence: low) [0x004d4110]
void Unregister_0071b0f0(const Delegate_0071b0f0& kDelegate);
// src: GUESS (confidence: low) [0x004d4210]
void Unregister_0071b1e0(const Delegate_0071b1e0& kDelegate);
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pBlock);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class LuaRef_00905220
{
public:
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaRef_00905220();
    // src: GUESS (confidence: low) [0x0086ae00]
    void Reset();
    void* m_pkState;  // src: GUESS (confidence: low)
    int m_iRef;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T> struct Array_00782810
{
    __forceinline ~Array_00782810()
    {
        Free(m_pkData, m_uiSize);
    }
    __forceinline void Free(T* pkData, unsigned int uiSize)
    {
        for (unsigned int i = 0; i < uiSize; ++i)
            pkData[i].~T();
        FreeAligned_004959d0(pkData);
    }
    T* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_00782810
{
public:
    __forceinline ~Pool_00782810()
    {
        m_iFree = 0xfffffff;
        m_kNodes.m_uiSize = 0;
        m_iCount = 0;
    }
    int m_iFree;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    Array_00782810<int> m_kNodes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_00421f40
{
public:
    // src: GUESS (confidence: low) [0x00421f40]
    void Clear();
    __forceinline ~Table_00421f40()
    {
        Clear();
        FStringFree(m_pkSlots);
    }
    void* m_pkSlots;  // src: GUESS (confidence: low)
    int m_ai04[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Socket_0042e050
{
public:
    // src: GUESS (confidence: low) [0x0042e050]
    void Close();
    __forceinline virtual ~Socket_0042e050() { Close(); }
    int m_ai04[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Channel_00782810 : public Socket_0042e050
{
public:
    __forceinline virtual ~Channel_00782810() {}
    Table_00421f40 m_kTable;  // src: GUESS (confidence: low)
    int m_ai28[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Listener_0077cf80
{
public:
    virtual void Destroy(int iFlags);
};
// src: GUESS (confidence: low)
struct ListenerHolder_00782810
{
    __forceinline ~ListenerHolder_00782810()
    {
        if (m_p)
        {
            m_p->Destroy(0);
            m_p = 0;
        }
    }
    Listener_0077cf80* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Connection_0077cf80
{
public:
    // src: GUESS (confidence: low) [0x00782810]
    ~Connection_0077cf80();
    // src: GUESS (confidence: low) [0x0077cf80]
    void Close();
    // src: GUESS (confidence: low) [0x007820c0]
    void OnUpdate(int iEvent);
    // src: GUESS (confidence: low) [0x0077de00]
    void OnEvent(int iEvent);
    // src: GUESS (confidence: low) [0x0077e640]
    void SendClose(int iEvent);
    // src: GUESS (confidence: low) [0x0077d090]
    void OnEvent3(int iEvent);
    // src: GUESS (confidence: low) [0x0077d090]
    void OnEvent4(int iEvent);
    Array_00782810<int> m_kFirst;  // src: GUESS (confidence: low)
    Array_00782810<LuaRef_00905220> m_kValues;  // src: GUESS (confidence: low)
    int m_ai18[2];  // src: GUESS (confidence: low)
    ListenerHolder_00782810 m_kListener;  // src: GUESS (confidence: low)
    int m_ai24[6];  // src: GUESS (confidence: low)
    Channel_00782810 m_kChannel;  // src: GUESS (confidence: low)
    int m_ai84;  // src: GUESS (confidence: low)
    Array_00782810<int> m_kSecond;  // src: GUESS (confidence: low)
    Array_00782810<int> m_kThird;  // src: GUESS (confidence: low)
    Array_00782810<int> m_kFourth;  // src: GUESS (confidence: low)
    Pool_00782810 m_kPool;  // src: GUESS (confidence: low)
};

Connection_0077cf80::~Connection_0077cf80()
{
    {
        HandlerDelegate_0049d9f0<Connection_0077cf80, int> kDelegate(this, &Connection_0077cf80::OnUpdate);
        Unregister_0071d1c0((const Delegate_0071d1c0&)kDelegate);
    }
    {
        HandlerDelegate_0049d9f0<Connection_0077cf80, int> kDelegate(this, &Connection_0077cf80::OnEvent);
        Unregister_0071b2d0((const Delegate_0071b2d0&)kDelegate);
    }
    {
        HandlerDelegate_0049d9f0<Connection_0077cf80, int> kDelegate(this, &Connection_0077cf80::SendClose);
        Unregister_00718300((const Delegate_00718300&)kDelegate);
    }
    {
        HandlerDelegate_0049d9f0<Connection_0077cf80, int> kDelegate(this, &Connection_0077cf80::OnEvent3);
        Unregister_0071b0f0((const Delegate_0071b0f0&)kDelegate);
    }
    {
        HandlerDelegate_0049d9f0<Connection_0077cf80, int> kDelegate(this, &Connection_0077cf80::OnEvent4);
        Unregister_0071b1e0((const Delegate_0071b1e0&)kDelegate);
    }
    Close();
    for (unsigned int i = 0; i < m_kValues.m_uiSize; ++i)
        m_kValues.m_pkData[i].Reset();
}
