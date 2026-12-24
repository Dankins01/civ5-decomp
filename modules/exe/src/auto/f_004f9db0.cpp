// c5d-cflags: -/EHsc -/GL
// Gives everything the terrain's streams hold back: the texture, the batches' and the layers' buffers and textures,
// the items, the named parts, and the shared buffers, and last asks the styles to do the same.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_004f9db0();
// src: GUESS (confidence: low)
class String_004f9db0
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };
    // src: GUESS (confidence: low)
    __forceinline String_004f9db0() { m_pszData = (char*)GetInitData_004f9db0() + 0x0c; }
    // src: GUESS (confidence: low)
    String_004f9db0(const String_004f9db0& kOther);
    // src: GUESS (confidence: low)
    __forceinline String_004f9db0(const char* szText, int iLength)
    {
        m_pszData = (char*)GetInitData_004f9db0() + 0x0c;
        Assign(iLength, szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_004f9db0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_004f9db0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_004f9db0() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    char* m_pszData;
};
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004f9db0(void* pBlock);
// src: GUESS (confidence: low)
class HandlePool_004f9db0
{
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    int Release(int hBuffer);
    int m_i00;
};
// src: GUESS (confidence: low) [0x02ef9700]
extern HandlePool_004f9db0 g_kIndexBuffers_004f9db0;
// src: GUESS (confidence: low) [0x02ea5140]
extern HandlePool_004f9db0 g_kVertexBuffers_004f9db0;
// src: GUESS (confidence: low)
class Renderer_004f9db0
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    void ReleaseHandle(int hTexture);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_004f9db0* g_pRenderer_004f9db0;
// src: GUESS (confidence: low)
class Styles_004f9db0
{
public:
    // src: GUESS (confidence: low) [0x004f2060]
    void ReleaseBuffers();
    int m_i00;
};
// src: GUESS (confidence: low) [0x00b75ff8]
extern Styles_004f9db0 g_kStyles_004f9db0;
// src: GUESS (confidence: low)
class Texture_004f9db0
{
public:
    // src: GUESS (confidence: low) [0x0082a120]
    ~Texture_004f9db0();
    // src: GUESS (confidence: low)
    __forceinline void operator delete(void* pBlock) { FStringFree(pBlock); }
};
// src: GUESS (confidence: low)
struct Batch_004f9db0
{
    char m_ac00[0x0c];
    bool m_bReady; // +0x0c
    int m_hVertices;
    int m_hIndices;
    int m_hTexture;
    char m_ac1c[0xc8 - 0x1c];
};
// src: GUESS (confidence: low)
class Batches_004f9db0
{
public:
    // src: GUESS (confidence: low) [0x004f6ec0]
    void DestroyRange(Batch_004f9db0* pBatches, unsigned int uiCount);
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        DestroyRange(m_pBatches, m_uiCount);
        m_uiCount = 0;
    }
    Batch_004f9db0* m_pBatches;
    unsigned int m_uiCount;
    unsigned int m_uiCapacity;
};
// src: GUESS (confidence: low)
template <class T> class List_004f9db0
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        T* pItem = m_pItems;
        for (unsigned int uiLeft = m_uiCount; uiLeft > 0; --uiLeft)
        {
            pItem->~T();
            ++pItem;
        }
        m_uiCount = 0;
    }
    T* m_pItems;
    unsigned int m_uiCount;
    unsigned int m_uiCapacity;
};
// src: GUESS (confidence: low)
class Layer_004f9db0
{
public:
    // src: GUESS (confidence: low) [0x004f6650]
    ~Layer_004f9db0();
    char m_ac00[0x0c];
    bool m_bReady; // +0x0c
    List_004f9db0<int> m_khVertices; // +0x10
    char m_ac1c[0x14];
    List_004f9db0<int> m_khTextures; // +0x30
    char m_ac3c[0x18];
    int m_i54;
    char m_ac58[0x15c - 0x58];
};
// src: GUESS (confidence: low)
class Buffer_004f9db0
{
public:
    // src: GUESS (confidence: low) [0x00850de0]
    bool HasAny() const;
    // src: GUESS (confidence: low) [0x00850d20]
    void Clear();
    char m_ac00[0x70];
};
// src: GUESS (confidence: low)
class Item_004f9db0
{
public:
    // src: GUESS (confidence: low) [0x004f4ab0]
    ~Item_004f9db0();
    // src: GUESS (confidence: low)
    __forceinline void operator delete(void* pBlock) { FStringFree(pBlock); }
    char m_ac00[0xa0];
    Buffer_004f9db0 m_akBuffers[8]; // +0xa0
};
// src: GUESS (confidence: low)
struct Part_004f9db0
{
    // src: GUESS (confidence: low)
    __forceinline void operator delete(void* pBlock) { FStringFree(pBlock); }
    char m_ac00[8];
    String_004f9db0 m_strName; // +0x08
    int m_i0c;
    int m_hTexture;
    void* m_pBlock;
};
// src: GUESS (confidence: low)
struct Shape_004f9db0
{
    // src: GUESS (confidence: low)
    __forceinline void operator delete(void* pBlock) { FStringFree(pBlock); }
    char m_ac00[8];
    String_004f9db0 m_strName; // +0x08
    char m_ac0c[0x18];
    void* m_pBlock; // +0x24
};
// src: GUESS (confidence: low)
class Streams_004f9db0
{
public:
    // src: GUESS (confidence: low) [0x004f9bf0]
    void PostDeferred();
    // src: GUESS (confidence: low) [0x004f9db0]
    void Release();
    int m_i00;
    Texture_004f9db0* m_pTexture;
    int m_i08;
    Batches_004f9db0 m_kBatches; // +0x0c
    List_004f9db0<Layer_004f9db0> m_kLayers;
    List_004f9db0<Item_004f9db0*> m_kItems;
    List_004f9db0<Part_004f9db0*> m_kParts;
    List_004f9db0<Shape_004f9db0*> m_kShapes;
    int m_hIndices48; // +0x48
    int m_hVertices4c;
    int m_hIndices50;
    int m_hVertices54;
    int m_hIndices58;
    int m_hTexture5c;
    List_004f9db0<int> m_kExtra60; // +0x60
};

