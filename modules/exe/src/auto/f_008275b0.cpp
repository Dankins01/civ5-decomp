// c5d-cflags: -/EHsc -/GL
// Splits everything there is to draw into batches of about the same cost, records each into a command list, as jobs of
// their own if several threads may draw, and then has the device run the lists in order.

// "..\\dx11\\D3D11Renderer.cpp", which the program holds more than once.
// src: EXE [0x009c8314]
extern const char g_szFile_009c8314[];
// src: EXE [0x009c82f8]
extern const char g_szFile_009c82f8[];
// src: EXE [0x009c8330]
extern const char g_szFile_009c8330[];
// src: GUESS (confidence: low)
struct ID3D11CommandList_008275b0
{
    virtual long __stdcall QueryInterface(const void* pId, void** ppObject) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
};
// src: GUESS (confidence: low)
struct ID3D11DeviceContext_008275b0
{
    virtual void __stdcall Slot0() = 0;
    virtual void __stdcall Slot1() = 0;
    virtual void __stdcall Slot2() = 0;
    virtual void __stdcall Slot3() = 0;
    virtual void __stdcall Slot4() = 0;
    virtual void __stdcall Slot5() = 0;
    virtual void __stdcall Slot6() = 0;
    virtual void __stdcall Slot7() = 0;
    virtual void __stdcall Slot8() = 0;
    virtual void __stdcall Slot9() = 0;
    virtual void __stdcall Slot10() = 0;
    virtual void __stdcall Slot11() = 0;
    virtual void __stdcall Slot12() = 0;
    virtual void __stdcall Slot13() = 0;
    virtual void __stdcall Slot14() = 0;
    virtual void __stdcall Slot15() = 0;
    virtual void __stdcall Slot16() = 0;
    virtual void __stdcall Slot17() = 0;
    virtual void __stdcall Slot18() = 0;
    virtual void __stdcall Slot19() = 0;
    virtual void __stdcall Slot20() = 0;
    virtual void __stdcall Slot21() = 0;
    virtual void __stdcall Slot22() = 0;
    virtual void __stdcall Slot23() = 0;
    virtual void __stdcall Slot24() = 0;
    virtual void __stdcall Slot25() = 0;
    virtual void __stdcall Slot26() = 0;
    virtual void __stdcall Slot27() = 0;
    virtual void __stdcall Slot28() = 0;
    virtual void __stdcall Slot29() = 0;
    virtual void __stdcall Slot30() = 0;
    virtual void __stdcall Slot31() = 0;
    virtual void __stdcall Slot32() = 0;
    virtual void __stdcall Slot33() = 0;
    virtual void __stdcall Slot34() = 0;
    virtual void __stdcall Slot35() = 0;
    virtual void __stdcall Slot36() = 0;
    virtual void __stdcall Slot37() = 0;
    virtual void __stdcall Slot38() = 0;
    virtual void __stdcall Slot39() = 0;
    virtual void __stdcall Slot40() = 0;
    virtual void __stdcall Slot41() = 0;
    virtual void __stdcall Slot42() = 0;
    virtual void __stdcall Slot43() = 0;
    virtual void __stdcall Slot44() = 0;
    virtual void __stdcall Slot45() = 0;
    virtual void __stdcall Slot46() = 0;
    virtual void __stdcall Slot47() = 0;
    virtual void __stdcall Slot48() = 0;
    virtual void __stdcall Slot49() = 0;
    virtual void __stdcall Slot50() = 0;
    virtual void __stdcall Slot51() = 0;
    virtual void __stdcall Slot52() = 0;
    virtual void __stdcall Slot53() = 0;
    virtual void __stdcall Slot54() = 0;
    virtual void __stdcall Slot55() = 0;
    virtual void __stdcall Slot56() = 0;
    virtual void __stdcall Slot57() = 0;
    virtual void __stdcall ExecuteCommandList(ID3D11CommandList_008275b0* pList, int bRestoreState) = 0;
};
// src: GUESS (confidence: low) [0x02ea1444]
extern ID3D11DeviceContext_008275b0* g_pImmediateContext_008275b0;
// src: GUESS (confidence: low) [0x02df6cfc]
extern bool g_bThreaded_00828a10;
// src: GUESS (confidence: low) [0x00b30f30]
extern int g_iBatchCost_008275b0;

