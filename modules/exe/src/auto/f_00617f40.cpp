// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Rotates a list of 2D points about the Z axis by an angle, then offsets them by a centre point,
// using one D3DX rotation matrix with the centre as its translation.

// src: SDK
struct D3DXVECTOR3
{
    float x, y, z;
    D3DXVECTOR3() {}
    D3DXVECTOR3(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
};

// src: SDK
struct D3DXVECTOR4
{
    float x, y, z, w;
};

// src: SDK
struct D3DXMATRIX
{
    float _11, _12, _13, _14;
    float _21, _22, _23, _24;
    float _31, _32, _33, _34;
    float _41, _42, _43, _44;
};

extern "C"
{
// src: SDK [0x0080e736]
D3DXMATRIX* __stdcall D3DXMatrixRotationZ(D3DXMATRIX* pOut, float fAngle);
// src: SDK [0x0080e778]
D3DXVECTOR4* __stdcall D3DXVec3Transform(D3DXVECTOR4* pOut, const D3DXVECTOR3* pV, const D3DXMATRIX* pM);
}

// src: GUESS (confidence: low)
struct Vec2_00617f40
{
    float x, y;
    Vec2_00617f40() {}
    Vec2_00617f40(float fX, float fY) : x(fX), y(fY) {}
};

// src: GUESS (confidence: low) [0x00617f40]
void __stdcall RotatePoints_00617f40(float fAngle, const Vec2_00617f40* pCenter, unsigned int uiCount,
    Vec2_00617f40* pPoints)
{
    D3DXMATRIX kMatrix;
    D3DXVECTOR3 kPoint;
    D3DXMatrixRotationZ(&kMatrix, fAngle);
    kMatrix._41 = pCenter->x;
    kMatrix._42 = pCenter->y;
    kMatrix._43 = 0.0f;
    for (unsigned int i = 0; i < uiCount; ++i)
    {
        kPoint = D3DXVECTOR3(pPoints->x, pPoints->y, 0.0f);
        D3DXVECTOR4 kOut;
        D3DXVec3Transform(&kOut, &kPoint, &kMatrix);
        *pPoints = Vec2_00617f40(kOut.x, kOut.y);
        ++pPoints;
    }
}
