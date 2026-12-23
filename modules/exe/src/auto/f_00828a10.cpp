// c5d-cflags: -/EHsc -/GL
// Records all batches of the renderer into command lists, as jobs of their own if several threads may draw, and then has the
// device run the lists in order.

// "..\\dx11\\D3D11Renderer.cpp", which the program holds more than once.
// src: EXE [0x009c82c0]
extern const char g_szFile_009c82c0[];
// src: GUESS (confidence: low)
struct ID3D11CommandList_00828a10
{
    virtual long __stdcall QueryInterface(const void* pId, void** ppObject) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
};
// src: GUESS (confidence: low)
struct ID3D11DeviceContext_00828a10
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
    virtual void __stdcall ExecuteCommandList(ID3D11CommandList_00828a10* pList, int bRestoreState) = 0;
    virtual void __stdcall Slot59() = 0;
    virtual void __stdcall Slot60() = 0;
    virtual void __stdcall Slot61() = 0;
    virtual void __stdcall Slot62() = 0;
    virtual void __stdcall Slot63() = 0;
    virtual void __stdcall Slot64() = 0;
    virtual void __stdcall Slot65() = 0;
    virtual void __stdcall Slot66() = 0;
    virtual void __stdcall Slot67() = 0;
    virtual void __stdcall Slot68() = 0;
    virtual void __stdcall Slot69() = 0;
    virtual void __stdcall Slot70() = 0;
    virtual void __stdcall Slot71() = 0;
    virtual void __stdcall Slot72() = 0;
    virtual void __stdcall Slot73() = 0;
    virtual void __stdcall Slot74() = 0;
    virtual void __stdcall Slot75() = 0;
    virtual void __stdcall Slot76() = 0;
    virtual void __stdcall Slot77() = 0;
    virtual void __stdcall Slot78() = 0;
    virtual void __stdcall Slot79() = 0;
    virtual void __stdcall Slot80() = 0;
    virtual void __stdcall Slot81() = 0;
    virtual void __stdcall Slot82() = 0;
    virtual void __stdcall Slot83() = 0;
    virtual void __stdcall Slot84() = 0;
    virtual void __stdcall Slot85() = 0;
    virtual void __stdcall Slot86() = 0;
    virtual void __stdcall Slot87() = 0;
    virtual void __stdcall Slot88() = 0;
    virtual void __stdcall Slot89() = 0;
    virtual void __stdcall Slot90() = 0;
    virtual void __stdcall Slot91() = 0;
    virtual void __stdcall Slot92() = 0;
    virtual void __stdcall Slot93() = 0;
    virtual void __stdcall Slot94() = 0;
    virtual void __stdcall Slot95() = 0;
    virtual void __stdcall Slot96() = 0;
    virtual void __stdcall Slot97() = 0;
    virtual void __stdcall Slot98() = 0;
    virtual void __stdcall Slot99() = 0;
    virtual void __stdcall Slot100() = 0;
    virtual void __stdcall Slot101() = 0;
    virtual void __stdcall Slot102() = 0;
    virtual void __stdcall Slot103() = 0;
    virtual void __stdcall Slot104() = 0;
    virtual void __stdcall Slot105() = 0;
    virtual void __stdcall Slot106() = 0;
    virtual void __stdcall Slot107() = 0;
    virtual void __stdcall Slot108() = 0;
    virtual void __stdcall Slot109() = 0;
    virtual void __stdcall Slot110() = 0;
    virtual void __stdcall Slot111() = 0;
    virtual void __stdcall Slot112() = 0;
    virtual void __stdcall Slot113() = 0;
    virtual long __stdcall FinishCommandList(int bRestoreState, ID3D11CommandList_00828a10** ppList) = 0;
};
// src: GUESS (confidence: low) [0x02ea1444]
extern ID3D11DeviceContext_00828a10* g_pImmediateContext_00828a10;
// src: GUESS (confidence: low) [0x00b30f40]
extern ID3D11DeviceContext_00828a10** g_ppContexts_00828a10;
// src: GUESS (confidence: low) [0x02df6cfc]
extern bool g_bThreaded_00828a10;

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
struct Job_00828a10
{
    int m_ai00[4];
    ID3D11CommandList_00828a10* m_pCommands;  // +0x10
    unsigned int m_uiFirst;
    unsigned int m_uiEnd;
    void* m_pTarget;
    int m_iContext;
};
// src: GUESS (confidence: low) [0x05c55d40]
extern Job_00828a10 g_akJobs_00828a10[];

