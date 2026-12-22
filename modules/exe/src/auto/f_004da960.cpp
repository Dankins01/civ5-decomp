// c5d-cflags: -/arch:SSE2 -/GL
// Scales a node's local matrix and puts it in its parent's space (f_004da900.cpp does this for a
// node without a parent).

// src: SDK
struct D3DXMATRIX_004da900
{
    float m[4][4];  // src: SDK
};

// src: SDK [0x0080e73c]
extern "C" D3DXMATRIX_004da900* __stdcall D3DXMatrixMultiply(D3DXMATRIX_004da900* pOut, const D3DXMATRIX_004da900* pM1, const D3DXMATRIX_004da900* pM2);
// src: SDK [0x0080e772]
extern "C" D3DXMATRIX_004da900* __stdcall D3DXMatrixScaling(D3DXMATRIX_004da900* pOut, float sx, float sy, float sz);

// src: GUESS (confidence: low)
struct Transform_004da900
{
    D3DXMATRIX_004da900 m_kLocal;  // src: GUESS (confidence: low)
    D3DXMATRIX_004da900 m_kWorld;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Scaler_004da900
{
public:
    // src: GUESS (confidence: low) [0x004da960]
    void ApplyWithParent(Transform_004da900* t, const Transform_004da900* pParent, int unused);

    float m_fScale;  // src: GUESS (confidence: low)
};

void Scaler_004da900::ApplyWithParent(Transform_004da900* t, const Transform_004da900* pParent, int unused)
{
    D3DXMATRIX_004da900 scale;
    D3DXMATRIX_004da900 local;
    D3DXMATRIX_004da900 world;
    float s = m_fScale;
    D3DXMatrixScaling(&scale, s, s, s);
    D3DXMatrixMultiply(&local, &scale, &t->m_kLocal);
    D3DXMatrixMultiply(&world, &local, &pParent->m_kWorld);
    t->m_kWorld = world;
}
