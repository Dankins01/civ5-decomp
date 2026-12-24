// c5d-cflags: -/EHsc -/GL
// Gives all meshes back: releases the buffers and the texture of each, then empties the pool.

// src: GUESS (confidence: low)
class HandlePool_00580e70
{
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    int Release(int iHandle);
};
// src: GUESS (confidence: low) [0x02ea5140]
extern HandlePool_00580e70 g_kVertexBuffers_02ea5140;
// src: GUESS (confidence: low) [0x02ef9700]
extern HandlePool_00580e70 g_kIndexBuffers_02ef9700;
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low)
struct Mesh_00663290
{
    // src: SDK
    __forceinline bool ALLOC_GetDeleted() const { return m_bFree; }
    bool m_bFree;           // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // +0x04, src: GUESS (confidence: low)
    int m_i08;
    int m_iTexture;         // +0x0c, src: GUESS (confidence: low)
    int m_iVertices;        // +0x10, src: GUESS (confidence: low)
    int m_iIndices;         // +0x14, src: GUESS (confidence: low)
    char m_ac18[0x68];
};
// The pool these are in (FireWorks' FFastAllocator.h), only what this needs.
// src: SDK
struct MeshPool_00663cc0
{
    // src: SDK
    __forceinline bool IsValid(unsigned int uiIndex) const { return uiIndex < m_uiCurrSize && !m_pData[uiIndex].ALLOC_GetDeleted(); }
    // src: SDK
    __forceinline Mesh_00663290& operator[](unsigned int uiIndex) { return m_pData[uiIndex]; }
    // src: SDK
    __forceinline void clear()
    {
        m_uiFirstEmpty = 0xfffffff;
        m_uiCurrSize = 0;
        m_uiSize = 0;
    }

    unsigned int m_uiFirstEmpty;   // src: SDK
    unsigned int m_uiSize;         // src: SDK
    Mesh_00663290* m_pData;        // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: GUESS (confidence: low)
class Meshes_00663320
{
public:
    // src: GUESS (confidence: low) [0x00663cc0]
    void Clear();
private:
    char m_ac000[0x150];
    MeshPool_00663cc0 m_kMeshes;  // +0x150, src: GUESS (confidence: low)
};

void Meshes_00663320::Clear()
{
    for (unsigned int ui = 0; ui < m_kMeshes.m_uiSize; ++ui)
    {
        if (m_kMeshes.IsValid(ui))
        {
            if (m_kMeshes[ui].m_iVertices != 0)
                g_kVertexBuffers_02ea5140.Release(m_kMeshes[ui].m_iVertices);
            if (m_kMeshes[ui].m_iIndices != 0)
                g_kIndexBuffers_02ef9700.Release(m_kMeshes[ui].m_iIndices);
            if (m_kMeshes[ui].m_iTexture != 0)
                g_pkTextures_0044d0f0->ReleaseHandle(m_kMeshes[ui].m_iTexture);
        }
    }
    m_kMeshes.clear();
}
