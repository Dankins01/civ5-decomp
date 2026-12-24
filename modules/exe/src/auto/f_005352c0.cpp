// c5d-cflags: -/EHsc -/GL
// Takes the ground's view down: waits for its jobs, gives back every texture and buffer it holds, stops listening to the
// two calls it had asked for, and lets its lists go.

// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pBlock);

// src: GUESS (confidence: low)
class Cache_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Release(int iTexture);
};
// src: EXE [0x03fcf180]
extern Cache_004b8280 g_kCache_03fcf180;
// src: GUESS (confidence: low)
class HandlePool_00580e70
{
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    int Release(int iHandle);
};
// src: EXE [0x02ea5140]
extern HandlePool_00580e70 g_kVertexBuffers_02ea5140;
// src: EXE [0x02ef9700]
extern HandlePool_00580e70 g_kIndexBuffers_02ef9700;
// src: GUESS (confidence: low)
class Queue_00580e30
{
public:
    // src: GUESS (confidence: low) [0x0082a0d0]
    void Release(int iTexture);
};
// src: EXE [0x02ea1430]
extern Queue_00580e30* g_pkQueue_005352c0;
// src: EXE [0x00c164fc]
extern unsigned int g_uiShadows_00c164fc;

// src: GUESS (confidence: low)
struct TextureRef_005352c0
{
    // src: GUESS (confidence: low) [0x0082a120]
    ~TextureRef_005352c0();
    char m_ac00[0x30];
};
// src: GUESS (confidence: low)
struct JobSet_005352c0
{
    // src: GUESS (confidence: low) [0x00468f80]
    ~JobSet_005352c0();
    // src: GUESS (confidence: low) [0x00468fc0]
    void Wait();
    void* m_pJobs;
};
// A list that keeps its first items inside itself and only frees what it had to allocate.
// src: GUESS (confidence: low)
template <class T, unsigned int INLINE_BYTES> struct InlineVector_005352c0
{
    // src: GUESS (confidence: low)
    __forceinline ~InlineVector_005352c0()
    {
        if (m_pData != (T*)m_acInline)
            FreeAligned_004959d0(m_pData);
    }
    T* m_pData;
    unsigned int m_uiSize;
    unsigned int m_uiMaxSize;
    char m_acInline[INLINE_BYTES];
};
// src: GUESS (confidence: low)
struct PlainVector_005352c0
{
    // src: GUESS (confidence: low)
    __forceinline ~PlainVector_005352c0() { FreeAligned_004959d0(m_pData); }
    void* m_pData;
    unsigned int m_uiSize;
    unsigned int m_uiMaxSize;
};
// src: GUESS (confidence: low)
struct Detail_005352c0
{
    // src: GUESS (confidence: low)
    __forceinline ~Detail_005352c0() { Clear(); }
    // src: GUESS (confidence: low) [0x005315c0]
    void Clear();
    char m_ac000[0x24];
    InlineVector_005352c0<int, 0x83c> m_kItems;
};
// src: GUESS (confidence: low)
struct Patch_005352c0
{
    char m_ac00[0xc];
    int m_iVertices;
    int m_iIndices;
    int m_iEdgeIndices;
};
// src: GUESS (confidence: low)
struct Delegate_005352c0
{
    int m_i00;
    void* m_pObject;
    void (*m_pfnHandle)();
};
// src: GUESS (confidence: low) [0x00534f60]
void HandleInput_005352c0();
// src: GUESS (confidence: low) [0x005310a0]
void HandleReset_005352c0();
// src: GUESS (confidence: low) [0x005351c0]
void DetachInput_005352c0(const Delegate_005352c0& kDelegate);
// src: GUESS (confidence: low) [0x004d8110]
void DetachReset_005352c0(const Delegate_005352c0& kDelegate);

