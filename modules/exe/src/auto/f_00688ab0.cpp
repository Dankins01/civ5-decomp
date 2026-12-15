// c5d-cflags: -/GL
// Projects a rectangle (size, then position) through a view matrix: both corners are transformed
// as homogeneous points and divided by w. The result's y axis is flipped (the far corner's y is
// the top).

// src: SDK
struct D3DXVECTOR4
{
    float x, y, z, w;
    D3DXVECTOR4() {}
    D3DXVECTOR4(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
};

// src: SDK
struct D3DXMATRIX
{
    float m[4][4];
};

extern "C"
{
// src: SDK [0x0080e742]
D3DXVECTOR4* __stdcall D3DXVec4Transform(D3DXVECTOR4* pOut, const D3DXVECTOR4* pV, const D3DXMATRIX* pM);
}

// src: GUESS (confidence: low)
struct Rect_00688ab0
{
    // src: GUESS (confidence: low)
    float m_fWidth;     // +0x00
    // src: GUESS (confidence: low)
    float m_fHeight;    // +0x04
    // src: GUESS (confidence: low)
    float m_fX;         // +0x08
    // src: GUESS (confidence: low)
    float m_fY;         // +0x0c
};

// src: GUESS (confidence: low)
struct ScreenRect_00688ab0
{
    float m_fLeft, m_fTop, m_fRight, m_fBottom;
};

// src: GUESS (confidence: low)
class Projection_00688ab0
{
public:
    // src: GUESS (confidence: low) [0x00688ab0]
    void ProjectRect(ScreenRect_00688ab0* pOut, const Rect_00688ab0* pRect) const;

    char m_pad00[0x10];
    // src: GUESS (confidence: low)
    D3DXMATRIX m_kViewProj; // +0x10
};

void Projection_00688ab0::ProjectRect(ScreenRect_00688ab0* pOut, const Rect_00688ab0* pRect) const
{
    D3DXVECTOR4 kNear(pRect->m_fX, pRect->m_fY, 0.0f, 1.0f);
    D3DXVECTOR4 kFar(pRect->m_fWidth + pRect->m_fX, pRect->m_fHeight + pRect->m_fY, 0.0f, 1.0f);
    D3DXVec4Transform(&kNear, &kNear, &m_kViewProj);
    D3DXVec4Transform(&kFar, &kFar, &m_kViewProj);
    pOut->m_fLeft = kNear.x / kNear.w;
    pOut->m_fTop = kFar.y / kFar.w;
    pOut->m_fRight = kFar.x / kFar.w;
    pOut->m_fBottom = kNear.y / kNear.w;
}
