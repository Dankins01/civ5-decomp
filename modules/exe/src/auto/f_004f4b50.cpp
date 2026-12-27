// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Puts the shown cells of a coloured hex overlay in the list to be drawn, for one of the marked parts of the map.

// src: SDK
struct D3DXMATRIX_004f4b50
{
    union
    {
        struct
        {
            // src: SDK
            float _11, _12, _13, _14;
            // src: SDK
            float _21, _22, _23, _24;
            // src: SDK
            float _31, _32, _33, _34;
            // src: SDK
            float _41, _42, _43, _44;
        };
        // src: SDK
        float m[4][4];
    };
};

// src: SDK [0x0080e73c]
extern "C" D3DXMATRIX_004f4b50* __stdcall D3DXMatrixMultiply(
    D3DXMATRIX_004f4b50* pOut, const D3DXMATRIX_004f4b50* pM1, const D3DXMATRIX_004f4b50* pM2);
// src: SDK [0x0080e76c]
extern "C" D3DXMATRIX_004f4b50* __stdcall D3DXMatrixTranslation(D3DXMATRIX_004f4b50* pOut, float x, float y, float z);
// src: SDK [0x0080e772]
extern "C" D3DXMATRIX_004f4b50* __stdcall D3DXMatrixScaling(D3DXMATRIX_004f4b50* pOut, float sx, float sy, float sz);

// D3DX's inline identity: every off-diagonal entry, then the diagonal.
// src: SDK
inline D3DXMATRIX_004f4b50* D3DXMatrixIdentity(D3DXMATRIX_004f4b50* pOut)
{
    pOut->_12 = pOut->_13 = pOut->_14 = pOut->_21 = pOut->_23 = pOut->_24 =
    pOut->_31 = pOut->_32 = pOut->_34 = pOut->_41 = pOut->_42 = pOut->_43 = 0.0f;
    pOut->_11 = pOut->_22 = pOut->_33 = pOut->_44 = 1.0f;
    return pOut;
}

// src: SDK
__forceinline D3DXMATRIX_004f4b50 Multiply_004f4b50(const D3DXMATRIX_004f4b50& kA, const D3DXMATRIX_004f4b50& kB)
{
    D3DXMATRIX_004f4b50 kOut;
    D3DXMatrixMultiply(&kOut, &kA, &kB);
    return kOut;
}

// src: GUESS (confidence: low)
struct Vec2_004f4b50
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};

// src: GUESS (confidence: low)
struct Vec3_004f4b50
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_004f4b50(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;
    float y;
    float z;
};
// src: GUESS (confidence: low)
struct Vec4_004f4b50
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_004f4b50(const Vec3_004f4b50& k, float fW) : x(k.x), y(k.y), z(k.z), w(fW) {}
    // src: GUESS (confidence: low)
    __forceinline Vec4_004f4b50(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}

    float x;
    float y;
    float z;
    float w;
};
// src: GUESS (confidence: low)
struct Colour_004f4b50
{
    float r;
    float g;
    float b;
    float a;
};
// src: GUESS (confidence: low)
struct Source_004f4b50
{
    char m_pad00[0xb4];
    Vec2_004f4b50 m_kPosition;  // +0xb4
};
// src: GUESS (confidence: low) [0x00c16574]
extern Source_004f4b50* g_pkSource_004f4b50;
// src: GUESS (confidence: low) [0x00c165e0]
extern const D3DXMATRIX_004f4b50 g_kViewProjection_004f4b50;

// src: GUESS (confidence: low) [0x00664080]
void* SetTranslation_004f4b50(void* pOut, const Vec4_004f4b50* pkPlace);

// src: GUESS (confidence: low)
struct Constants_004f4b50
{
    D3DXMATRIX_004f4b50 m_kFull;
    D3DXMATRIX_004f4b50 m_kWorld;    // +0x40
    D3DXMATRIX_004f4b50 m_kTexture;  // +0x80
    Colour_004f4b50 m_kColour;       // +0xc0
};
// src: GUESS (confidence: low)
class Commands_004f4b50
{
public:
    // src: GUESS (confidence: low) [0x00832e00]
    void Push(int iMesh, int iMaterial, short sLayer);
};
// src: GUESS (confidence: low)
class Buffer_004f4b50
{
public:
    // src: GUESS (confidence: low) [0x007e1530]
    Constants_004f4b50* Lock(Commands_004f4b50* pkCommands);
    // src: GUESS (confidence: low) [0x0085b020]
    void Unlock();
};
// src: GUESS (confidence: low)
struct Material_004f4b50
{
    int m_i00;
    int m_iMaterial;
    int m_ai08[3];
    Buffer_004f4b50* m_pkBuffer;  // +0x14
};
// A place on the map by column and row.
// src: GUESS (confidence: low)
struct Corner_00666ff0
{
    __forceinline Corner_00666ff0() { for (int i = 0; i < 2; ++i) m_ai[i] = 0; }
    __forceinline Corner_00666ff0(int iX, int iY) { m_ai[0] = iX; m_ai[1] = iY; }

