// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: __declspec(noalias) on the queue function: without it the stores to the locals passed to it come too early
// Takes a message that starts an effect with a key of its own: sends its place, scale and effect on to the host. While
// events are held back it queues itself.

// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_0064c000;
// src: GUESS (confidence: low)
struct Call_0064bb50
{
    HandlerSet_0064c000* m_pkObject;  // src: GUESS (confidence: low)
    void (HandlerSet_0064c000::*m_pfnMethod)(int);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Block_0061dba0;
// src: GUESS (confidence: low)
struct Vector4_0061dba0;
// src: GUESS (confidence: low)
class CommandBuffer_0061dba0
{
public:
    // src: GUESS (confidence: low) [0x0061dba0]
    void Add(const Block_0061dba0&, const Vector4_0061dba0&, int iKind);
    int m_ai00[4];
};
// src: GUESS (confidence: low)
struct Host_0064bb50;
// src: GUESS (confidence: low)
struct Handle_0064bb50
{
    Handle_0064bb50() {}
    Handle_0064bb50(Host_0064bb50* pkHost, int iEntry) : m_pkHost(pkHost), m_iEntry(iEntry) {}
    Handle_0064bb50(const Handle_0064bb50& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    Host_0064bb50* GetHost() const { return m_pkHost; }
    Host_0064bb50* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
// src: GUESS (confidence: low)
struct Arguments_0064bb50
{
    // src: GUESS (confidence: high) [0x0059fad0]
    Arguments_0064bb50();
    int m_aiMatrix[16];  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
    int m_iEffect;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0059e370]
void Run_0059e370();
// What runs the event later, and for which host.
// src: GUESS (confidence: low)
struct Target_0064bb50
{
    Target_0064bb50(Host_0064bb50* pkHost, void (*pfnRun)())
    {
        m_pfnRun = pfnRun;
        m_pkHost = pkHost;
    }
    Host_0064bb50* m_pkHost;  // src: GUESS (confidence: low)
    void (*m_pfnRun)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0064bb50
{
public:
    // src: GUESS (confidence: low) [0x0064abf0]
    __declspec(noalias) void Add(Handle_0064bb50 kHandle, const Arguments_0064bb50& kArguments,
                                 const Target_0064bb50& kTarget, int iKind, int iBuffer);
    char m_ac00[0xc0];
};
// src: GUESS (confidence: low)
struct Host_0064bb50
{
    int m_i00;
    Queue_0064bb50 m_kQueue;  // +0x04, src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // +0xc4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_0064bb50
{
    int m_aiMatrix[16];  // src: GUESS (confidence: low)
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_iD;  // src: GUESS (confidence: low)
    int m_iEffect;  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrix_0064bb50 { int m_ai[16]; };
// src: GUESS (confidence: low)
struct HashedKey_0059ca50
{
    // src: GUESS (confidence: low) [0x0059ca50]
    HashedKey_0059ca50(const int& iId, int iA, int iB, int iC, int iD);
    int m_iId;  // src: GUESS (confidence: low)
    unsigned int m_uiHash;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_0064c000
{
public:
    // src: GUESS (confidence: low) [0x0064bb50]
    void OnEvent_0064bb50(int iArg);
private:
    char m_ac00[0x88];
    CommandBuffer_0061dba0 m_kHeld;  // +0x88, src: GUESS (confidence: low)
    unsigned int m_bHold : 1;  // +0x98, src: GUESS (confidence: low)
    Host_0064bb50* m_pkHost;  // +0x9c, src: GUESS (confidence: low)
};

void HandlerSet_0064c000::OnEvent_0064bb50(int iArg)
{
    if (m_bHold)
    {
        Call_0064bb50 kCall;
        kCall.m_pfnMethod = &HandlerSet_0064c000::OnEvent_0064bb50;
        kCall.m_pkObject = this;
        m_kHeld.Add(*(const Block_0061dba0*)iArg, (const Vector4_0061dba0&)kCall, 0);
    }
    else
    {
        const Message_0064bb50* pkMessage = (const Message_0064bb50*)iArg;
        Arguments_0064bb50 kArguments;
        *(Matrix_0064bb50*)kArguments.m_aiMatrix = *(const Matrix_0064bb50*)pkMessage->m_aiMatrix;
        kArguments.m_fScale = pkMessage->m_fScale;
        kArguments.m_iEffect = pkMessage->m_iEffect;
        HashedKey_0059ca50 kKey((const int&)m_pkHost, pkMessage->m_iA, pkMessage->m_iB, pkMessage->m_iC,
            pkMessage->m_iD);
        Host_0064bb50* pkHost = (Host_0064bb50*)kKey.m_iId;
        if (pkHost->m_bOpen)
            pkHost->m_kQueue.Add(Handle_0064bb50(pkHost, kKey.m_uiHash), kArguments, Target_0064bb50(pkHost,
                    Run_0059e370), 0, 0);
    }
}
