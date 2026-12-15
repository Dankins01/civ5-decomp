// Builds the six clip planes of a view frustum from a view-projection matrix (the usual
// Direct3D row/column sums and differences), optionally normalizing each plane.

// src: SDK
struct D3DXMATRIX
{
    union
    {
        struct
        {
            float _11, _12, _13, _14;
            float _21, _22, _23, _24;
            float _31, _32, _33, _34;
            float _41, _42, _43, _44;
        };
        float m[4][4];
    };
    float operator()(unsigned int uiRow, unsigned int uiCol) const { return m[uiRow][uiCol]; }
};

// src: SDK
struct D3DXPLANE
{
    float a, b, c, d;
};

extern "C"
{
// src: SDK [0x0080e79c]
D3DXPLANE* __stdcall D3DXPlaneNormalize(D3DXPLANE* pOut, const D3DXPLANE* pP);
}

// src: GUESS (confidence: low)
class Frustum_0083a1e0
{
public:
    void Build(const D3DXMATRIX* pMatrix, bool bNormalize);

    // src: GUESS (confidence: low)
    D3DXPLANE m_akPlanes[6];
};

// src: GUESS (confidence: low) [0x0083a1e0]
void Frustum_0083a1e0::Build(const D3DXMATRIX* pMatrix, bool bNormalize)
{
    // far
    m_akPlanes[0].a = (*pMatrix)(0, 3) - (*pMatrix)(0, 2);
    m_akPlanes[0].b = (*pMatrix)(1, 3) - (*pMatrix)(1, 2);
    m_akPlanes[0].c = (*pMatrix)(2, 3) - (*pMatrix)(2, 2);
    m_akPlanes[0].d = (*pMatrix)(3, 3) - (*pMatrix)(3, 2);
    // near
    m_akPlanes[1].a = (*pMatrix)(0, 2);
    m_akPlanes[1].b = (*pMatrix)(1, 2);
    m_akPlanes[1].c = (*pMatrix)(2, 2);
    m_akPlanes[1].d = (*pMatrix)(3, 2);
    // left
    m_akPlanes[2].a = (*pMatrix)(0, 0) + (*pMatrix)(0, 3);
    m_akPlanes[2].b = (*pMatrix)(1, 3) + (*pMatrix)(1, 0);
    m_akPlanes[2].c = (*pMatrix)(2, 3) + (*pMatrix)(2, 0);
    m_akPlanes[2].d = (*pMatrix)(3, 0) + (*pMatrix)(3, 3);
    // right
    m_akPlanes[3].a = (*pMatrix)(0, 3) - (*pMatrix)(0, 0);
    m_akPlanes[3].b = (*pMatrix)(1, 3) - (*pMatrix)(1, 0);
    m_akPlanes[3].c = (*pMatrix)(2, 3) - (*pMatrix)(2, 0);
    m_akPlanes[3].d = (*pMatrix)(3, 3) - (*pMatrix)(3, 0);
    // bottom
    m_akPlanes[4].a = (*pMatrix)(0, 1) + (*pMatrix)(0, 3);
    m_akPlanes[4].b = (*pMatrix)(1, 3) + (*pMatrix)(1, 1);
    m_akPlanes[4].c = (*pMatrix)(2, 3) + (*pMatrix)(2, 1);
    m_akPlanes[4].d = (*pMatrix)(3, 1) + (*pMatrix)(3, 3);
    // top
    m_akPlanes[5].a = (*pMatrix)(0, 3) - (*pMatrix)(0, 1);
    m_akPlanes[5].b = (*pMatrix)(1, 3) - (*pMatrix)(1, 1);
    m_akPlanes[5].c = (*pMatrix)(2, 3) - (*pMatrix)(2, 1);
    m_akPlanes[5].d = (*pMatrix)(3, 3) - (*pMatrix)(3, 1);

    if (bNormalize)
    {
        for (int i = 0; i < 6; ++i)
            D3DXPlaneNormalize(&m_akPlanes[i], &m_akPlanes[i]);
    }
}