    int m_ai[2];
};
// A hex by its three axes, which add up to nothing.
// src: GUESS (confidence: low)
struct Hex_004f4b50
{
    __forceinline Hex_004f4b50() { for (int i = 0; i < 3; ++i) m_ai[i] = 0; }
    __forceinline Hex_004f4b50(int iX, int iY) { m_ai[0] = iX; m_ai[1] = iY; m_ai[2] = -(iX + iY); }

    int m_ai[3];
};
// src: GUESS (confidence: low)
struct HexMatrix_004f4b50
{
    __forceinline Hex_004f4b50 TransformBack(const Hex_004f4b50& v) const
    {
        Hex_004f4b50 kOut;
        kOut.m_ai[0] = v.m_ai[0] * m[0][0] + v.m_ai[1] * m[1][0] + v.m_ai[2] * m[2][0] + m[3][0];
        kOut.m_ai[1] = v.m_ai[0] * m[0][1] + v.m_ai[1] * m[1][1] + v.m_ai[2] * m[2][1] + m[3][1];
        kOut.m_ai[2] = -(kOut.m_ai[0] + kOut.m_ai[1]);
        return kOut;
    }
    __forceinline Hex_004f4b50 Transform(Hex_004f4b50 v) const
    {
        int iX = v.m_ai[0] * m[0][0] + v.m_ai[1] * m[1][0] + v.m_ai[2] * m[2][0] + m[3][0];
        int iY = v.m_ai[0] * m[0][1] + v.m_ai[1] * m[1][1] + v.m_ai[2] * m[2][1] + m[3][1];
        return Hex_004f4b50(iX, iY);
    }
    int m[4][4];
};
// The hexes of a map: from the world's hexes to the map's and back, and how large the map is.
// src: GUESS (confidence: low)
struct Grid_004f4b50
{
    // Every second row is moved by half a hex.
    __forceinline Hex_004f4b50 ToHex(Corner_00666ff0 kPos) const
    {
        Corner_00666ff0 kIn;
        kIn = kPos;
        kIn.m_ai[0] -= kIn.m_ai[1] >> 1;
        Hex_004f4b50 kCell(kIn.m_ai[0], kIn.m_ai[1]);
        Hex_004f4b50 kHex = m_kFromGrid.TransformBack(kCell);
        return Hex_004f4b50(kHex.m_ai[0], kHex.m_ai[1]);
    }
    __forceinline Corner_00666ff0 ToCorner(Hex_004f4b50 kCell) const
    {
        return Corner_00666ff0(kCell.m_ai[0] + (kCell.m_ai[1] >> 1), kCell.m_ai[1]);
    }

    HexMatrix_004f4b50 m_kToGrid;
    HexMatrix_004f4b50 m_kFromGrid;  // +0x40
    int m_ai80[5];
    int m_iWidth;                    // +0x94
    int m_iHeight;                   // +0x98
    bool m_bWrap;                    // +0x9c
};
// src: GUESS (confidence: low) [0x00c166e0]
extern Grid_004f4b50 g_kGrid_004f4b50;

// src: GUESS (confidence: low) [0x00c27170]
extern Corner_00666ff0 g_akFirst_00c27170[4];
// src: GUESS (confidence: low) [0x00c27190]
extern Corner_00666ff0 g_akLast_00c27190[4];

// src: GUESS (confidence: low)
struct Bytes_004f4b50
{
    __forceinline float R() const { return m_auc[0] * (1.0f / 255.0f); }
    __forceinline float G() const { return m_auc[1] * (1.0f / 255.0f); }
    __forceinline float B() const { return m_auc[2] * (1.0f / 255.0f); }
    __forceinline float A() const { return m_auc[3] * (1.0f / 255.0f); }
    unsigned char m_auc[4];
};
// src: GUESS (confidence: low)
struct Cell_004f4b50
{
    bool m_bShown;
    Bytes_004f4b50 m_kColour;
};
// src: GUESS (confidence: low)
struct CellGrid_004f4b50 : public Grid_004f4b50
{
    __forceinline const Cell_004f4b50& At(const Corner_00666ff0& kPos) const
    {
        Corner_00666ff0 kIn;
        kIn = kPos;
        if (m_bWrap)
        {
            while (kIn.m_ai[0] < 0)
                kIn.m_ai[0] += m_iWidth;
            kIn.m_ai[0] %= m_iWidth;
        }
        return m_pkCells[kIn.m_ai[0] * m_iHeight + kIn.m_ai[1]];
    }

