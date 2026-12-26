// c5d-cflags: -/EHsc -/GL
// The birth of a connection to the game's debugger: its lists and pools start out empty, and it listens to the network's messages.
// src: GUESS (confidence: low) [0x0045ddf0]
void* FireMallocAligned(unsigned int uiSize, unsigned int uiAlignment, const char* szFile, int iLine, int iPool,
                        int iTag);
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize);

template <class T, class Arg> struct HandlerDelegate_0049d9f0
{
    // src: GUESS (confidence: low)
    __forceinline HandlerDelegate_0049d9f0(T* pTarget, void (T::*pfnMethod)(Arg))
    {
        m_pfnMethod = pfnMethod;
        m_pTarget = pTarget;
    }

    int m_iUnused;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005d17c0]
void PostNetSession_005d17c0(int iMessage);
// src: GUESS (confidence: low) [0x00721500]
void PostNetSession_00721500(int iMessage);
// src: GUESS (confidence: low) [0x0066d610]
void PostNetSession_0066d610(int iMessage);
// src: GUESS (confidence: low) [0x004d4600]
void PostNetSession_004d4600(int iMessage);
// src: GUESS (confidence: low) [0x004d4660]
void PostNetSession_004d4660(int iMessage);

template <class T> struct Array_00782640
{
    // src: GUESS (confidence: low)
    __forceinline Array_00782640() : m_uiSize(0), m_uiMaximum(0) { m_pkData = 0; }
    // src: GUESS (confidence: low)
    __forceinline explicit Array_00782640(unsigned int uiRoom) : m_pkData(0), m_uiSize(0), m_uiMaximum(0)
    {
        m_pkData = (T*)FireMallocAligned(uiRoom * sizeof(T), 4, g_szFile_00a16da8, 0x55, 0xe, 0);
        m_uiMaximum = uiRoom;
    }

    T* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
struct Pair_00782640
{
    // src: GUESS (confidence: low)
    __forceinline Pair_00782640() : m_iFirst(0), m_iSecond(0) {}

    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
struct Line_00782640
{
    char m_ac00[0x104];
};
struct LuaRef_00782640
{
    void* m_pkState;  // src: GUESS (confidence: low)
    int m_iRef;  // src: GUESS (confidence: low)
};
struct List_00782640
{
    // src: GUESS (confidence: low)
    __forceinline List_00782640() : m_uiSize(0), m_uiFirst(0xfffffff), m_uiLast(0xfffffff) {}

    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};
struct Nodes_00782640
{
    // src: GUESS (confidence: low)
    __forceinline Nodes_00782640() : m_uiCount(0) {}

    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    Array_00782640<int> m_kNodes;  // src: GUESS (confidence: low)
};
struct Pool_00782640
{
    // src: GUESS (confidence: low)
    __forceinline Pool_00782640() : m_uiFree(0xfffffff) {}

    unsigned int m_uiFree;  // src: GUESS (confidence: low)
    Nodes_00782640 m_kNodes;  // src: GUESS (confidence: low)
};
struct Queue_00782640
{
    struct Proxy
    {
        // src: GUESS (confidence: low)
        __forceinline Proxy(Queue_00782640* pkOwner) : m_pkOwner(pkOwner) {}

        Queue_00782640* m_pkOwner;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline Queue_00782640()
    {
        m_pkProxy = new Proxy(this);
        m_pkMap = 0;
        m_uiMapSize = 0;
        m_uiOffset = 0;
        m_uiSize = 0;
    }

    Proxy* m_pkProxy;  // src: GUESS (confidence: low)
    int m_ai04[3];
    void* m_pkMap;  // src: GUESS (confidence: low)
    unsigned int m_uiMapSize;  // src: GUESS (confidence: low)
    unsigned int m_uiOffset;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
class Socket_0042e210
{
public:
    // src: GUESS (confidence: low) [0x0042e210]
    int SetKeepAlive(bool bKeep);
};
class Connection_0042e500
{
public:
    // src: GUESS (confidence: low) [0x0042e500]
    Connection_0042e500();
    // src: GUESS (confidence: low)
    virtual void Vfunc0();

    int m_ai04[5];
    int m_iKind;  // src: GUESS (confidence: low)
};
class Channel_00782640 : public Connection_0042e500
{
public:
    // src: GUESS (confidence: low)
    __forceinline Channel_00782640() {}
    // src: GUESS (confidence: low)
    virtual void Vfunc0();
    // src: GUESS (confidence: low) [0x0042e260]
    int SetRoom(int iBytes);

    Queue_00782640 m_kQueue;  // src: GUESS (confidence: low)
};
class Connection_0077cf80
{
public:
    // src: GUESS (confidence: low) [0x00782640]
    Connection_0077cf80();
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

private:
    Array_00782640<Line_00782640> m_kFirst;  // src: GUESS (confidence: low)
    Array_00782640<LuaRef_00782640> m_kValues;  // src: GUESS (confidence: low)
    Pair_00782640 m_kPair;  // src: GUESS (confidence: low)
    void* m_pkListener;  // src: GUESS (confidence: low)
    int m_ai24[6];
    Channel_00782640 m_kChannel;  // src: GUESS (confidence: low)
    int m_i78;
    float m_fTime;  // src: GUESS (confidence: low)
    int m_i80;  // src: GUESS (confidence: low)
    bool m_b84;  // src: GUESS (confidence: low)
    bool m_b85;  // src: GUESS (confidence: low)
    bool m_b86;  // src: GUESS (confidence: low)
    bool m_b87;  // src: GUESS (confidence: low)
    Array_00782640<int> m_kSecond;  // src: GUESS (confidence: low)
    Array_00782640<int> m_kThird;  // src: GUESS (confidence: low)
    Array_00782640<int> m_kFourth;  // src: GUESS (confidence: low)
    Pool_00782640 m_kPool;  // src: GUESS (confidence: low)
    List_00782640 m_kList;  // src: GUESS (confidence: low)
};

Connection_0077cf80::Connection_0077cf80()
    : m_kFirst(8), m_kValues(8), m_pkListener(0), m_fTime(99.9f), m_i80(0), m_b84(false), m_b85(false), m_b86(false),
        m_b87(false)
{
    m_kChannel.m_iKind = 2;
    ((Socket_0042e210&)m_kChannel).SetKeepAlive(true);
    m_kChannel.SetRoom(0x7fff);
    PostNetSession_005d17c0((int)&HandlerDelegate_0049d9f0<Connection_0077cf80, int>(this,
            &Connection_0077cf80::OnUpdate));
    PostNetSession_00721500((int)&HandlerDelegate_0049d9f0<Connection_0077cf80, int>(this,
            &Connection_0077cf80::OnEvent));
    PostNetSession_0066d610((int)&HandlerDelegate_0049d9f0<Connection_0077cf80, int>(this,
            &Connection_0077cf80::SendClose));
    PostNetSession_004d4600((int)&HandlerDelegate_0049d9f0<Connection_0077cf80, int>(this,
            &Connection_0077cf80::OnEvent3));
    PostNetSession_004d4660((int)&HandlerDelegate_0049d9f0<Connection_0077cf80, int>(this,
            &Connection_0077cf80::OnEvent4));
}
