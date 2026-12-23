// c5d-cflags: -/EHsc -/GL +/GS-
// Builds the meshes of a map's coast again: each piece of coast gets an empty mesh and a job of its own that fills it.
#include <malloc.h>
#include <new>

// The name of this file, as passed for tracking.
// ".\\App\\Graphics\\cvCoastMesh.cpp"
// src: EXE [0x00957844]
extern const char g_szFile_0052d4d0[];

// src: SDK
template <class T> class FFastVector_0052d4d0
{
public:
    // src: SDK
    __forceinline FFastVector_0052d4d0()
    {
        m_uiCurrSize = 0;
        m_uiCurrMaxSize = 0;
        m_pData = 0;
    }
    // src: SDK
    __forceinline void clear() { m_uiCurrSize = 0; }

    T* m_pData;
    unsigned int m_uiCurrSize;
    unsigned int m_uiCurrMaxSize;
};

// src: GUESS (confidence: low)
struct Mesh_0052d4d0
{
    // src: GUESS (confidence: low)
    __forceinline Mesh_0052d4d0() {}
    // src: GUESS (confidence: low) [0x00553fd0]
    ~Mesh_0052d4d0();

    FFastVector_0052d4d0<int> m_kFirst;
    FFastVector_0052d4d0<int> m_kSecond;
    FFastVector_0052d4d0<int> m_kThird;
    FFastVector_0052d4d0<int> m_kFourth;
};
// src: GUESS (confidence: low)
class Meshes_0052d4d0
{
public:
    // src: SDK [0x0052c8b0]
    void SetCapacity(unsigned int uiCount);
    // src: SDK [0x0052b230]
    void GrowSize(unsigned int uiFit);
    // src: SDK
    __forceinline void Destroy(Mesh_0052d4d0* pFirst, unsigned int uiCount)
    {
        for (unsigned int i = 0; i < uiCount; ++i)
            pFirst[i].~Mesh_0052d4d0();
    }
    // src: SDK
    __forceinline void clear()
    {
        Destroy(m_pData, m_uiCurrSize);
        m_uiCurrSize = 0;
    }
    // src: SDK
    __forceinline Mesh_0052d4d0* push_back()
    {
        unsigned int uiIndex = m_uiCurrSize;
        if (uiIndex == m_uiCurrMaxSize)
            GrowSize(uiIndex + 1);
        m_uiCurrSize = uiIndex + 1;
        return new (m_pData + uiIndex) Mesh_0052d4d0();
    }

    Mesh_0052d4d0* m_pData;
    unsigned int m_uiCurrSize;
    unsigned int m_uiCurrMaxSize;
};

// src: GUESS (confidence: low)
struct Coast_0052d4d0
{
    int m_ai00[14];
};
// src: GUESS (confidence: low)
class CoastMap_0052d4d0;
// src: GUESS (confidence: low)
class JobBase_0052d4d0
{
public:
    // src: GUESS (confidence: low)
    __forceinline JobBase_0052d4d0() : m_i04(0) {}
    // src: GUESS (confidence: low)
    virtual void Run() = 0;

    int m_i04;
    int m_i08;
    int m_i0c;
};
// src: GUESS (confidence: low)
class Job_0052d4d0 : public JobBase_0052d4d0
{
public:
    // src: GUESS (confidence: low)
    virtual void Run();

    Coast_0052d4d0* m_pCoast;
    Mesh_0052d4d0* m_pMesh;
    CoastMap_0052d4d0* m_pMap;
};
// src: GUESS (confidence: low)
class JobSet_0052d4d0
{
public:
    // src: GUESS (confidence: low) [0x00468f70]
    JobSet_0052d4d0();
    // src: GUESS (confidence: low) [0x00468f80]
    ~JobSet_0052d4d0();
    // src: GUESS (confidence: low) [0x00468fa0]
    void AddJob(void* pJob, const char* szFile, int iUnused);
    // src: GUESS (confidence: low) [0x00468fc0]
    void Wait();

    void* m_pSet;
};

// src: GUESS (confidence: low)
class CoastMap_0052d4d0
{
public:
    // src: GUESS (confidence: low) [0x0052d4d0]
    void BuildMeshes(Meshes_0052d4d0* pMeshes);

    int m_ai00[8];
    Coast_0052d4d0* m_pCoasts;    // +0x20
    int m_ai24[8];
    unsigned int m_uiCoasts;  // +0x44
};

void CoastMap_0052d4d0::BuildMeshes(Meshes_0052d4d0* pMeshes)
{
    pMeshes->clear();
    unsigned int uiCoasts = m_uiCoasts;
    Job_0052d4d0* pJobs = (Job_0052d4d0*)_alloca(uiCoasts * sizeof(Job_0052d4d0));
    JobSet_0052d4d0 kJobs;
    if (uiCoasts > pMeshes->m_uiCurrMaxSize)
        pMeshes->SetCapacity(uiCoasts);
    for (unsigned int i = 0; i < uiCoasts; ++i, ++pJobs)
    {
        new (pJobs) Job_0052d4d0();
        pJobs->m_pMesh = pMeshes->push_back();
        pJobs->m_pMesh->m_kSecond.m_uiCurrSize = 0;
        pJobs->m_pMesh->m_kFirst.m_uiCurrSize = 0;
        pJobs->m_pMesh->m_kFourth.m_uiCurrSize = 0;
        pJobs->m_pCoast = &m_pCoasts[i];
        pJobs->m_pMap = this;
        kJobs.AddJob(pJobs, g_szFile_0052d4d0, 0);
    }
    kJobs.Wait();
}
