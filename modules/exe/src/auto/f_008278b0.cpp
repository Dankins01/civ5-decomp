// c5d-cflags: -/EHsc -/GL
// Collects the draw lists of a frame in batches of about the same size, draws every batch as a job or at once and hands
// the command lists to the device.

// src: GUESS (confidence: low)
struct ID3D11CommandList_008278b0
{
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01();
    // src: SDK (D3D11)
    virtual unsigned long __stdcall Release() = 0;
};
// src: GUESS (confidence: low)
struct ID3D11DeviceContext_008278b0
{
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused12();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused13();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused14();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused15();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused16();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused17();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused18();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused19();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused20();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused21();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused22();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused23();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused24();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused25();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused26();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused27();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused28();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused29();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused30();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused31();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused32();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused33();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused34();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused35();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused36();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused37();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused38();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused39();
    // src: SDK (D3D11)
    virtual void __stdcall ExecuteCommandList(ID3D11CommandList_008278b0* pList, int bRestoreState) = 0;
};
// src: GUESS (confidence: low) [0x02ea1444]
extern ID3D11DeviceContext_008278b0* g_pImmediateContext_008278b0;
// src: GUESS (confidence: low) [0x02df6cfc]
extern bool g_bThreaded_008278b0;
// src: GUESS (confidence: low) [0x00b30f30]
extern unsigned int g_uiBatchSize_008278b0;
// The exe has this text several times.
// src: EXE [0x009c834c]
extern const char g_szFile_009c834c[];
// src: EXE [0x009c8368]
extern const char g_szFile_009c8368[];

// src: GUESS (confidence: low)
class JobSet_008278b0
{
public:
    // src: GUESS (confidence: low) [0x00468f70]
    JobSet_008278b0();
    // src: GUESS (confidence: low) [0x00468f80]
    ~JobSet_008278b0();
    // src: GUESS (confidence: low) [0x00468fc0]
    void Wait();

    void* m_pSet;
};
// src: GUESS (confidence: low) [0x00469180]
void AddJobToSet_008278b0(void* pJob, JobSet_008278b0* pSet, const char* szName, int iUnused);

// src: GUESS (confidence: low)
struct Instances_008278b0
{
    unsigned int m_uiCount;
    int m_ai04[15];
};
// src: GUESS (confidence: low) [0x04b9ca48]
extern Instances_008278b0 g_akInstances_008278b0[];

// src: GUESS (confidence: low)
struct Draw_008278b0
{
    int m_ai00[3];
    int m_iInstances;  // +0x0c
    int m_ai10[4];
};
// src: GUESS (confidence: low)
struct Target_008278b0
{
    char m_ac0000[0x2070];
    Draw_008278b0* m_pkDraws;  // +0x2070
};
// src: GUESS (confidence: low)
struct State_008278b0
{
    unsigned int m_uiFlags;
    int m_ai04[21];
    int m_iFirst;  // +0x58
    int m_iEnd;
};
// src: GUESS (confidence: low)
struct Item_008278b0
{
    Target_008278b0* m_pTarget;
    State_008278b0* m_pState;
    State_008278b0* m_pNext;
    Draw_008278b0* m_pFirst;
    Draw_008278b0* m_pEnd;
    int m_iContext;
};
// src: GUESS (confidence: low) [0x02c72d80]
extern Item_008278b0 g_akItems_008278b0[];

// src: GUESS (confidence: low)
struct Batch_008278b0
{
    // src: GUESS (confidence: low) [0x008270e0]
    void DrawAll(int iDevice);

    int m_ai00[4];
    Item_008278b0* m_pFirst;  // +0x10
    Item_008278b0* m_pEnd;
    ID3D11CommandList_008278b0* m_pCommands;
};
// src: GUESS (confidence: low) [0x05d75d40]
extern Batch_008278b0 g_akBatches_008278b0[];

// src: GUESS (confidence: low)
class Renderer_008278b0
{
public:
    // src: GUESS (confidence: low) [0x008278b0]
    void Submit(int iContext);