    Cell_004f4b50* m_pkCells;        // +0xa0
};
// src: GUESS (confidence: low)
struct Overlay_004f4b50
{
    int m_ai00[3];
    bool m_bDrawn;               // +0x0c
    int m_ai10[2];
    int m_iMesh;                 // +0x18
    CellGrid_004f4b50 m_kCells;  // +0x1c
};
// src: GUESS (confidence: low)
class Drawer_004f4b50
{
public:
    // src: GUESS (confidence: low) [0x004f4b50]
    void Draw(Commands_004f4b50* pkCommands, int iPart, Overlay_004f4b50& kOverlay);

    int m_i00;
    Material_004f4b50* m_pkMaterial;  // +0x04
};

void Drawer_004f4b50::Draw(Commands_004f4b50* pkCommands, int iPart, Overlay_004f4b50& kOverlay)
{
    if (!kOverlay.m_bDrawn)
        kOverlay.m_bDrawn = true;
    const Vec2_004f4b50& kSource = g_pkSource_004f4b50->m_kPosition;
    Vec4_004f4b50 kPosition(kSource.x, kSource.y, 0.0f, 1.0f);
    D3DXMATRIX_004f4b50 kStep;
    D3DXMATRIX_004f4b50 kInverse;
    D3DXMatrixIdentity(&kInverse);
    D3DXMatrixMultiply(&kInverse, &kInverse, D3DXMatrixScaling(&kStep, 1.0f, 0.866f, 1.0f));
    D3DXMatrixMultiply(&kInverse, &kInverse, D3DXMatrixTranslation(&kStep, -kPosition.x, -kPosition.y, 0.0f));
    D3DXMATRIX_004f4b50 kNone;
    D3DXMatrixIdentity(&kNone);
    Corner_00666ff0 kLast = g_akLast_00c27190[iPart];
    Corner_00666ff0 kAt;
    for (kAt.m_ai[0] = g_akFirst_00c27170[iPart].m_ai[0]; kAt.m_ai[0] < kLast.m_ai[0]; ++kAt.m_ai[0])
    {
        for (kAt.m_ai[1] = g_akFirst_00c27170[iPart].m_ai[1]; kAt.m_ai[1] < kLast.m_ai[1]; ++kAt.m_ai[1])
        {
            Hex_004f4b50 kHex;
            kHex = g_kGrid_004f4b50.ToHex(kAt);
            Hex_004f4b50 kTo = kOverlay.m_kCells.m_kToGrid.Transform(kHex);
            Corner_00666ff0 kPos = kOverlay.m_kCells.ToCorner(kTo);
            const Cell_004f4b50& kCell = kOverlay.m_kCells.At(kPos);
            if (!kCell.m_bShown)
                continue;
            Vec4_004f4b50 kPlace(Vec3_004f4b50((float)kHex.m_ai[0], (float)kHex.m_ai[1], (float)kHex.m_ai[2]), 1.0f);
            D3DXMATRIX_004f4b50 kMove;
            SetTranslation_004f4b50(&kMove, &kPlace);
            Vec4_004f4b50 kColour(kCell.m_kColour.R(), kCell.m_kColour.G(),
                                  kCell.m_kColour.B(), kCell.m_kColour.A());
            Constants_004f4b50* pkConstants = m_pkMaterial->m_pkBuffer->Lock(pkCommands);
            pkConstants->m_kColour = (const Colour_004f4b50&)kColour;
            D3DXMATRIX_004f4b50 kView = Multiply_004f4b50(kMove, g_kViewProjection_004f4b50);
            D3DXMATRIX_004f4b50 kFull;
            D3DXMatrixMultiply(&kFull, &kView, &kInverse);
            pkConstants->m_kFull = kFull;
            pkConstants->m_kTexture = kNone;
            pkConstants->m_kWorld = kNone;
            m_pkMaterial->m_pkBuffer->Unlock();
            pkCommands->Push(kOverlay.m_iMesh, m_pkMaterial->m_iMaterial, 1);
        }
    }
}