// src: GUESS (confidence: low)
class JobSet_00828a10
{
public:
    // src: GUESS (confidence: low) [0x00468f70]
    JobSet_00828a10();
    // src: GUESS (confidence: low) [0x00468f80]
    ~JobSet_00828a10();
    // src: GUESS (confidence: low) [0x00468fc0]
    void Wait();

    void* m_pSet;
};
// src: GUESS (confidence: low) [0x00469180]
void AddJobToSet_00828a10(void* pJob, JobSet_00828a10* pSet, const char* szName, int iUnused);

// src: GUESS (confidence: low)
struct Mesh_008275b0
{
    char m_ac00[0x28];
    int m_iCost;
    char m_ac2c[0x14];
};
// src: GUESS (confidence: low) [0x04b9ca20]
extern Mesh_008275b0 g_akMeshes_008275b0[];
// src: GUESS (confidence: low)
struct Item_008275b0
{
    int m_ai00[3];
    int m_iMesh;
    int m_ai10[4];
};
// src: GUESS (confidence: low)
struct Target_008275b0
{
    char m_ac0000[0x2070];
    Item_008275b0* m_pItems;
};
// src: GUESS (confidence: low)
struct State_008275b0
{
    unsigned int m_uiFlags;
    char m_ac04[0x54];
    int m_iFirst;
    int m_iEnd;
};
// src: GUESS (confidence: low)
struct Draw_008275b0
{
    Target_008275b0* m_pTarget;
    State_008275b0* m_pState;
    State_008275b0* m_pStateEnd;
    Item_008275b0* m_pFirst;
    Item_008275b0* m_pEnd;
    int m_iContext;
};
// src: GUESS (confidence: low) [0x02c72d80]
extern Draw_008275b0 g_akDraws_008275b0[];
// src: GUESS (confidence: low)
struct Batch_008275b0
{
    // src: GUESS (confidence: low) [0x008270e0]
    void DrawAll(int iUnused);
    int m_ai00[4];
    Draw_008275b0* m_pFirst;
    Draw_008275b0* m_pEnd;
    ID3D11CommandList_008275b0* m_pCommands;
};
// src: GUESS (confidence: low) [0x05d75d40]
extern Batch_008275b0 g_akBatches_008275b0[];

// src: GUESS (confidence: low)
class Renderer_008275b0
{
public:
    // src: GUESS (confidence: low) [0x008275b0]
    void Submit(int iContext);

    char m_ac00000[0x46c];
    Target_008275b0* m_apTargets[0x8001];   // +0x46c
    State_008275b0* m_apStates[0x4001];     // +0x20470
    unsigned int m_uiJobs;             // +0x30474
    char m_ac30478[0x30510 - 0x30478];
    unsigned int m_uiSubmitted;        // +0x30510
    char m_ac30514[0x33f7c - 0x30514];
    bool m_bExecute;                   // +0x33f7c
};

