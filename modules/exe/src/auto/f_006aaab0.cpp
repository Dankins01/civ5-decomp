// c5d-cflags: -/EHsc -/GL
// Draws a control: makes its quad, fills in the constants (its texture area, its place moved by an offset, the alpha and a color)
// and queues it.

// src: GUESS (confidence: low)
struct Mesh_006aaab0
{
    unsigned short m_usType;
    unsigned short m_us02;
    int m_iIndexBuffer;               // +0x04
    int m_iVertexBuffer;              // +0x08
    int m_iPrimitives;                // +0x0c
    unsigned int m_uiFirstIndex;      // +0x10
    unsigned int m_uiFirstVertex;     // +0x14
    unsigned short m_ausTextures[26]; // +0x18
    unsigned short m_ausSamplers[16]; // +0x4c
    unsigned short m_us6c;
    unsigned short m_aus6e[3];
    unsigned short m_us74;
    unsigned short m_aus76[3];
    unsigned char m_uc7c;
    unsigned char m_uc7d;
    unsigned char m_uc7e;
    unsigned char m_uc7f;
};

// src: GUESS (confidence: low)
class Renderer_006aaab0
{
public:
    // src: GUESS (confidence: low) [0x0082ca50]
    void CreateMesh(Mesh_006aaab0** ppMesh, unsigned int* puiHandle, unsigned int uiType);
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_006aaab0* g_pRenderer_006aaab0;

// src: GUESS (confidence: low)
struct Vec2_006aaab0
{
    float x;
    float y;
};

// src: GUESS (confidence: low)
struct Color_006aaab0
{
    float r;
    float g;
    float b;
    float a;
};

// src: GUESS (confidence: low)
struct Constants_006aaab0
{
    int m_aiArea[4];
    float m_fX;      // +0x10
    float m_fY;      // +0x14
    float m_f18;
    float m_fAlpha;  // +0x1c
    float m_afColor[4];  // +0x20
};

// src: GUESS (confidence: low)
class Queue_006aaab0
{
public:
    // src: GUESS (confidence: low) [0x00832e00]
    void PushEntry(int iHandle, int iConstants, short sPass);
};

// src: GUESS (confidence: low)
class ConstantBuffer_006aaab0
{
public:
    // src: GUESS (confidence: low) [0x007e13f0]
    Constants_006aaab0* Begin(Queue_006aaab0* pQueue);
    // src: GUESS (confidence: low) [0x0085b020]
    void End();
};

// src: GUESS (confidence: low)
struct Effect_006aaab0
{
    int m_i00;
    int m_iConstants;                  // +0x04
    int m_ai08[3];
    ConstantBuffer_006aaab0* m_pBuffer;      // +0x14
};

// src: GUESS (confidence: low)
struct UIManager_006aaab0
{
    char m_ac000[0x24];
    int m_iIndexBuffer;     // +0x24
    char m_ac028[0x5c8];
    Effect_006aaab0* m_pEffect;   // +0x5f0
    char m_ac5f4[0xfc];
    Queue_006aaab0* m_pQueue;     // +0x6f0
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_006aaab0* g_pUI_006aaab0;

// src: GUESS (confidence: low)
class Control_006aaab0
{
public:
    // src: GUESS (confidence: low) [0x006aaab0]
    void Draw(int iUnused1, const Vec2_006aaab0& kOffset, const float& fAlpha, int iUnused4, int iUnused5, const Color_006aaab0& kColor);
    // src: GUESS (confidence: low)
    __forceinline unsigned int MakeQuad() const
    {
        Mesh_006aaab0* pMesh = 0;
        unsigned int uiHandle;
        g_pRenderer_006aaab0->CreateMesh(&pMesh, &uiHandle, 0x50);
        if (uiHandle != 0)
        {
            pMesh->m_iIndexBuffer = g_pUI_006aaab0->m_iIndexBuffer;
            pMesh->m_iPrimitives = 2;
            pMesh->m_iVertexBuffer = m_iVertexBuffer;
        }
        return uiHandle;
    }
    char m_ac000[0x28];
    float m_fX;             // +0x28
    float m_fY;             // +0x2c
    char m_ac030[0x64];
    int m_aiArea[4];        // +0x94
    char m_ac0a4[0x70];
    int m_iVertexBuffer;    // +0x114
};

void Control_006aaab0::Draw(int, const Vec2_006aaab0& kOffset, const float& fAlpha, int, int, const Color_006aaab0& kColor)
{
    unsigned int uiHandle = MakeQuad();
    if (uiHandle != 0)
    {
        Constants_006aaab0* pConstants = g_pUI_006aaab0->m_pEffect->m_pBuffer->Begin(g_pUI_006aaab0->m_pQueue);
        pConstants->m_aiArea[0] = m_aiArea[0];
        pConstants->m_aiArea[1] = m_aiArea[1];
        pConstants->m_aiArea[2] = m_aiArea[2];
        pConstants->m_aiArea[3] = m_aiArea[3];
        pConstants->m_fX = m_fX + kOffset.x;
        pConstants->m_fY = kOffset.y + m_fY;
        pConstants->m_fAlpha = fAlpha;
        float fB = kColor.b;
        float fG = kColor.g;
        float fA = kColor.a;
        pConstants->m_afColor[0] = kColor.r;
        pConstants->m_afColor[1] = fB;
        pConstants->m_afColor[2] = fG;
        pConstants->m_afColor[3] = fA;
        g_pUI_006aaab0->m_pEffect->m_pBuffer->End();
        g_pUI_006aaab0->m_pQueue->PushEntry(uiHandle, g_pUI_006aaab0->m_pEffect->m_iConstants, 1);
        g_pRenderer_006aaab0->ReleaseHandle(uiHandle);
    }
}
