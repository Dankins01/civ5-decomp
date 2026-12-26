// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: __declspec(noalias) on the queue function: without it the stores to the locals passed to it come too early
// Takes a message about a plot: starts all the gameplay effects there. While events are held back it queues itself.

#include <hash_map>

// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_0064c000;
// src: GUESS (confidence: low)
struct Call_0064ba20
{
    HandlerSet_0064c000* m_pkObject;  // src: GUESS (confidence: low)
    void (HandlerSet_0064c000::*m_pfnMethod)(int);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Block_0064b6d0;
// src: GUESS (confidence: low)
class Commands_0064b6d0
{
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(const Block_0064b6d0* pkFirst, const Block_0064b6d0* pkSecond, int iKind);
    int m_ai00[4];
};
// src: GUESS (confidence: low) [0x00481440]
unsigned int StringCrc_00481440(const char* szText);
// src: EXE [0x0096abd8]
extern const char g_szGameplayFX_0096abd8[];
// src: GUESS (confidence: low)
struct Host_0064ba20;
// src: GUESS (confidence: low)
struct Handle_0064ba20
{
    Handle_0064ba20() {}
    Handle_0064ba20(Host_0064ba20* pkHost, int iEntry) : m_pkHost(pkHost), m_iEntry(iEntry) {}
    Handle_0064ba20(const Handle_0064ba20& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    Host_0064ba20* GetHost() const { return m_pkHost; }
    Host_0064ba20* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
// src: GUESS (confidence: low)
struct Arguments_0064ba20
{
    // src: GUESS (confidence: high) [0x0059fad0]
    Arguments_0064ba20();
    int m_aiMatrix[16];  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
    int m_iEffect;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0059c9f0]
void Run_0059c9f0();
// What runs the event later, and for which host.
// src: GUESS (confidence: low)
struct Target_0064ba20
{
    Target_0064ba20(Host_0064ba20* pkHost, void (*pfnRun)())
    {
        m_pfnRun = pfnRun;
        m_pkHost = pkHost;
    }
    Host_0064ba20* m_pkHost;  // src: GUESS (confidence: low)
    void (*m_pfnRun)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0064ba20
{
public:
    // src: GUESS (confidence: low) [0x0064abf0]
    __declspec(noalias) void Add(Handle_0064ba20 kHandle, const Arguments_0064ba20& kArguments,
                                 const Target_0064ba20& kTarget, int iKind, int iBuffer);
    char m_ac00[0xc0];
};
// src: GUESS (confidence: low)
struct Host_0064ba20
{
    int m_i00;
    Queue_0064ba20 m_kQueue;  // +0x04, src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // +0xc4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Point_0064ba20
{
    Point_0064ba20(int iX, int iY)
    {
        m_iX = iX;
        m_iY = iY;
        m_iZ = -(m_iX + m_iY);
    }
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrix_0064aaa0;
// src: GUESS (confidence: low)
class Placer_0064aaa0
{
public:
    // src: GUESS (confidence: low) [0x0064aaa0]
    void GetMatrix(const int* piPoint, Matrix_0064aaa0* pkMatrix) const;
};
// The effects of one kind; the shared copy of the look-up only knows its first number.
// src: GUESS (confidence: low)
struct Effects_0064ba20
{
    int m_aiEffects[10];  // src: GUESS (confidence: low)
    unsigned int m_uiEffects;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0064ba20
{
    Node_0064ba20* m_pkNext;  // src: GUESS (confidence: low)
    Node_0064ba20* m_pkPrevious;  // src: GUESS (confidence: low)
    unsigned int m_uiKind;  // src: GUESS (confidence: low)
    Effects_0064ba20 m_kEffects;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HashVal_005a2210
{
    int m_i;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_0064ba20
{
    int m_ai00[2];
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_0064c000 : public Placer_0064aaa0
{
public:
    // src: GUESS (confidence: low) [0x0064ba20]
    void OnEvent_0064ba20(int iArg);
private:
    char m_ac00[0x88];
    Commands_0064b6d0 m_kHeld;  // +0x88, src: GUESS (confidence: low)
    unsigned int m_bHold : 1;  // +0x98, src: GUESS (confidence: low)
    Host_0064ba20* m_pkHost;  // +0x9c, src: GUESS (confidence: low)
    stdext::hash_map<unsigned int, HashVal_005a2210> m_kEffects;  // +0xa0, src: GUESS (confidence: low)
};

void HandlerSet_0064c000::OnEvent_0064ba20(int iArg)
{
    if (m_bHold)
    {
        Call_0064ba20 kCall;
        kCall.m_pfnMethod = &HandlerSet_0064c000::OnEvent_0064ba20;
        kCall.m_pkObject = this;
        m_kHeld.Add((const Block_0064b6d0*)iArg, (const Block_0064b6d0*)&kCall, 0);
    }
    else
    {
        static const unsigned int s_uiKind = StringCrc_00481440(g_szGameplayFX_0096abd8);
        const Node_0064ba20* pkNode = (const Node_0064ba20*)m_kEffects.find(s_uiKind)._Mynode();
        if (pkNode != (const Node_0064ba20*)m_kEffects.end()._Mynode())
        {
            const Effects_0064ba20& kEffects = pkNode->m_kEffects;
            const Message_0064ba20* pkMessage = (const Message_0064ba20*)iArg;
            Host_0064ba20* pkHost = m_pkHost;
            Arguments_0064ba20 kArguments;
            {
                Point_0064ba20 kPoint(pkMessage->m_sX, pkMessage->m_sY);
                GetMatrix(&kPoint.m_iX, (Matrix_0064aaa0*)kArguments.m_aiMatrix);
            }
            kArguments.m_fScale = 1.0f;
            for (unsigned int i = 0; i < kEffects.m_uiEffects; ++i)
            {
                kArguments.m_iEffect = kEffects.m_aiEffects[i];
                if (pkHost->m_bOpen)
                    pkHost->m_kQueue.Add(Handle_0064ba20(pkHost, -1), kArguments, Target_0064ba20(pkHost,
                            Run_0059c9f0), 0, 0);
            }
        }
    }
}
