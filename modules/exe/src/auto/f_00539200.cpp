// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Fills in the constants for drawing a piece of ground with its colours, and puts the piece in the list to be drawn
// with the mesh that suits its state; first follows the depth of the owner on newer systems.
#include <math.h>

// src: GUESS (confidence: low)
struct Matrix_00539200
{
    float m_aaf[4][4];
};
// src: GUESS (confidence: low) [0x0080e76c]
extern "C" Matrix_00539200* __stdcall D3DXMatrixTranslation(Matrix_00539200* pkOut, float fX, float fY, float fZ);

// src: GUESS (confidence: low)
struct Vec4_00539200
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_00539200(float fX, float fY, float fZ, float fW) : m_fX(fX), m_fY(fY), m_fZ(fZ), m_fW(fW) {}

    float m_fX;
    float m_fY;
    float m_fZ;
    float m_fW;
};

// src: GUESS (confidence: low)
struct Vec2_00539200
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_00539200(float fX, float fY) : m_fX(fX), m_fY(fY) {}

    float m_fX;
    float m_fY;
};

// src: GUESS (confidence: low)
struct Vec3_00539200
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_00539200(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}

    float m_fX;
    float m_fY;
    float m_fZ;
};

// src: GUESS (confidence: low)
struct Constants_00539200
{
    Matrix_00539200 m_kWorld;
    Vec4_00539200 m_kRect;    // +0x40
    Vec2_00539200 m_kTexel;   // +0x50
    int m_ai58[2];
    Vec3_00539200 m_kScale;   // +0x60
};

// src: GUESS (confidence: low)
class Commands_00539200
{
public:
    // src: GUESS (confidence: low) [0x00832e00]
    void Push(int iMesh, int iMaterial, int iLayer);
};

// src: GUESS (confidence: low)
class Buffer_00539200
{
public:
    // src: GUESS (confidence: low) [0x007e1380]
    Constants_00539200* Lock(Commands_00539200* pkCommands);
    // src: GUESS (confidence: low) [0x0085b020]
    void Unlock();
};

// src: GUESS (confidence: low)
struct Shared_00539200
{
    int m_ai0000[347];
    int m_iMaterial;         // +0x056c
    int m_ai0570[2];
    Buffer_00539200* m_pkBuffer;   // +0x0578
    int m_ai057c[1357];
    float m_fX;              // +0x1ab0
    float m_fY;
    float m_fZ;
};

// src: GUESS (confidence: low)
struct Renderer_00539200
{
    int m_ai00000[53213];
    int m_iFrame;  // +0x33f74
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_00539200* g_pkRenderer_00539200;
// src: GUESS (confidence: low) [0x00c164cc]
extern int g_iWire_00539200;
// src: GUESS (confidence: low) [0x00c16520]
extern int g_iPending_00539200;

// src: GUESS (confidence: low) [0x02cdad9c]
extern int g_iVersion_02cdad9c;

// src: GUESS (confidence: low)
struct Owner_00539200
{
    int m_ai0000[2313];
    float m_fDepth;  // +0x2424
};

// src: GUESS (confidence: low)
struct Size_00539200
{
    int m_iWidth;
    int m_iHeight;
};

// src: GUESS (confidence: low)
class Piece_00539200
{
public:
    // src: GUESS (confidence: low) [0x00539200]
    void Draw(Commands_00539200* pkCommands, int i1, int i2);

    // src: GUESS (confidence: low) [0x00536600]
    void SetLevel(unsigned int uiLevel);

    Owner_00539200* m_pkOwner;
    int m_ai004[52];
    Size_00539200 m_kSize;    // +0x0d4
    int m_iLeft;              // +0x0dc
    int m_iTop;
    int m_iRight;
    int m_iBottom;
    int m_ai0ec[20];
    Shared_00539200* m_pkShared;    // +0x13c
    int m_ai140[5];
    int m_iNearMesh;          // +0x154
    int m_iFarMesh;           // +0x158
    int m_iNearWireMesh;      // +0x15c
    int m_iFarWireMesh;       // +0x160
    int m_ai164[24];
    int m_iLevel;             // +0x1c4
    int m_ai1c8[3];
    int m_iLastFrame;         // +0x1d4
    int m_ai1d8[73];
    int m_iFlat;              // +0x2fc
    int m_ai300[4];
    int m_iState;             // +0x310
};

void Piece_00539200::Draw(Commands_00539200* pkCommands, int, int)
{
    if (m_iState == 0 || m_iState == 1 || m_iState == 4)
        return;
    Matrix_00539200 kWorld;
    D3DXMatrixTranslation(&kWorld, -m_pkShared->m_fX, -m_pkShared->m_fY, -m_pkShared->m_fZ);
    if (g_iVersion_02cdad9c >= 10)
    {
        unsigned int uiLevel = (unsigned int)floor(m_pkOwner->m_fDepth);
        if (m_iLevel != uiLevel)
            SetLevel(uiLevel);
    }
    Constants_00539200* pkConstants = m_pkShared->m_pkBuffer->Lock(pkCommands);
    pkConstants->m_kWorld = kWorld;
    pkConstants->m_kRect = Vec4_00539200((float)m_iLeft, (float)m_iTop, (float)m_iRight, (float)m_iBottom);
    pkConstants->m_kTexel = Vec2_00539200(1.0f / (float)(m_kSize.m_iWidth + 1), 1.0f / (float)(m_kSize.m_iHeight + 1));
    float fWidth = (float)(m_kSize.m_iWidth - 1);
    float fHeight = (float)(m_kSize.m_iHeight - 1);
    Size_00539200 kSize = m_kSize;
    for (int i = 0; i < m_iLevel; ++i)
    {
        kSize.m_iWidth = (kSize.m_iWidth >> 1) + 1;
        kSize.m_iHeight = (kSize.m_iHeight >> 1) + 1;
    }
    pkConstants->m_kScale = Vec3_00539200(fWidth / (float)(kSize.m_iWidth - 1), fHeight / (float)(kSize.m_iHeight - 1), m_pkOwner->m_fDepth);
    m_pkShared->m_pkBuffer->Unlock();
    bool bWire = g_iWire_00539200 != 0;
    int iLayer;
    if (g_iPending_00539200 == 0)
    {
        iLayer = 6;
        bWire = false;
    }
    else
    {
        iLayer = bWire ? 1 : 4;
    }
    m_iLastFrame = g_pkRenderer_00539200->m_iFrame;
    int iMesh;
    if (m_iState == 3)
        iMesh = bWire ? m_iNearWireMesh : m_iNearMesh;
    else
        iMesh = bWire ? m_iFarWireMesh : m_iFarMesh;
    if (m_iFlat != 0)
        iLayer = bWire ? 0 : 3;
    pkCommands->Push(iMesh, m_pkShared->m_iMaterial, iLayer);
}
