// c5d-cflags: -/EHsc -/GL
// Sorts the triangles of a scene into cells and finds the ones that overlap, on several threads.
#include <string.h>
// src: GUESS (confidence: low)
class List_005942c0
{
public:
    __forceinline void SetCount(unsigned int uiCount) { m_uiSize = uiCount < m_uiMax ? uiCount
        : m_uiMax; }  // src: GUESS (confidence: low)
    void* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Job_005942c0
{
    List_005942c0 m_kFirst;  // src: GUESS (confidence: low)
    List_005942c0 m_kSecond;  // src: GUESS (confidence: low)
    List_005942c0 m_kThird;  // src: GUESS (confidence: low)
    int m_ai24[7];
};
// src: GUESS (confidence: low)
class Splitter_00591cc0
{
public:
    // src: GUESS (confidence: low) [0x00591cc0]
    void Run(unsigned int uiJobs, void* pName);
};
// src: GUESS (confidence: low)
class Runner_00591d40
{
public:
    // src: GUESS (confidence: low) [0x00591d40]
    void RunJobs(unsigned int uiJobs, void* pName);
};
// src: GUESS (confidence: low) [0x00593630]
void Collect_00593630(void* pkOut, void* pkGrid, Job_005942c0* pkJobs, unsigned int uiJobs);
// src: GUESS (confidence: low)
class Scene_00593460
{
public:
    // src: GUESS (confidence: low) [0x00593460]
    void BuildLists();
    // src: GUESS (confidence: low) [0x005942c0]
    void FindOverlaps(void* pkOut);
    int m_ai000[14];
    void* m_pkGrid;              // +0x38, src: GUESS (confidence: low)
    int m_ai03c[17];
    Job_005942c0 m_akJobs[8];    // +0x80, src: GUESS (confidence: low)
    unsigned int m_uiJobs;       // +0x280, src: GUESS (confidence: low)
    List_005942c0 m_kParts;      // +0x284, src: GUESS (confidence: low)
    int m_ai290[21];
    char m_acCells[0x5570];      // +0x2e4, src: GUESS (confidence: low)
};
void Scene_00593460::FindOverlaps(void* pkOut)
{
    m_kParts.SetCount(0);
    memset(m_acCells, 0, sizeof(m_acCells));
    for (unsigned int i = 0; i < m_uiJobs; ++i)
    {
        m_akJobs[i].m_kThird.SetCount(0);
        m_akJobs[i].m_kFirst.SetCount(0);
        m_akJobs[i].m_kSecond.SetCount(0);
    }
    ((Splitter_00591cc0*)this)->Run(m_uiJobs, "AssignTrisToCells");
    BuildLists();
    ((Runner_00591d40*)this)->RunJobs(m_uiJobs, "OverlapTests");
    Collect_00593630(pkOut, m_pkGrid, m_akJobs, m_uiJobs);
}