void Renderer_008275b0::Submit(int iContext)
{
    JobSet_00828a10 kJobs;
    int iLeft = g_iBatchCost_008275b0;
    unsigned int uiBatches = 0;
    Draw_008275b0* pDraw = g_akDraws_008275b0;
    unsigned int i = 0;
    Draw_008275b0* pBatchFirst = pDraw;
    for (; i < m_uiJobs; i++)
    {
        Target_008275b0* pTarget = m_apTargets[i];
        State_008275b0* pState = m_apStates[i];
        State_008275b0* pStateEnd = m_apStates[i + 1];
        Item_008275b0* pFirst = pTarget->m_pItems + pState->m_iFirst;
        Item_008275b0* pEnd = pTarget->m_pItems + pState->m_iEnd;
        if ((pState->m_uiFlags & 0xf0000000) == 0 && ((pState->m_uiFlags & 0x1ce) == 0 || pFirst != pEnd))
        {
            Item_008275b0* pItem = pFirst;
            while (pItem != pEnd)
            {
                if (pItem->m_iMesh != 0)
                    iLeft -= g_akMeshes_008275b0[pItem->m_iMesh].m_iCost;
                else
                    iLeft--;
                ++pItem;
                if (iLeft <= 0)
                {
                    pDraw->m_pTarget = pTarget;
                    pDraw->m_pState = pState;
                    pDraw->m_pStateEnd = pStateEnd;
                    pDraw->m_pFirst = pFirst;
                    pDraw->m_pEnd = pItem;
                    pDraw->m_iContext = iContext;
                    ++pDraw;
                    g_akBatches_008275b0[uiBatches].m_pFirst = pBatchFirst;
                    g_akBatches_008275b0[uiBatches].m_pEnd = pDraw;
                    if (g_bThreaded_00828a10)
                        AddJobToSet_00828a10(&g_akBatches_008275b0[uiBatches], &kJobs, g_szFile_009c8314, 0);
                    else
                        g_akBatches_008275b0[uiBatches].DrawAll(0);
                    uiBatches++;
                    iLeft = g_iBatchCost_008275b0;
                    pBatchFirst = pDraw;
                    pFirst = pItem;
                }
            }
            if (pFirst != pItem)
            {
                pDraw->m_pTarget = pTarget;
                pDraw->m_pState = pState;
                pDraw->m_pStateEnd = pStateEnd;
                pDraw->m_pFirst = pFirst;
                pDraw->m_pEnd = pItem;
                pDraw->m_iContext = iContext;
                ++pDraw;
            }
        }
        else
        {
            pDraw->m_pTarget = pTarget;
            pDraw->m_pState = pState;
            pDraw->m_pStateEnd = pStateEnd;
            pDraw->m_iContext = iContext;
            pDraw->m_pFirst = pFirst;
            pDraw->m_pEnd = pEnd;
            ++pDraw;
            iLeft--;
            if (iLeft <= 0)
            {
                g_akBatches_008275b0[uiBatches].m_pFirst = pBatchFirst;
                g_akBatches_008275b0[uiBatches].m_pEnd = pDraw;
                if (g_bThreaded_00828a10)
                    AddJobToSet_00828a10(&g_akBatches_008275b0[uiBatches], &kJobs, g_szFile_009c82f8, 0);
                else
                    g_akBatches_008275b0[uiBatches].DrawAll(0);
                iLeft = g_iBatchCost_008275b0;
                uiBatches++;
                pBatchFirst = pDraw;
            }
        }
    }
    if (pBatchFirst != pDraw)
    {
        g_akBatches_008275b0[uiBatches].m_pFirst = pBatchFirst;
        g_akBatches_008275b0[uiBatches].m_pEnd = pDraw;
        if (g_bThreaded_00828a10)
            AddJobToSet_00828a10(&g_akBatches_008275b0[uiBatches], &kJobs, g_szFile_009c8330, 0);
        else
            g_akBatches_008275b0[uiBatches].DrawAll(0);
        uiBatches++;
    }
    if (g_bThreaded_00828a10)
        kJobs.Wait();
    for (i = 0; i < uiBatches; i++)
    {
        if (m_bExecute)
            g_pImmediateContext_008275b0->ExecuteCommandList(g_akBatches_008275b0[i].m_pCommands, 0);
        if (g_akBatches_008275b0[i].m_pCommands != 0)
            g_akBatches_008275b0[i].m_pCommands->Release();
        g_akBatches_008275b0[i].m_pCommands = 0;
    }
    m_uiSubmitted = uiBatches;
}
