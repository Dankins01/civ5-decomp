// c5d-cflags: -/EHsc -/GL
// Sorts the triangles of a scene that lets light through: gives each one a place in the list, finds which lie over which, and
// sorts the list by that.
#include <windows.h>
#include <functional>

// src: GUESS (confidence: low) [0x0047eda0]
double ReadTimer_00790a20(__int64 iStart);
// src: GUESS (confidence: low)
class Timer_00595010
{
public:
    // src: GUESS (confidence: low)
    __forceinline Timer_00595010()
    {
        QueryPerformanceCounter((LARGE_INTEGER*)&m_iStart);
        m_fSeconds = 0.0f;
    }
    // src: GUESS (confidence: low)
    __forceinline float Read() { return (float)ReadTimer_00790a20(m_iStart); }

    __int64 m_iStart;  // src: GUESS (confidence: low)
    float m_fSeconds;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c2e740]
extern unsigned int g_uiSortedTriangles_00c2e740;
// src: GUESS (confidence: low) [0x00c2e744]
extern float g_fSortTime_00c2e744;
struct UnkRecord80_0313de88
{
    int m_ai00[3];
    unsigned int m_uiTriangles;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_ai14[27];
};
class Game_00669660
{
public:
    // src: GUESS (confidence: low) [0x00822c20]
    void GetRecord(int iRecord, UnkRecord80_0313de88* pkOut);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Game_00669660* g_game_03010570;
class HandleLists_00580bd0
{
public:
    // src: GUESS (confidence: low) [0x00580bd0]
    void Reset();
};
struct SortKey_00592340
{
    unsigned int m_uiDepth;  // src: GUESS (confidence: low)
    unsigned int m_uiIndex;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    unsigned short m_usMesh;  // src: GUESS (confidence: low)
    unsigned char m_ucPart;  // src: GUESS (confidence: low)
};
struct Less_00595010 {};
// src: GUESS (confidence: low) [0x005945d0]
void Sort_005945d0(SortKey_00592340* pkBegin, SortKey_00592340* pkEnd, int iIdeal, Less_00595010 kLess);
// src: GUESS (confidence: low) [0x00593ec0]
void ParallelSort_00593ec0(SortKey_00592340* pkBegin, SortKey_00592340* pkEnd, const Less_00595010& kLess);
// Sorts on several threads when there are enough things to sort.
// src: LIB
__forceinline void parallel_sort_00595010(SortKey_00592340* pkBegin, SortKey_00592340* pkEnd,
                                          const Less_00595010& kLess)
{
    if (pkEnd > pkBegin)
    {
        if (pkEnd - pkBegin < 500)
            Sort_005945d0(pkBegin, pkEnd, pkEnd - pkBegin, kLess);
        else
            ParallelSort_00593ec0(pkBegin, pkEnd, kLess);
    }
}
struct GraphLinks_00590a70;
struct GraphNode_00590a70;
// src: GUESS (confidence: low) [0x00591230]
void AssignAllDepths_00591230(GraphLinks_00590a70* pkLinks, GraphNode_00590a70* pkNodes, unsigned int uiNodes);
class Job_00594420
{
public:
    // src: GUESS (confidence: low) [0x00594420]
    void Run();
};
class Object_00590ba0
{
public:
    // src: GUESS (confidence: low) [0x00590ba0]
    void DrawAll(int iPass);
};
struct Mesh_00595010
{
    int m_ai00[3];
    int m_iIndexSize;  // src: GUESS (confidence: low)
};
struct Entry_00595010
{
    Mesh_00595010* m_pkMesh;  // src: GUESS (confidence: low)
    int m_ai04[3];
    int* m_piParts;  // src: GUESS (confidence: low)
    unsigned int m_uiParts;  // src: GUESS (confidence: low)
    int m_ai18[6];
};
struct Total_00595010
{
    int m_ai00[4];
    unsigned int m_uiTriangles;  // src: GUESS (confidence: low)
};
class Scene_00593460
{
public:
    // src: GUESS (confidence: low) [0x00595010]
    void Sort(int iPass, HandleLists_00580bd0* pkLists);

private:
    // src: GUESS (confidence: low) [0x005942c0]
    void FindOverlaps(void* pkOut);
    // src: GUESS (confidence: low) [0x005937d0]
    void Collect(HandleLists_00580bd0* pkLists);

    int m_i00;
    GraphLinks_00590a70* m_pkLinks;  // src: GUESS (confidence: low)
    int m_ai08[5];
    Entry_00595010* m_akEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiEntries;  // src: GUESS (confidence: low)
    int m_i24;
    SortKey_00592340* m_akKeys;  // src: GUESS (confidence: low)
    unsigned int m_uiKeys;  // src: GUESS (confidence: low)
    int m_ai30[10];
    Total_00595010* m_pkTotal;  // src: GUESS (confidence: low)
};

void Scene_00593460::Sort(int iPass, HandleLists_00580bd0* pkLists)
{
    Timer_00595010 kTimer;
    if (m_pkTotal)
        g_uiSortedTriangles_00c2e740 = m_pkTotal->m_uiTriangles;
    else
        g_uiSortedTriangles_00c2e740 = 0;
    pkLists->Reset();
    if (!m_pkTotal)
        return;
    const unsigned int uiEntries = m_uiEntries;
    SortKey_00592340* pkKeys = m_akKeys;
    const unsigned int uiKeys = m_uiKeys;
    unsigned int uiKey = 0;
    for (unsigned int uiEntry = 0; uiEntry < uiEntries; ++uiEntry)
    {
        const Mesh_00595010* pkMesh = m_akEntries[uiEntry].m_pkMesh;
        const int& iStep = pkMesh->m_iIndexSize * 3;
        const unsigned int uiParts = m_akEntries[uiEntry].m_uiParts;
        for (unsigned int uiPart = 0; uiPart < uiParts; ++uiPart)
        {
            UnkRecord80_0313de88 kRecord;
            g_game_03010570->GetRecord(m_akEntries[uiEntry].m_piParts[uiPart], &kRecord);
            int iFirst = pkMesh->m_iIndexSize * kRecord.m_iFirst;
            const unsigned int uiEnd = uiKey + kRecord.m_uiTriangles;
            for (; uiKey < uiEnd; ++uiKey)
            {
                pkKeys[uiKey].m_iFirst = iFirst;
                pkKeys[uiKey].m_uiIndex = uiKey;
                pkKeys[uiKey].m_ucPart = (unsigned char)uiPart;
                pkKeys[uiKey].m_usMesh = (unsigned short)uiEntry;
                iFirst += iStep;
            }
        }
    }
    ((Object_00590ba0*)this)->DrawAll(iPass);
    ((Job_00594420*)this)->Run();
    FindOverlaps(&m_pkLinks);
    AssignAllDepths_00591230(m_pkLinks, (GraphNode_00590a70*)pkKeys, uiKeys);
    parallel_sort_00595010(pkKeys, pkKeys + uiKeys, Less_00595010());
    Collect(pkLists);
    g_fSortTime_00c2e744 = kTimer.Read();
}
