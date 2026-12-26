// c5d-cflags: -/EHsc -/GL
// Ends the drawing of the culture borders: leaves the two events and frees the shader and the buffers.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class TextureRef_004d99f0
{
public:
    // src: GUESS (confidence: low) [0x0082a120]
    ~TextureRef_004d99f0();
    static void operator delete(void* pBlock) { FStringFree(pBlock); }
};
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
class Border_004ea520
{
public:
    // src: GUESS (confidence: low) [0x004ea520]
    void ClearDrawing();
};
// src: GUESS (confidence: low)
struct Buffers_004ee030
{
    __forceinline void Release()
    {
        unsigned int uiCount = m_uiSize;
        for (unsigned int i = 0; i < uiCount; ++i)
            g_kVertexBuffers_02ea5140.Release(m_piData[i]);
        m_uiSize = 0;
    }
    int* m_piData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
class __single_inheritance Borders_004edef0;
class __single_inheritance PartC_004fc590;
// src: GUESS (confidence: low)
struct Delegate_004ec270
{
    void* m_pUnused;  // src: GUESS (confidence: low)
    PartC_004fc590* m_pObject;  // src: GUESS (confidence: low)
    void (Borders_004edef0::*m_pMethod)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004ec170]
void PostNetSession_004ec170(int iValue);
// src: GUESS (confidence: low) [0x004ec270]
void Unregister_004ec270(const Delegate_004ec270& kDelegate);
// src: GUESS (confidence: low)
class Borders_004edef0
{
public:
    // src: GUESS (confidence: low) [0x004ede30]
    void OnEvent_004ede30();
    // src: GUESS (confidence: low) [0x004e8e80]
    void OnEvent_004e8e80();
};
// src: GUESS (confidence: low)
class PartC_004fc590
{
public:
    // src: GUESS (confidence: low) [0x004ee030]
    void ClearC();
    int m_ai00000[0x2740];  // src: GUESS (confidence: low)
    Buffers_004ee030 m_kVertexBuffers;  // src: GUESS (confidence: low)
    int m_ai09d0c[6];  // src: GUESS (confidence: low)
    int m_iVertices;  // src: GUESS (confidence: low)
    int m_ai09d28[0x1c0e];  // src: GUESS (confidence: low)
    TextureRef_004d99f0* m_pkShader;  // src: GUESS (confidence: low)
    int m_ai10d64[0x13];  // src: GUESS (confidence: low)
    int m_iIndexBuffer;  // src: GUESS (confidence: low)
};

void PartC_004fc590::ClearC()
{
    {
        Delegate_004ec270 kDelegate;
        kDelegate.m_pMethod = &Borders_004edef0::OnEvent_004ede30;
        kDelegate.m_pObject = this;
        PostNetSession_004ec170((int)&kDelegate);
    }
    {
        Delegate_004ec270 kDelegate;
        kDelegate.m_pMethod = &Borders_004edef0::OnEvent_004e8e80;
        kDelegate.m_pObject = this;
        Unregister_004ec270(kDelegate);
    }
    delete m_pkShader;
    m_pkShader = 0;
    g_kIndexBuffers_02ef9700.Release(m_iIndexBuffer);
    m_iIndexBuffer = 0;
    ((Border_004ea520*)this)->ClearDrawing();
    m_kVertexBuffers.Release();
    m_iVertices = 0;
}
