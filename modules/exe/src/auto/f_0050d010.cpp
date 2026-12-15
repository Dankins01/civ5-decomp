// Maps a screen position into the space of a global matrix (homogeneous result).

// src: LIB
struct D3DXVECTOR4
{
    float x;
    float y;
    float z;
    float w;
};

// src: LIB
struct D3DXMATRIX
{
    float m[4][4];
};

extern "C" {
// src: LIB [0x0080e742]
D3DXVECTOR4* __stdcall D3DXVec4Transform(D3DXVECTOR4* pOut, const D3DXVECTOR4* pV, const D3DXMATRIX* pM);
}

// src: GUESS (confidence: low)
struct Vector4_0050d010 : public D3DXVECTOR4
{
    Vector4_0050d010() { x = 0.0f; y = 0.0f; z = 0.0f; w = 1.0f; }
    Vector4_0050d010(float fX, float fY, float fZ, float fW) { x = fX; y = fY; z = fZ; w = fW; }
};

// src: GUESS (confidence: low)
struct Vector2_0050d010
{
    float x;
    float y;
};

// src: GUESS (confidence: low)
extern D3DXMATRIX g_kScreenMatrix_0050d010;

// src: GUESS (confidence: low)
class ScreenMapper_0050d010
{
public:
    // src: GUESS (confidence: low) [0x0050d010]
    Vector4_0050d010 Map(const Vector2_0050d010& kPos) const;

    char m_pad00[0xa8];
    // src: GUESS (confidence: low)
    float m_fScaleX;                // +0xa8
    // src: GUESS (confidence: low)
    float m_fScaleY;                // +0xac
    char m_padB0[0x4];
    // src: GUESS (confidence: low)
    float m_fOffsetX;               // +0xb4
    // src: GUESS (confidence: low)
    float m_fOffsetY;               // +0xb8
};

Vector4_0050d010 ScreenMapper_0050d010::Map(const Vector2_0050d010& kPos) const
{
    Vector4_0050d010 kIn((m_fOffsetX + kPos.x) / m_fScaleX, (m_fOffsetY + kPos.y) / m_fScaleY, 0.0f, 1.0f);
    Vector4_0050d010 kOut;
    D3DXVec4Transform(&kOut, &kIn, &g_kScreenMatrix_0050d010);
    return kOut;
}