    char m_ac00000[0x46c];
    Target_008278b0* m_apTargets[0x8001];  // +0x46c
    State_008278b0* m_apStates[0x4001];    // +0x20470
    unsigned int m_uiTargets;             // +0x30474
    char m_ac30478[0x30510 - 0x30478];
    unsigned int m_uiSubmitted;           // +0x30510
    char m_ac30514[0x33f7c - 0x30514];
    bool m_bExecute;                      // +0x33f7c
};

// The number of single draws in a draw list; a change of the state counts too.
// src: GUESS (confidence: low)
__forceinline unsigned int GetCost_008278b0(const State_008278b0* pState, const Draw_008278b0* pFirst, const Draw_008278b0* pEnd)
{
    if (pState->m_uiFlags & 0xf0000000)
        return 1;
    unsigned int uiCost = (pState->m_uiFlags & 0x1ce) != 0;
    for (; pFirst != pEnd; ++pFirst)
    {
        if (pFirst->m_iInstances)
            uiCost += g_akInstances_008278b0[pFirst->m_iInstances].m_uiCount;
        else
            ++uiCost;
    }
    return uiCost;
}

void Renderer_008278b0::Submit(int iContext)
{
    JobSet_008278b0 kJobs;
    unsigned int uiTotal = 0;
    unsigned int uiBatches = 0;
    unsigned int i = 0;
    Item_008278b0* pItem = g_akItems_008278b0;
    Item_008278b0* pFirst = pItem;
    for (; i < m_uiTargets; ++i)
    {
        Draw_008278b0* pDraws = m_apTargets[i]->m_pkDraws;
        State_008278b0* pState = m_apStates[i];
        State_008278b0* pNext = m_apStates[i + 1];
        Draw_008278b0* pDraw = pDraws + pState->m_iFirst;
        Draw_008278b0* pEnd = pDraws + pState->m_iEnd;
        unsigned int uiCost = GetCost_008278b0(m_apStates[i], pDraw, pEnd);
        if (uiCost)
        {
            pItem->m_pTarget = m_apTargets[i];
            pItem->m_pState = pState;
            pItem->m_pNext = pNext;
            pItem->m_iContext = iContext;
            pItem->m_pFirst = pDraw;
            pItem->m_pEnd = pEnd;
            ++pItem;
            uiTotal += uiCost;
        }
        if (uiTotal >= g_uiBatchSize_008278b0)
        {
            g_akBatches_008278b0[uiBatches].m_pFirst = pFirst;
            g_akBatches_008278b0[uiBatches].m_pEnd = pItem;
            if (g_bThreaded_008278b0)
                AddJobToSet_008278b0(&g_akBatches_008278b0[uiBatches], &kJobs, g_szFile_009c834c, 0);
            else
                g_akBatches_008278b0[uiBatches].DrawAll(0);
            ++uiBatches;
            uiTotal = 0;
            pFirst = pItem;
        }
    }
    if (pFirst != pItem)
    {
        g_akBatches_008278b0[uiBatches].m_pFirst = pFirst;
        g_akBatches_008278b0[uiBatches].m_pEnd = pItem;
        if (g_bThreaded_008278b0)
            AddJobToSet_008278b0(&g_akBatches_008278b0[uiBatches], &kJobs, g_szFile_009c8368, 0);
        else
            g_akBatches_008278b0[uiBatches].DrawAll(0);
        ++uiBatches;
    }
    if (g_bThreaded_008278b0)
        kJobs.Wait();
    for (unsigned int i = 0; i < uiBatches; ++i)
    {
        if (m_bExecute)
            g_pImmediateContext_008278b0->ExecuteCommandList(g_akBatches_008278b0[i].m_pCommands, 0);
        if (g_akBatches_008278b0[i].m_pCommands)
            g_akBatches_008278b0[i].m_pCommands->Release();
        g_akBatches_008278b0[i].m_pCommands = 0;
    }
    m_uiSubmitted = uiBatches;
}