// src: GUESS (confidence: low)
class Renderer_00828a10
{
public:
    // src: GUESS (confidence: low) [0x00828a10]
    void Submit(int iContext);
    // src: GUESS (confidence: low) [0x00825ee0]
    void DrawBatches(int iUnused, void* pTarget, unsigned int uiFirst, unsigned int uiEnd, ID3D11DeviceContext_00828a10* pContext, int iContext);

    char m_ac00000[0x46c];
    void* m_apTargets[0x8001];         // +0x46c
    unsigned int m_auiFirst[0x4001];   // +0x20470
    unsigned int m_uiJobs;             // +0x30474
    char m_ac30478[0x30510 - 0x30478];
    unsigned int m_uiSubmitted;        // +0x30510
    char m_ac30514[0x33f7c - 0x30514];
    bool m_bExecute;                   // +0x33f7c
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_00828a10* g_pRenderer_00828a10;

// src: GUESS (confidence: low)
__forceinline void RunJob_00828a10(Job_00828a10& kJob, ID3D11DeviceContext_00828a10* pContext)
{
    g_pRenderer_00828a10->DrawBatches(0, kJob.m_pTarget, kJob.m_uiFirst, kJob.m_uiEnd, pContext, kJob.m_iContext);
    pContext->FinishCommandList(0, &kJob.m_pCommands);
}

void Renderer_00828a10::Submit(int iContext)
{
    JobSet_00828a10 kJobs;
    if (g_bThreaded_00828a10)
    {
        for (unsigned int i = 0; i < m_uiJobs; ++i)
        {
            void* pTarget = m_apTargets[i];
            g_akJobs_00828a10[i].m_uiFirst = m_auiFirst[i];
            g_akJobs_00828a10[i].m_uiEnd = m_auiFirst[i + 1];
            g_akJobs_00828a10[i].m_pTarget = pTarget;
            g_akJobs_00828a10[i].m_iContext = iContext;
            AddJobToSet_00828a10(&g_akJobs_00828a10[i], &kJobs, g_szFile_009c82c0, 0);
        }
        kJobs.Wait();
        for (unsigned int i = 0; i < m_uiJobs; ++i)
        {
            if (m_bExecute)
                g_pImmediateContext_00828a10->ExecuteCommandList(g_akJobs_00828a10[i].m_pCommands, 0);
            if (g_akJobs_00828a10[i].m_pCommands != 0)
                g_akJobs_00828a10[i].m_pCommands->Release();
            g_akJobs_00828a10[i].m_pCommands = 0;
        }
    }
    else
    {
        for (unsigned int i = 0; i < m_uiJobs; ++i)
        {
            void* pTarget = m_apTargets[i];
            g_akJobs_00828a10[i].m_uiFirst = m_auiFirst[i];
            g_akJobs_00828a10[i].m_uiEnd = m_auiFirst[i + 1];
            g_akJobs_00828a10[i].m_pTarget = pTarget;
            g_akJobs_00828a10[i].m_iContext = iContext;
            RunJob_00828a10(g_akJobs_00828a10[i], g_ppContexts_00828a10[0]);
            if (m_bExecute)
                g_pImmediateContext_00828a10->ExecuteCommandList(g_akJobs_00828a10[i].m_pCommands, 0);
            if (g_akJobs_00828a10[i].m_pCommands != 0)
                g_akJobs_00828a10[i].m_pCommands->Release();
            g_akJobs_00828a10[i].m_pCommands = 0;
        }
    }
    m_uiSubmitted = m_uiJobs;
}
