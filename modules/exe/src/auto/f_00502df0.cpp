// c5d-cflags: +/GS-
// Applies the drawer's scale to an instance of a model (f_00502ec0.cpp also has a camera). An instance with flag 0x40000 isn't
// changed: it is drawn through a fresh one that holds only the scale.

// src: SDK
struct D3DXMATRIX
{
    float _11, _12, _13, _14;
    float _21, _22, _23, _24;
    float _31, _32, _33, _34;
    float _41, _42, _43, _44;
};

// src: SDK
struct __declspec(align(16)) D3DXMATRIXA16_00502df0 : public D3DXMATRIX
{
};

extern "C"
{
// src: SDK [0x0080e772]
D3DXMATRIX* __stdcall D3DXMatrixScaling(D3DXMATRIX* pOut, float sx, float sy, float sz);
// src: SDK [0x0080e73c]
D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX* pOut, const D3DXMATRIX* pM1, const D3DXMATRIX* pM2);
}

// src: GUESS (confidence: low)
struct SceneInstance_00502ec0
{
    SceneInstance_00502ec0()
        : m_i80(0), m_uiFlags(0)
    {
        m_ausIds[0] = 0xffff;
        m_ausIds[1] = 0xffff;
        m_ausIds[2] = 0xffff;
        m_ausIds[3] = 0xffff;
        m_ausIds[4] = 0xffff;
    }

    // src: GUESS (confidence: low)
    D3DXMATRIXA16_00502df0 m_kWorld;    // +0x00
    // src: GUESS (confidence: low)
    D3DXMATRIXA16_00502df0 m_kScaled;   // +0x40
    // src: GUESS (confidence: low)
    int m_i80;                          // +0x80
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;             // +0x84
    // src: GUESS (confidence: low)
    unsigned short m_ausIds[5];         // +0x88
};

// src: GUESS (confidence: low)
class InstanceDrawer_00502ec0
{
public:
    // src: GUESS (confidence: low) [0x0084b4a0]
    void Draw_0084b4a0(SceneInstance_00502ec0* pOriginal, SceneInstance_00502ec0* pDrawn, int iPass);
    // src: GUESS (confidence: low) [0x00502df0]
    void ApplyScale(SceneInstance_00502ec0* pState, int iParam);

    char m_pad00[0xc];
    // src: GUESS (confidence: low)
    float m_fScale;                     // +0x0c
};

void InstanceDrawer_00502ec0::ApplyScale(SceneInstance_00502ec0* pState, int iParam)
{
    if (pState->m_uiFlags & 0x40000)
    {
        SceneInstance_00502ec0 kOverride;
        D3DXMatrixScaling(&kOverride.m_kScaled, m_fScale, m_fScale, m_fScale);
        Draw_0084b4a0(pState, &kOverride, iParam);
        return;
    }
    D3DXMATRIXA16_00502df0 kScale;
    D3DXMatrixScaling(&kScale, m_fScale, m_fScale, m_fScale);
    D3DXMATRIXA16_00502df0 kResult;
    D3DXMatrixMultiply(&kResult, &kScale, &pState->m_kWorld);
    pState->m_kScaled = kResult;
}
