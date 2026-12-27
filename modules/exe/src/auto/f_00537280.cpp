// c5d-cflags: -/EHsc -/GL -/arch:SSE2
// Starts building a terrain cell's own mesh: takes room for its indices, its vertices and its jobs, and hands out a job
// for every twelve by twelve squares. Without that room everything taken is given back.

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
    // src: GUESS (confidence: low) [0x00468f70]
    FJobSetImpl();
    // src: GUESS (confidence: low) [0x00468f80]
    ~FJobSetImpl();
    // src: GUESS (confidence: low) [0x00468fa0]
    void AddJob(void* pJob, void* pContext, int iFlags);
    int m_i00;
};
// src: EXE [0x00957f7c]
extern const char g_szFile_00957f7c[];  // ".\App\Graphics\TerrainCell.cpp"

// The compiler's loop over an array's elements; here it runs a constructor on each.
// src: GUESS (confidence: low) [0x0040a770]
void __stdcall ArrayForEach_0056b480(char* pcArray, int iSize, int iCount, void (__thiscall *pfnEach)(void*));
// src: GUESS (confidence: low) [0x005363c0]
void __fastcall Construct_00537280(void* pvJob);

// src: GUESS (confidence: low)
class TerrainCell_005390b0;
// src: GUESS (confidence: low)
class MeshJob_00537280
{
public:
    virtual void Run();             // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline void Set(TerrainCell_005390b0* pCell, unsigned char* puc, int iA, int iB, int iC, int iD)
    {
        m_pCell = pCell;
        m_pucVertices = puc;
        m_iFirstColumn = iA;
        m_iLastColumn = iB;
        m_iFirstRow = iC;
        m_iLastRow = iD;
    }
    int m_ai04[3];
    TerrainCell_005390b0* m_pCell;  // +0x10, src: GUESS (confidence: low)
    unsigned char* m_pucVertices;   // +0x14, src: GUESS (confidence: low)
    int m_iFirstColumn;             // +0x18, src: GUESS (confidence: low)
    int m_iLastColumn;              // +0x1c, src: GUESS (confidence: low)
    int m_iFirstRow;                // +0x20, src: GUESS (confidence: low)
    int m_iLastRow;                 // +0x24, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline int Min_00537280(int iA, int iB)
{
    return iA < iB ? iA : iB;
}
// src: GUESS (confidence: low)
class TerrainCell_005390b0
{
public:
    // src: GUESS (confidence: low) [0x00537280]
    void StartMesh_00537280(FJobSetImpl* pJobs);

    char m_ac000[0xd4];
    int m_iWidth;                   // +0xd4, src: GUESS (confidence: low)
    int m_iHeight;                  // +0xd8, src: GUESS (confidence: low)
    char m_ac0dc[0x5a];
    bool m_bBuilding;               // +0x136, src: GUESS (confidence: low)
    char m_ac137[0x1cd];
    unsigned char* m_pucPoints;     // +0x304, src: GUESS (confidence: low)
    unsigned char* m_pucVertices;   // +0x308, src: GUESS (confidence: low)
    unsigned char* m_pucJobs;       // +0x30c, src: GUESS (confidence: low)
};

void TerrainCell_005390b0::StartMesh_00537280(FJobSetImpl* pJobs)
{
    int iWidth = m_iWidth + 2;
    int iHeight = m_iHeight + 2;
    int iPoints = iWidth * iHeight;
    m_pucJobs = GetTempHeap()->Allocate(iPoints * sizeof(MeshJob_00537280));
    m_pucPoints = GetTempHeap()->Allocate(iPoints * 48);
    m_pucVertices = GetTempHeap()->Allocate(iPoints * 24);
    if (!m_pucPoints || !m_pucVertices || !m_pucJobs)
    {
        reinterpret_cast<LockState_00829c50*>(GetTempHeap())->Release((int)m_pucJobs);
        reinterpret_cast<LockState_00829c50*>(GetTempHeap())->Release((int)m_pucPoints);
        reinterpret_cast<LockState_00829c50*>(GetTempHeap())->Release((int)m_pucVertices);
        m_pucPoints = 0;
        m_pucVertices = 0;
        m_pucJobs = 0;
        m_bBuilding = false;
        return;
    }
    MeshJob_00537280* pkJobs = (MeshJob_00537280*)m_pucJobs;
    if (pkJobs)
        ArrayForEach_0056b480((char*)pkJobs, sizeof(MeshJob_00537280), iPoints,
                             (void (__thiscall*)(void*))Construct_00537280);
    int iJobs = 0;
    FJobSetImpl kUnused;
    for (int iColumn = -1; iColumn < iWidth - 1; iColumn += 12)
    {
        for (int iRow = -1; iRow < iHeight - 1; iRow += 12)
        {
            MeshJob_00537280& kJob = pkJobs[iJobs];
            int iLastColumn = Min_00537280(iColumn + 12, iWidth - 1);
            int iLastRow = Min_00537280(iRow + 12, iHeight - 1);
            kJob.Set(this, m_pucVertices, iColumn, iLastColumn, iRow, iLastRow);
            pJobs->AddJob(&kJob, (void*)g_szFile_00957f7c, 0);
            ++iJobs;
        }
    }
}