// src: GUESS (confidence: low)
class Ground_005352c0
{
public:
    // src: GUESS (confidence: low) [0x005352c0]
    ~Ground_005352c0();
    char m_ac0000[0x52c];
    int m_iPatchVertices;  // +0x52c
    int m_iPatchIndices;  // +0x530
    int m_iQuadVertices;  // +0x534
    int m_iGridVertices;  // +0x538
    int m_iGridIndices;  // +0x53c
    char m_ac0540[0x30];
    TextureRef_005352c0 m_kTexture0;  // +0x570
    TextureRef_005352c0 m_kTexture1;  // +0x5a0
    TextureRef_005352c0 m_kTexture2;  // +0x5d0
    TextureRef_005352c0 m_kTexture3;  // +0x600
    TextureRef_005352c0 m_kTexture4;  // +0x630
    TextureRef_005352c0 m_kTexture5;  // +0x660
    int m_iQueueTexture;  // +0x690
    int m_iTexture694;  // +0x694
    int m_iTexture698;  // +0x698
    int m_iTexture69c;  // +0x69c
    int m_iTexture6a0;  // +0x6a0
    int m_iTexture6a4;  // +0x6a4
    int m_iTexture6a8;  // +0x6a8
    int m_iTexture6ac;  // +0x6ac
    int m_iTexture6b0;  // +0x6b0
    int m_iTexture6b4;  // +0x6b4
    int m_iTexture6b8;  // +0x6b8
    int m_iTexture6bc;  // +0x6bc
    int m_iTexture6c0;  // +0x6c0
    int m_iTexture6c4;  // +0x6c4
    int m_iTexture6c8;  // +0x6c8
    int m_aiShadows0[4];  // +0x6cc
    int m_aiShadows1[4];  // +0x6dc
    int m_aiShadows2[4];  // +0x6ec
    int m_aiShadows3[4];  // +0x6fc
    char m_ac070c[0x4];
    int m_aiFirst[64];  // +0x710
    int m_aiSecond[64];  // +0x810
    int m_aiThird[64];  // +0x910
    char m_ac0a10[0x100];
    int m_iTextureb10;  // +0xb10
    unsigned int m_uiLayers;  // +0xb14
    char m_ac0b18[0x604];
    InlineVector_005352c0<Patch_005352c0, 0x184> m_kPatches;  // +0x111c
    int m_aiLow[256];  // +0x12ac
    int m_aiHigh[256];  // +0x16ac
    char m_ac1aac[0x2c];
    JobSet_005352c0 m_kJobs;  // +0x1ad8
    Detail_005352c0 m_kDetail;  // +0x1adc
    char m_ac2348[0xb0];
    PlainVector_005352c0 m_kPlain;  // +0x23f8
    char m_ac2404[0x48];
    InlineVector_005352c0<int, 4> m_kList0;  // +0x244c
    char m_ac245c[0x7e80];
    InlineVector_005352c0<int, 4> m_kList1;  // +0xa2dc
    char m_aca2ec[0x7e80];
    InlineVector_005352c0<int, 4> m_kList2;  // +0x1216c
    char m_ac1217c[0x7e80];
    InlineVector_005352c0<int, 4> m_kList3;  // +0x19ffc
    char m_ac1a00c[0x7e80];
    InlineVector_005352c0<int, 4> m_kList4;  // +0x21e8c
};

Ground_005352c0::~Ground_005352c0()
{
    m_kJobs.Wait();
    for (unsigned int i = 0; i < m_uiLayers; i++)
    {
        g_kCache_03fcf180.Release(m_aiFirst[i]);
        g_kCache_03fcf180.Release(m_aiThird[i]);
        g_kCache_03fcf180.Release(m_aiSecond[i]);
    }
    for (int i = 0; i < 256; i++)
    {
        g_kCache_03fcf180.Release(m_aiLow[i]);
        g_kCache_03fcf180.Release(m_aiHigh[i]);
    }
    g_kCache_03fcf180.Release(m_iTexture694);
    g_kCache_03fcf180.Release(m_iTexture69c);
    g_kCache_03fcf180.Release(m_iTexture698);
    g_kCache_03fcf180.Release(m_iTexture6a0);
    g_kCache_03fcf180.Release(m_iTexture6a8);
    g_kCache_03fcf180.Release(m_iTexture6ac);
    g_kCache_03fcf180.Release(m_iTexture6b0);
    g_kCache_03fcf180.Release(m_iTexture6b8);
    g_kCache_03fcf180.Release(m_iTexture6bc);
    g_kCache_03fcf180.Release(m_iTexture6c0);
    g_kCache_03fcf180.Release(m_iTexture6c4);
    g_kCache_03fcf180.Release(m_iTexture6c8);
    g_kCache_03fcf180.Release(m_iTexture6a4);
    g_kCache_03fcf180.Release(m_iTexture6b4);
    g_kCache_03fcf180.Release(m_iTextureb10);
    g_kVertexBuffers_02ea5140.Release(m_iGridVertices);
    g_kVertexBuffers_02ea5140.Release(m_iQuadVertices);
    g_kIndexBuffers_02ef9700.Release(m_iGridIndices);
    if (g_uiShadows_00c164fc != 0)
    {
        for (int i = 0; i < 4; i++)
        {
            g_kCache_03fcf180.Release(m_aiShadows1[i]);
            g_kCache_03fcf180.Release(m_aiShadows3[i]);
            g_kCache_03fcf180.Release(m_aiShadows0[i]);
            g_kCache_03fcf180.Release(m_aiShadows2[i]);
        }
    }
    g_pkQueue_005352c0->Release(m_iQueueTexture);
    m_kDetail.Clear();
    {
        Delegate_005352c0 kDelegate;
        kDelegate.m_pfnHandle = HandleInput_005352c0;
        kDelegate.m_pObject = this;
        DetachInput_005352c0(kDelegate);
    }
    {
        Delegate_005352c0 kDelegate;
        kDelegate.m_pfnHandle = HandleReset_005352c0;
        kDelegate.m_pObject = this;
        DetachReset_005352c0(kDelegate);
    }
    g_kVertexBuffers_02ea5140.Release(m_iPatchVertices);
    g_kIndexBuffers_02ef9700.Release(m_iPatchIndices);
    for (unsigned int i = 0; i < m_kPatches.m_uiSize; i++)
    {
        g_kIndexBuffers_02ef9700.Release(m_kPatches.m_pData[i].m_iIndices);
        g_kVertexBuffers_02ea5140.Release(m_kPatches.m_pData[i].m_iVertices);
        g_kIndexBuffers_02ef9700.Release(m_kPatches.m_pData[i].m_iEdgeIndices);
    }
}
