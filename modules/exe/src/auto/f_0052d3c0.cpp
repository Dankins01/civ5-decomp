// c5d-cflags: -/EHsc -/GL +/GS-
// Builds the coast meshes: makes room for one mesh per source, then has a job fill in each of them and waits
// for the jobs.
#include <malloc.h>
#include <new>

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
    // src: GUESS (confidence: low) [0x00468fc0]
    void Wait();
    int m_value;
};

// src: GUESS (confidence: low)
struct Pair_0052d3c0
{
    __forceinline Pair_0052d3c0() { m_iB = 0; m_iA = 0; }
    int m_iA;
    int m_iB;
};

// src: GUESS (confidence: low)
struct Vector_0052d3c0
{
    __forceinline Vector_0052d3c0() { m_uiSize = 0; m_uiCapacity = 0; m_pData = 0; }
    void* m_pData;
    unsigned int m_uiSize;
    unsigned int m_uiCapacity;
};

// src: GUESS (confidence: low)
struct Mesh_0052d3c0
{
    __forceinline Mesh_0052d3c0() {}
    Pair_0052d3c0 m_akPairs[5];
    Vector_0052d3c0 m_kVector;  // +0x28
    int m_i34;
};

// src: GUESS (confidence: low)
struct Meshes_0052d3c0
{
    // src: GUESS (confidence: low) [0x0052c7a0]
    void SetCapacity(unsigned int uiCount);
    // src: GUESS (confidence: low) [0x00520b00]
    void GrowSize(unsigned int uiCount);
    __forceinline void Reserve(unsigned int uiCount)
    {
        if (uiCount > m_uiCapacity)
            SetCapacity(uiCount);
    }
    __forceinline void Add()
    {
        unsigned int uiIndex = m_uiSize;
        if (uiIndex == m_uiCapacity)
            GrowSize(uiIndex + 1);
        m_uiSize = uiIndex + 1;
        new (&m_pData[uiIndex]) Mesh_0052d3c0;
    }
    Mesh_0052d3c0* m_pData;
    unsigned int m_uiSize;
    unsigned int m_uiCapacity;
};

// src: GUESS (confidence: low)
struct Source_0052d3c0
{
    int m_ai00[11];
};

// src: GUESS (confidence: low)
class JobBase_0052d3c0
{
public:
    __forceinline JobBase_0052d3c0() : m_i04(0) {}
    virtual void Run();
    int m_i04;
    int m_ai08[2];
};

// src: GUESS (confidence: low)
class CoastMesh_0052d3c0;
// src: GUESS (confidence: low)
class Job_0052d3c0 : public JobBase_0052d3c0
{
public:
    virtual void Run();
    Source_0052d3c0* m_pSource;     // +0x10
    Mesh_0052d3c0* m_pMesh;         // +0x14
    CoastMesh_0052d3c0* m_pOwner;   // +0x18
};

// src: GUESS (confidence: low)
class CoastMesh_0052d3c0
{
public:
    // src: GUESS (confidence: low) [0x0052d3c0]
    void Build();
    int m_ai00[8];
    Meshes_0052d3c0 m_kMeshes;    // +0x20
    int m_ai2c[5];
    Source_0052d3c0* m_pSources;  // +0x40
    unsigned int m_uiSources;     // +0x44
};

void CoastMesh_0052d3c0::Build()
{
    unsigned int uiCount = m_uiSources;
    Job_0052d3c0* pJobs = (Job_0052d3c0*)_alloca(uiCount * sizeof(Job_0052d3c0));
    FJobSetImpl kSet;
    m_kMeshes.Reserve(uiCount);
    for (unsigned int i = 0; i < uiCount; ++i)
    {
        new (pJobs) Job_0052d3c0;
        m_kMeshes.Add();
        pJobs->m_pSource = &m_pSources[i];
        pJobs->m_pMesh = &m_kMeshes.m_pData[i];
        pJobs->m_pOwner = this;
        kSet.AddJob(pJobs, (void*)".\\App\\Graphics\\cvCoastMesh.cpp", 0);
        ++pJobs;
    }
    kSet.Wait();
}
