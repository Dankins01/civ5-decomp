// c5d-cflags: -/EHsc -/GL
// Gives the waves' shaders and buffers back and forgets them.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Item_0082a100;
// src: GUESS (confidence: low) [0x0082a100]
int __stdcall FindItem_0082a100(const Item_0082a100* pItem);
// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
    // src: GUESS (confidence: low)
    __forceinline void ReleaseItem(const Item_0082a100* pItem)
    {
        typedef int(__thiscall * Function)(void*, const Item_0082a100*);
        ((Function)&FindItem_0082a100)(this, pItem);
    }
};
// src: GUESS (confidence: low) [0x02ea1430]
extern HandleUser_0082a0e0* g_pkRenderer_005e77b0;
// src: GUESS (confidence: low)
class HandlePool_00580e70
{
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    int Release(int iHandle);
};
// src: GUESS (confidence: low) [0x02ef9700]
extern HandlePool_00580e70 g_kIndexBuffers_02ef9700;
// src: GUESS (confidence: low) [0x02ea5140]
extern HandlePool_00580e70 g_kVertexBuffers_02ea5140;
// src: GUESS (confidence: low)
struct Mesh_005e77b0
{
    __forceinline ~Mesh_005e77b0() {}
    static __forceinline void operator delete[](void* pBlock) { FStringFree(pBlock); }
    unsigned int m_uiShader;  // src: GUESS (confidence: low)
    int m_iVertices;          // src: GUESS (confidence: low)
    int m_iIndices;           // src: GUESS (confidence: low)
    int m_ai0c[6];
};
// src: GUESS (confidence: low)
class Waves_005e7850
{
private:
    // src: GUESS (confidence: low) [0x005e77b0]
    void DestroyShaders();
    int m_ai00[21];
    Mesh_005e77b0* m_pMeshes;          // +0x54, src: GUESS (confidence: low)
    unsigned int m_uiMeshes;           // +0x58, src: GUESS (confidence: low)
    void* m_pOrder;                    // +0x5c, src: GUESS (confidence: low)
    int m_iOrder;                      // +0x60, src: GUESS (confidence: low)
    const Item_0082a100* m_pItem;      // +0x64, src: GUESS (confidence: low)
};

void Waves_005e7850::DestroyShaders()
{
    for (unsigned int ui = 0; ui < m_uiMeshes; ++ui)
    {
        g_kVertexBuffers_02ea5140.Release(m_pMeshes[ui].m_iVertices);
        g_kIndexBuffers_02ef9700.Release(m_pMeshes[ui].m_iIndices);
        g_pkRenderer_005e77b0->ReleaseHandle(m_pMeshes[ui].m_uiShader);
    }
    if (m_pItem != 0)
        g_pkRenderer_005e77b0->ReleaseItem(m_pItem);
    delete[] m_pMeshes;
    FStringFree(m_pOrder);
    m_iOrder = 0;
    m_uiMeshes = 0;
    m_pOrder = 0;
    m_pMeshes = 0;
    m_pItem = 0;
}