void Streams_004f9db0::Release()
{
    PostDeferred();
    delete m_pTexture;
    unsigned int uiCount1 = m_kBatches.m_uiCount;
    for (unsigned int i = 0; i < uiCount1; i++)
    {
        Batch_004f9db0& kBatch = m_kBatches.m_pBatches[i];
        if (kBatch.m_hIndices)
            g_kIndexBuffers_004f9db0.Release(kBatch.m_hIndices);
        if (kBatch.m_hVertices)
            g_kVertexBuffers_004f9db0.Release(kBatch.m_hVertices);
        if (kBatch.m_hTexture)
            g_pRenderer_004f9db0->ReleaseHandle(kBatch.m_hTexture);
        kBatch.m_hIndices = 0;
        kBatch.m_hVertices = 0;
        kBatch.m_hTexture = 0;
        kBatch.m_bReady = false;
    }
    m_kBatches.Clear();
    unsigned int uiCount2 = m_kLayers.m_uiCount;
    for (unsigned int i = 0; i < uiCount2; i++)
    {
        Layer_004f9db0& kLayer = m_kLayers.m_pItems[i];
        unsigned int uiBuffers = kLayer.m_khVertices.m_uiCount;
        for (unsigned int j = 0; j < uiBuffers; j++)
            g_kVertexBuffers_004f9db0.Release(kLayer.m_khVertices.m_pItems[j]);
        kLayer.m_khVertices.Clear();
        unsigned int uiTextures = kLayer.m_khTextures.m_uiCount;
        for (unsigned int j = 0; j < uiTextures; j++)
            g_pRenderer_004f9db0->ReleaseHandle(kLayer.m_khTextures.m_pItems[j]);
        kLayer.m_khTextures.Clear();
        kLayer.m_i54 = 0;
        kLayer.m_bReady = false;
    }
    m_kLayers.Clear();
    m_kExtra60.Clear();
    unsigned int uiCount3 = m_kItems.m_uiCount;
    for (unsigned int i = 0; i < uiCount3; i++)
    {
        Item_004f9db0* pItem = m_kItems.m_pItems[i];
        for (int j = 0; j < 8; j++)
        {
            if (pItem->m_akBuffers[j].HasAny())
                pItem->m_akBuffers[j].Clear();
        }
        delete pItem;
    }
    m_kItems.Clear();
    unsigned int uiCount4 = m_kParts.m_uiCount;
    for (unsigned int i = 0; i < uiCount4; i++)
    {
        Part_004f9db0* pPart = m_kParts.m_pItems[i];
        g_pRenderer_004f9db0->ReleaseHandle(pPart->m_hTexture);
        FreeAligned_004f9db0(pPart->m_pBlock);
        pPart->~Part_004f9db0();
        FStringFree(pPart);
    }
    m_kParts.Clear();
    unsigned int uiCount5 = m_kShapes.m_uiCount;
    for (unsigned int i = 0; i < uiCount5; i++)
    {
        Shape_004f9db0* pShape = m_kShapes.m_pItems[i];
        if (pShape)
        {
            FreeAligned_004f9db0(pShape->m_pBlock);
            pShape->~Shape_004f9db0();
            FStringFree(pShape);
        }
    }
    m_kShapes.Clear();
    g_kIndexBuffers_004f9db0.Release(m_hIndices48);
    g_kIndexBuffers_004f9db0.Release(m_hIndices50);
    g_kVertexBuffers_004f9db0.Release(m_hVertices4c);
    g_kIndexBuffers_004f9db0.Release(m_hIndices58);
    g_kVertexBuffers_004f9db0.Release(m_hVertices54);
    g_pRenderer_004f9db0->ReleaseHandle(m_hTexture5c);
    m_hIndices48 = 0;
    m_hIndices50 = 0;
    m_hVertices4c = 0;
    m_hIndices58 = 0;
    m_hVertices54 = 0;
    m_hTexture5c = 0;
    g_kStyles_004f9db0.ReleaseBuffers();
}
