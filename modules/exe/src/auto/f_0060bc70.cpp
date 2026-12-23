// c5d-cflags: -/EHsc -/GL +/GS-
// Fills the map layer with cells of random colours and works out the corners of a hex.
#include <stdlib.h>

// src: GUESS (confidence: low)
struct Handle_0060bc70
{
    // src: GUESS (confidence: low)
    __forceinline Handle_0060bc70() : m_iValue(-1) {}

    int m_iValue;
};
// src: GUESS (confidence: low)
struct Settings_0060bc70
{
    // src: GUESS (confidence: low)
    __forceinline Settings_0060bc70()
    {
        for (unsigned int i = 0; i < 5; i++)
        {
            m_ai[i] = -1;
            m_aucFlags[i] = 0;
        }
        m_uc2b = 0xff;
        m_uc2c = 0;
        m_uiA = 0;
        m_uiB = 0;
        m_uiC = 0;
        m_uiD = 0;
        m_uiF = 0;
    }
    // src: GUESS (confidence: low) [0x0060b9c0]
    Settings_0060bc70& operator=(const Settings_0060bc70& kOther);

    Handle_0060bc70 m_kHandle0;
    Handle_0060bc70 m_kHandle4;
    Handle_0060bc70 m_kHandle8;
    int m_ai[5];                 // +0x0c
    unsigned char m_aucColour[6];  // +0x20
    unsigned char m_aucFlags[5];   // +0x26
    unsigned char m_uc2b;
    unsigned char m_uc2c;
    unsigned int m_uiA : 3;  // +0x30
    unsigned int m_uiB : 1;
    unsigned int m_uiC : 2;
    unsigned int m_uiD : 2;
    unsigned int m_uiE : 3;
    unsigned int m_uiF : 3;
};
struct Coord_0060bc70
{
    __forceinline Coord_0060bc70(int iX, int iY) : m_iX(iX), m_iY(iY) {}
    int m_iX;
    int m_iY;
};
// src: GUESS (confidence: low)
struct Size_0060bc70
{
    int m_iWidth;
    int m_iHeight;
};
// src: GUESS (confidence: low)
struct Vec2_0060bc70
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_0060bc70() {}
    __forceinline Vec2_0060bc70(const Vec2_0060bc70& k) : m_fX(k.m_fX), m_fY(k.m_fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0060bc70(float fX, float fY) : m_fX(fX), m_fY(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0060bc70 operator-() const { return Vec2_0060bc70(-m_fX, -m_fY); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_0060bc70 operator+(Vec2_0060bc70 k) const { return Vec2_0060bc70(m_fX + k.m_fX, m_fY + k.m_fY); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_0060bc70 operator-(Vec2_0060bc70 k) const { return *this + -k; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_0060bc70 operator*(float f) const { return Vec2_0060bc70(m_fX * f, m_fY * f); }

    float m_fX;
    float m_fY;
};
// src: SDK (D3DX)
struct D3DXVECTOR4
{
    float x;
    float y;
    float z;
    float w;
    D3DXVECTOR4() {}
    D3DXVECTOR4(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
};
// src: SDK (D3DX)
struct D3DXMATRIX
{
    float m[4][4];
};
// src: SDK (D3DX)
extern "C" D3DXVECTOR4* __stdcall D3DXVec4Transform(D3DXVECTOR4* pOut, const D3DXVECTOR4* pV, const D3DXMATRIX* pM);
// src: GUESS (confidence: low) [0x00b20a58]
extern const D3DXVECTOR4 g_akHexCorners_00b20a58[6];

// src: GUESS (confidence: low)
class Cells_0060bc70
{
public:
    // src: GUESS (confidence: low)
    __forceinline Size_0060bc70 GetSize() const { return m_kSize; }
    // src: GUESS (confidence: low)
    __forceinline void SetSize(const Size_0060bc70& kSize, bool bWrap)
    {
        m_kSize = kSize;
        m_bWrap = bWrap;
    }
    // src: GUESS (confidence: low)
    __forceinline Settings_0060bc70& At(const Coord_0060bc70& kAt)
    {
        Coord_0060bc70 k = Wrap(kAt);
        return m_akCells[k.m_iY * 200 + k.m_iX];
    }
    __forceinline Coord_0060bc70 Wrap(Coord_0060bc70 k) const
    {
        if (m_bWrap)
        {
            while (k.m_iX < 0)
                k.m_iX += m_kSize.m_iWidth;
            k.m_iX %= m_kSize.m_iWidth;
        }
        return k;
    }

    Size_0060bc70 m_kSize;
    bool m_bWrap;                        // +0x8
    Settings_0060bc70 m_akCells[200 * 200];  // +0xc
    Settings_0060bc70 m_kOutside;
};
// src: GUESS (confidence: low)
class Layer_0060bc70
{
public:
    // src: GUESS (confidence: low) [0x0060bc70]
    void Init();

    __forceinline Vec2_0060bc70 ToWorld(const D3DXVECTOR4& kAt) const
    {
        D3DXVECTOR4 kOut;
        D3DXVec4Transform(&kOut, &kAt, &m_kToWorld);
        return Vec2_0060bc70(kOut.x, kOut.y);
    }

    int m_ai00[3];
    int m_i0c;
    int m_i10;
    int m_ai14[16];
    D3DXMATRIX m_kToWorld;  // +0x54
    int m_ai94[49];
    Size_0060bc70 m_kNewSize;  // +0x158
    Size_0060bc70 m_kSize;     // +0x160
    int m_ai168[37];
    Cells_0060bc70 m_kCells;             // +0x1fc
    Vec2_0060bc70 m_aakMiddles[6][2];  // +0x1fbf3c
    Vec2_0060bc70 m_kCentre;           // +0x1fbf9c
    Vec2_0060bc70 m_akCorners[6];      // +0x1fbfa4
    int m_aiSides[6];               // +0x1fbfd4
    bool m_bReady;                  // +0x1fbfec
};

void Layer_0060bc70::Init()
{
    m_i10 = 1;
    m_kSize = m_kNewSize;
    Size_0060bc70 kSize = m_kCells.GetSize();
    Settings_0060bc70 kSettings;
    Coord_0060bc70 kPlace(0, 0);
    for (; kPlace.m_iX < kSize.m_iWidth; kPlace.m_iX++)
        for (kPlace.m_iY = 0; kPlace.m_iY < kSize.m_iHeight; kPlace.m_iY++)
        {
            for (unsigned int i = 0; i < 6; i++)
                kSettings.m_aucColour[i] = (unsigned char)(rand() % 256);
            m_kCells.At(kPlace) = kSettings;
        }
    m_kCells.m_kOutside = kSettings;
    m_kCells.m_bWrap = true;
    m_kCells.m_kSize = m_kSize;
    for (int i = 0; i < 6; i++)
        m_aiSides[i] = 1 << i;
    int aiOrder[6] = { 4, 0, 5, 1, 3, 2 };
    m_kCentre = ToWorld(D3DXVECTOR4(0.0f, 0.0f, 0.0f, 1.0f));
    for (unsigned int i = 0; i < 6; i++)
        m_akCorners[i] = ToWorld(g_akHexCorners_00b20a58[i]) - m_kCentre;
    for (unsigned int i = 0; i < 6; i++)
        for (int j = 0; j < 2; j++)
        {
            Vec2_0060bc70 kOne = m_akCorners[aiOrder[(i + j) % 6]];
            Vec2_0060bc70 kTwo = m_akCorners[aiOrder[(i + j + 1) % 6]];
            m_aakMiddles[aiOrder[(i + 1) % 6]][j] = (kOne + kTwo) * (1.0f / 6.0f);
        }
    m_i0c = 0;
    m_bReady = false;
}
