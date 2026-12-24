// c5d-cflags: -/EHsc -/GL
// Draws the overlay of one of a model's meshes at its place on the map, and gives up the mesh's old decal.
// c5d-review: noalias on the functions it calls stands in for the original compiler seeing that they do not change
// the list of points.

// src: SDK
struct D3DXMATRIX
{
    float m[4][4];  // src: SDK
};
// src: LIB (D3DX9) [0x0080e73c]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX* pOut, const D3DXMATRIX* pA, const D3DXMATRIX* pB);

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low)
struct FTempHeap;
// src: GUESS (confidence: low) [0x004769c0]
extern "C" __declspec(noalias) FTempHeap* GetTempHeap();
// src: GUESS (confidence: low)
struct MemoryRange_00829ca0
{
    // src: GUESS (confidence: low) [0x00476b80]
    int Contains(unsigned int uiAddress) const;
};
// src: GUESS (confidence: low)
struct LockState_00829c50
{
    // src: GUESS (confidence: low) [0x00476b30]
    void Release(int iAddress);
};
// A list of points in the temporary heap.
// src: GUESS (confidence: low)
struct PointVector_004dedc0
{
    // src: GUESS (confidence: low)
    __forceinline PointVector_004dedc0() : m_uiSize(0), m_uiMax(0) { m_pData = 0; }
    // src: GUESS (confidence: low)
    __forceinline ~PointVector_004dedc0()
    {
        Free((int*)m_pData, m_uiSize);
    }
    __forceinline void Free(int* pElements, unsigned int uiCount)
    {
        for (unsigned int i = 0; i < uiCount; ++i)
            ;
        FreeAligned((void*)pElements);
    }
    static __forceinline void FreeAligned(void* pBlock)
    {
        FTempHeap* pHeap = GetTempHeap();
        if (reinterpret_cast<MemoryRange_00829ca0*>(pHeap)->Contains((unsigned int)pBlock))
            reinterpret_cast<LockState_00829c50*>(pHeap)->Release((int)pBlock);
        else
            FireFreeAligned(pBlock);
    }
    void* m_pData;          // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_0059b890
{
public:
    // src: GUESS (confidence: low) [0x00514390]
    __declspec(noalias) void Free(int iItem);
};
// src: GUESS (confidence: low) [0x00b9bb90]
extern Pool_0059b890 g_kPool_0059b890;

// src: GUESS (confidence: low)
struct Model_004dedc0;
// src: GUESS (confidence: low) [0x004de670]
__declspec(noalias) void DrawMeshOverlay_004dedc0(const Model_004dedc0* pModel, int iMesh,
                                                  const D3DXMATRIX* pkTransform, unsigned char ucLayers,
                                                      PointVector_004dedc0& kPoints);
// src: GUESS (confidence: low)
class Drawer_004dedc0
{
public:
    // src: GUESS (confidence: low) [0x004dedc0]
    void DrawOverlay(const Model_004dedc0* pModel, int iMesh, int* piDecal, const D3DXMATRIX* pkPlace);
    char m_ac000[0x684];
    D3DXMATRIX m_kWorld;  // +0x684, src: GUESS (confidence: low)
};

void Drawer_004dedc0::DrawOverlay(const Model_004dedc0* pModel, int iMesh, int* piDecal, const D3DXMATRIX* pkPlace)
{
    PointVector_004dedc0 kPoints;
    D3DXMATRIX kTransform;
    D3DXMatrixMultiply(&kTransform, pkPlace, &m_kWorld);
    DrawMeshOverlay_004dedc0(pModel, iMesh, &kTransform, 0xff, kPoints);
    if (*piDecal != -1)
    {
        g_kPool_0059b890.Free(*piDecal);
        *piDecal = -1;
    }
}
