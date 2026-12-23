// c5d-cflags: -/EHsc -/GL
// Draws a control's own quad, unless it has none, with its place, size, texture area, colour and the two values handed
// down, and then what is drawn for every control.

// src: GUESS (confidence: low)
struct Mesh_00698000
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
class Renderer_00698000
{
public:
    // src: GUESS (confidence: low) [0x0082ca50]
    void CreateMesh(Mesh_00698000** ppMesh, unsigned int* puiHandle, unsigned int uiType);
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_00698000* g_pRenderer_00698000;

// src: GUESS (confidence: low)
struct Vec2_00698000
{
    float x;
    float y;
};

// src: GUESS (confidence: low)
struct Color_00698000
{
    float r;
    float g;
    float b;
    float a;
};
// src: GUESS (confidence: low)
struct Vec4_00698000
{
    __forceinline Vec4_00698000() {}
    __forceinline Vec4_00698000(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    __forceinline void Set(float fX, float fY, float fZ, float fW)
    {
        x = fX;
        y = fY;
        z = fZ;
        w = fW;
    }
    float x;
    float y;
    float z;
    float w;
};
// src: GUESS (confidence: low)
struct Constants_00698000
{
    Vec4_00698000 m_kArea;   // +0x00, the size and the place
    int m_ai10[8];
    int m_aiArea[4];      // +0x30
    int m_ai40[3];
    float m_f4c;          // +0x4c
    float m_f50;          // +0x50
    float m_f54;          // +0x54
    int m_ai58[2];
    Vec4_00698000 m_kColor;  // +0x60
};

// src: GUESS (confidence: low)
class Queue_00698000
{
public:
    // src: GUESS (confidence: low) [0x00832e00]
    void PushEntry(int iHandle, int iConstants, short sPass);
};

// src: GUESS (confidence: low)
class ConstantBuffer_00698000
{
public:
    // src: GUESS (confidence: low) [0x007e14d0]
    Constants_00698000* Begin(Queue_00698000* pQueue);
    // src: GUESS (confidence: low) [0x0085b020]
    void End();
};

// src: GUESS (confidence: low)
struct Effect_00698000
{
    int m_i00;
    int m_iConstants;                  // +0x04
    int m_ai08[3];
    ConstantBuffer_00698000* m_pBuffer;      // +0x14
};

// src: GUESS (confidence: low)
struct UIManager_00698000
{
    char m_ac000[0x20];
    int m_iVertexBuffer;    // +0x20
    int m_iIndexBuffer;     // +0x24
    char m_ac028[0x5c0];
    Effect_00698000* m_pEffect;   // +0x5e8
    char m_ac5ec[0x104];
    Queue_00698000* m_pQueue;     // +0x6f0
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_00698000* g_pUI_00698000;

// src: GUESS (confidence: low)
class Control_00698000
{
public:
    // src: GUESS (confidence: low) [0x00698000]
    void Draw(void* pTarget, const Vec2_00698000& kOffset, const float& fA, const float& fB, int iC, const Color_00698000& kColor);
    // src: GUESS (confidence: low) [0x0069ae00]
    void DrawBase(void* pTarget, const Vec2_00698000& kOffset, const float& fA, const float& fB, int iC, const Color_00698000& kColor);
    // src: GUESS (confidence: low)
    __forceinline unsigned int MakeQuad() const
    {
        Mesh_00698000* pMesh;
        unsigned int uiHandle;
        g_pRenderer_00698000->CreateMesh(&pMesh, &uiHandle, 0x41);
        if (uiHandle != 0)
        {
            pMesh->m_iIndexBuffer = g_pUI_00698000->m_iIndexBuffer;
            pMesh->m_iVertexBuffer = g_pUI_00698000->m_iVertexBuffer;
            pMesh->m_iPrimitives = 2;
        }
        return uiHandle;
    }
    char m_ac000[0x28];
    float m_fX;                // +0x28
    float m_fY;                // +0x2c
    float m_fWidth;            // +0x30
    float m_fHeight;           // +0x34
    char m_ac038[8];
    unsigned int m_uiFlags;    // +0x40
    char m_ac044[0x40];
    int m_aiArea[4];           // +0x84
};

void Control_00698000::Draw(void* pTarget, const Vec2_00698000& kOffset, const float& fA, const float& fB, int iC, const Color_00698000& kColor)
{
    if (!(m_uiFlags & 0x400000))
    {
        unsigned int uiHandle = MakeQuad();
        if (uiHandle != 0)
        {
            Constants_00698000* pConstants = g_pUI_00698000->m_pEffect->m_pBuffer->Begin(g_pUI_00698000->m_pQueue);
            pConstants->m_kArea.Set(m_fWidth, m_fHeight, m_fX + kOffset.x, m_fY + kOffset.y);
            pConstants->m_aiArea[0] = m_aiArea[0];
            pConstants->m_aiArea[1] = m_aiArea[1];
            pConstants->m_aiArea[2] = m_aiArea[2];
            pConstants->m_aiArea[3] = m_aiArea[3];
            pConstants->m_f4c = fA;
            pConstants->m_f50 = 0.0f;
            pConstants->m_f54 = fB;
            pConstants->m_kColor.Set(kColor.r, kColor.b, kColor.g, kColor.a);
            g_pUI_00698000->m_pEffect->m_pBuffer->End();
            g_pUI_00698000->m_pQueue->PushEntry(uiHandle, g_pUI_00698000->m_pEffect->m_iConstants, 5);
            g_pRenderer_00698000->ReleaseHandle(uiHandle);
        }
    }
    DrawBase(pTarget, kOffset, fA, fB, iC, kColor);
}
