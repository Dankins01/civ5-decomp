// c5d-cflags: -/GL
// Starts building a terrain cell's shared fallback index and vertex buffers as a job, sizing both from
// the cell's grid, and then its own mesh for the detail levels that need one. Without room on the temp
// heap for both buffers, everything taken is given back.

// src: GUESS (confidence: low)
class TempHeap
{
public:
    // src: GUESS (confidence: low) [0x00476ab0]
    unsigned char* Allocate(const unsigned int uiBytes);
};
// src: GUESS (confidence: low) [0x004769c0]
extern "C" TempHeap* GetTempHeap();
// The heap again, under the name its release function already has.
// src: GUESS (confidence: low)
class LockState_00829c50
{
public:
    // src: GUESS (confidence: low) [0x00476b30]
    void Release(int iAddress);
};

// src: GUESS (confidence: low)
class FJobSetImpl
{
public:
    // src: GUESS (confidence: low) [0x00468fa0]
    void AddJob(void* pJob, void* pContext, int iFlags);
};

// src: GUESS (confidence: low) [0x00c16520]
extern int g_pending_00c16520;
// src: EXE [0x00958088]
extern const char g_szJob_00958088[];

// src: GUESS (confidence: low)
struct Settings_005390b0
{
    char m_pad000[0x704];
    int m_iStep;  // +0x704
};

// src: GUESS (confidence: low)
class TerrainCell_005390b0
{
public:
    // src: GUESS (confidence: low) [0x005390b0]
    void StartBuild(FJobSetImpl* pJobs);
    // src: GUESS (confidence: low) [0x00537280]
    void StartMesh_00537280(FJobSetImpl* pJobs);

    char m_pad000[0xd4];
    int m_iWidth;                     // +0xd4
    int m_iHeight;                    // +0xd8
    char m_pad0dc[0x5a];
    bool m_bBuilding;                 // +0x136
    char m_pad137[5];
    Settings_005390b0* m_pSettings;   // +0x13c
    char m_acJob[0x10];               // +0x140
    TerrainCell_005390b0* m_pJobOwner;  // +0x150
    char m_pad154[0x18];
    int m_iVertices;                  // +0x16c
    int m_iTriangles;                 // +0x170
    char m_pad174[0x19c];
    int m_iMode;                      // +0x310
    int m_iLevel;                     // +0x314
    unsigned char* m_pVertices;       // +0x318
    unsigned char* m_pIndices;        // +0x31c
};

void TerrainCell_005390b0::StartBuild(FJobSetImpl* pJobs)
{
    m_bBuilding = true;
    if (g_pending_00c16520 == 0)
    {
        int iStep = m_pSettings->m_iStep;
        int iColumns = (m_iWidth + iStep - 2) / iStep + 1;
        int iRows = (m_iHeight + iStep - 2) / iStep + 1;
        m_iVertices = iRows * iColumns;
        m_iTriangles = ((iRows - 1) * (iColumns - 1)) << 1;
        m_pVertices = GetTempHeap()->Allocate(m_iVertices * 24);
        m_pIndices = GetTempHeap()->Allocate((m_iWidth - 1) * (m_iHeight - 1) * 6);
        if (!m_pVertices || !m_pIndices)
        {
            reinterpret_cast<LockState_00829c50*>(GetTempHeap())->Release((int)m_pVertices);
            reinterpret_cast<LockState_00829c50*>(GetTempHeap())->Release((int)m_pIndices);
            m_pVertices = 0;
            m_pIndices = 0;
            m_bBuilding = false;
            return;
        }
        m_pJobOwner = this;
        pJobs->AddJob(m_acJob, (void*)g_szJob_00958088, 0);
    }
    if ((m_iLevel == 3 && m_iMode != 1) || m_iLevel == 1 || (m_iLevel == 5 && m_iMode != 4))
        StartMesh_00537280(pJobs);
}
