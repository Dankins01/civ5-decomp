// c5d-cflags: -/EHsc -/GL +/GS-
// Sets up the drawing of the hex overlay: its shader, its buffers and the indices of 0x400 hexagon borders in every
// index buffer; then signs up for the two events that change it.

// src: GUESS (confidence: low)
class Shader_004f0fa0
{
public:
    // src: GUESS (confidence: low) [0x007e51a0]
    Shader_004f0fa0();
    // src: GUESS (confidence: low) [0x0045e0a0]
    static void* operator new(unsigned int uiSize, int iUnknown, const char* szFile, int iLine, int iPool, int iFlags);

    char m_ac00[0x30];
};
// src: GUESS (confidence: low)
class Renderer_004f0fa0
{
public:
    // src: GUESS (confidence: low) [0x0082c320]
    int CreateIndexBuffer(int iUsage, unsigned int uiCount, int iUnknownA, int iUnknownB);
    // src: GUESS (confidence: low) [0x0082c280]
    int CreateVertexBuffer(int iFormat, unsigned int uiCount, int iUnknown);
    // src: GUESS (confidence: low) [0x00824f20]
    unsigned short* LockIndexBuffer(int iBuffer, int iFlags);
    // src: GUESS (confidence: low) [0x00824f60]
    void UnlockIndexBuffer(int iBuffer, int iOffset, int iBytes);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_004f0fa0* g_pRenderer_004f0fa0;
// src: GUESS (confidence: low) [0x004f0ee0]
void PostNetSession_004f0ee0(int iValue);
// src: GUESS (confidence: low) [0x004f0f40]
void PostNetSession_004f0f40(int iValue);

// src: GUESS (confidence: low)
class __single_inheritance HexOverlay_004f0fa0;
// src: GUESS (confidence: low)
struct Delegate_004f0fa0
{
    void* m_pUnused;
    HexOverlay_004f0fa0* m_pObject;
    void (HexOverlay_004f0fa0::*m_pMethod)();
};
// src: GUESS (confidence: low)
class HexOverlay_004f0fa0
{
public:
    // src: GUESS (confidence: low) [0x004f0fa0]
    void Create();
    // src: GUESS (confidence: low) [0x004f0a30]
    void Update();
    // src: GUESS (confidence: low) [0x004ef6b0]
    void OnEvent_004ef6b0();
    // src: GUESS (confidence: low) [0x004ef6c0]
    void OnEvent_004ef6c0();
    // src: GUESS (confidence: low)
    __forceinline void Listen(void (*pPost)(int), void (HexOverlay_004f0fa0::*pMethod)())
    {
        Delegate_004f0fa0 kDelegate;
        kDelegate.m_pMethod = pMethod;
        kDelegate.m_pObject = this;
        pPost((int)&kDelegate);
    }

    int m_i00;
    Shader_004f0fa0* m_pShader;
    int m_aiVertexBuffers[3];
    int m_aiIndexBuffers[3];  // +0x14
};

void HexOverlay_004f0fa0::Create()
{
    m_pShader = new (1, ".\\App\\Graphics\\HexOverlay.cpp", 0x52, 0x2a, 0) Shader_004f0fa0;
    for (int i = 3; i--;)
    {
        m_aiIndexBuffers[i] = g_pRenderer_004f0fa0->CreateIndexBuffer(0, 0x9000, 0, 0);
        m_aiVertexBuffers[i] = g_pRenderer_004f0fa0->CreateVertexBuffer(5, 0x3000, 0);
    }
    unsigned short ausBorder[0x24];
    unsigned short* pBorder = ausBorder;
    for (unsigned int uiSide = 0; uiSide < 5; ++uiSide)
    {
        pBorder[0] = uiSide;
        pBorder[1] = uiSide + 1;
        pBorder[2] = (uiSide + 7) % 12;
        pBorder[3] = uiSide;
        pBorder[4] = (uiSide + 7) % 12;
        pBorder[5] = uiSide + 6;
        pBorder += 6;
    }
    pBorder[0] = 5;
    pBorder[1] = 6;
    pBorder[2] = 0;
    pBorder[3] = 5;
    pBorder[4] = 6;
    pBorder[5] = 11;
    for (int i = 3; i--;)
    {
        int iIndex = 0;
        unsigned short* pIndices = g_pRenderer_004f0fa0->LockIndexBuffer(m_aiIndexBuffers[i], 0);
        for (int iHex = 0; iHex < 0x400; ++iHex)
        {
            for (int j = 0; j < 0x24; ++j)
                pIndices[iIndex++] = ausBorder[j] + iHex * 12;
        }
        g_pRenderer_004f0fa0->UnlockIndexBuffer(m_aiIndexBuffers[i], 0, 0);
    }
    Update();
    Listen(PostNetSession_004f0ee0, &HexOverlay_004f0fa0::OnEvent_004ef6b0);
    Listen(PostNetSession_004f0f40, &HexOverlay_004f0fa0::OnEvent_004ef6c0);
}
