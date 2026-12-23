// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Fills in the constants for drawing a piece of ground, and puts the piece in the list to be drawn with the mesh that
// suits its state.

// src: GUESS (confidence: low)
struct Matrix_005394b0
{
    float m_aaf[4][4];
};
// src: GUESS (confidence: low) [0x0080e76c]
extern "C" Matrix_005394b0* __stdcall D3DXMatrixTranslation(Matrix_005394b0* pkOut, float fX, float fY, float fZ);

// src: GUESS (confidence: low)
struct Vec4_005394b0
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_005394b0(float fX, float fY, float fZ, float fW) : m_fX(fX), m_fY(fY), m_fZ(fZ), m_fW(fW) {}

    float m_fX;
    float m_fY;
    float m_fZ;
    float m_fW;
};

// src: GUESS (confidence: low)
struct Vec3_005394b0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_005394b0(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}

    float m_fX;
    float m_fY;
    float m_fZ;
};

// src: GUESS (confidence: low)
struct Constants_005394b0
{
    Matrix_005394b0 m_kWorld;
    Vec4_005394b0 m_kRect;    // +0x40
    int m_ai50[4];
    Vec3_005394b0 m_kScale;   // +0x60
};

// src: GUESS (confidence: low)
class Commands_005394b0
{
public:
    // src: GUESS (confidence: low) [0x00832e00]
    void Push(int iMesh, int iMaterial, int iLayer);
};

// src: GUESS (confidence: low)
class Buffer_005394b0
{
public:
    // src: GUESS (confidence: low) [0x007e1380]
    Constants_005394b0* Lock(Commands_005394b0* pkCommands);
    // src: GUESS (confidence: low) [0x0085b020]
    void Unlock();
};

// src: GUESS (confidence: low)
struct Shared_005394b0
{
    int m_ai0000[347];
    int m_iMaterial;         // +0x056c
    int m_ai0570[2];
    Buffer_005394b0* m_pkBuffer;   // +0x0578
    int m_ai057c[1357];
    float m_fX;              // +0x1ab0
    float m_fY;
    float m_fZ;
};

// src: GUESS (confidence: low)
struct Renderer_005394b0
{
    int m_ai00000[53213];
    int m_iFrame;  // +0x33f74
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_005394b0* g_pkRenderer_005394b0;
// src: GUESS (confidence: low) [0x00c164cc]
extern int g_iWire_005394b0;
// src: GUESS (confidence: low) [0x00c16520]
extern int g_iPending_005394b0;

// src: GUESS (confidence: low)
struct Owner_005394b0
{
    int m_ai0000[2313];
    float m_fDepth;  // +0x2424
};

// src: GUESS (confidence: low)
struct Size_005394b0
{
    int m_iWidth;
    int m_iHeight;
};

// src: GUESS (confidence: low)
class Piece_005394b0
{
public:
    // src: GUESS (confidence: low) [0x005394b0]
    void Draw(Commands_005394b0* pkCommands, int i1, int i2);

    Owner_005394b0* m_pkOwner;
    int m_ai004[52];
    Size_005394b0 m_kSize;    // +0x0d4
    int m_iLeft;              // +0x0dc
    int m_iTop;
    int m_iRight;
    int m_iBottom;
    int m_ai0ec[20];
    Shared_005394b0* m_pkShared;    // +0x13c
    int m_ai140[5];
    int m_iNearMesh;          // +0x154
    int m_iFarMesh;           // +0x158
    int m_ai15c[2];
    int m_iWireMesh;          // +0x164
    int m_ai168[24];
    int m_iLevel;             // +0x1c8
    int m_ai1cc[2];
    int m_iLastFrame;         // +0x1d4
    int m_ai1d8[78];
    int m_iState;             // +0x310
};

void Piece_005394b0::Draw(Commands_005394b0* pkCommands, int, int)
{
    if (m_iState == 0 || m_iState == 1 || m_iState == 4)
        return;
    Matrix_005394b0 kWorld;
    D3DXMatrixTranslation(&kWorld, -m_pkShared->m_fX, -m_pkShared->m_fY, -m_pkShared->m_fZ);
    Constants_005394b0* pkConstants = m_pkShared->m_pkBuffer->Lock(pkCommands);
    pkConstants->m_kWorld = kWorld;
    pkConstants->m_kRect = Vec4_005394b0((float)m_iLeft, (float)m_iTop, (float)m_iRight, (float)m_iBottom);
    float fWidth = (float)(m_kSize.m_iWidth - 1);
    float fHeight = (float)(m_kSize.m_iHeight - 1);
    Size_005394b0 kSize = m_kSize;
    for (int i = 0; i < m_iLevel; ++i)
    {
        kSize.m_iWidth = (kSize.m_iWidth >> 1) + 1;
        kSize.m_iHeight = (kSize.m_iHeight >> 1) + 1;
    }
    pkConstants->m_kScale = Vec3_005394b0(fWidth / (float)(kSize.m_iWidth - 1), fHeight / (float)(kSize.m_iHeight - 1), m_pkOwner->m_fDepth);
    m_pkShared->m_pkBuffer->Unlock();
    bool bWire = g_iWire_005394b0 != 0;
    int iLayer;
    if (g_iPending_005394b0 == 0)
    {
        iLayer = 7;
        bWire = false;
    }
    else
    {
        iLayer = bWire ? 2 : 5;
    }
    m_iLastFrame = g_pkRenderer_005394b0->m_iFrame;
    int iMesh;
    if (m_iState == 3 && !bWire)
        iMesh = m_iNearMesh;
    else if (bWire)
        iMesh = m_iWireMesh;
    else
        iMesh = m_iFarMesh;
    pkCommands->Push(iMesh, m_pkShared->m_iMaterial, iLayer);
}
