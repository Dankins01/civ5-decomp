// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Moves an effect along its path: finds the place and the direction for this moment, builds the matrix that looks
// that way and sends it to the renderer.
struct D3DXVECTOR3
{
    // src: LIB
    D3DXVECTOR3() {}
    // src: LIB
    D3DXVECTOR3(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    float x;
    float y;
    float z;
};

struct D3DXMATRIX
{
    // src: LIB
    D3DXMATRIX() {}
    float m[4][4];
};

// src: LIB [0x0080e748]
extern "C" D3DXVECTOR3* __stdcall D3DXVec3Normalize(D3DXVECTOR3* pOut, const D3DXVECTOR3* pV);
// src: LIB [0x0080e73c]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX* pOut, const D3DXMATRIX* pM1, const D3DXMATRIX* pM2);

// src: LIB
inline D3DXVECTOR3* D3DXVec3Cross(D3DXVECTOR3* pOut, const D3DXVECTOR3* pV1, const D3DXVECTOR3* pV2)
{
    D3DXVECTOR3 v;
    v.x = pV1->y * pV2->z - pV1->z * pV2->y;
    v.y = pV1->z * pV2->x - pV1->x * pV2->z;
    v.z = pV1->x * pV2->y - pV1->y * pV2->x;
    *pOut = v;
    return pOut;
}

struct Unk_05f54f38
{
    int m_ai00[2];
    double m_dTime;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05de5df8]
extern Unk_05f54f38* g_unk_05f54f38;

// src: GUESS (confidence: low) [0x005fdea0]
void* AllocTrace_005fdea0();

// src: GUESS (confidence: low)
struct State_0064f820
{
    // src: GUESS (confidence: low)
    State_0064f820& operator=(const State_0064f820& k)
    {
        m_kPlace = k.m_kPlace;
        m_i40 = k.m_i40;
        m_i44 = k.m_i44;
        m_i48 = k.m_i48;
        m_i4c = k.m_i4c;
        m_i50 = k.m_i50;
        m_f54 = k.m_f54;
        return *this;
    }

    D3DXMATRIX m_kPlace;  // src: GUESS (confidence: low)
    int m_i40;
    int m_i44;
    int m_i48;
    int m_i4c;
    int m_i50;
    float m_f54;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Effect_0064f820
{
public:
    // src: GUESS (confidence: low) [0x0064f820]
    void Update();
    // src: GUESS (confidence: low) [0x0064f790]
    void Finish();
    // src: GUESS (confidence: low) [0x0064f500]
    void Evaluate(int iKind, float fAt, D3DXVECTOR3* pkPlace, D3DXVECTOR3* pkForward);

    int m_ai00[2];
    State_0064f820 m_kState;  // +0x08, src: GUESS (confidence: low)
    float m_fDuration;  // +0x60, src: GUESS (confidence: low)
    int m_ai64[15];
    int m_iKind;  // +0xa0, src: GUESS (confidence: low)
    bool m_bActive;  // +0xa4, src: GUESS (confidence: low)
    int m_aia8[2];
    D3DXMATRIX m_kBase;  // +0xb0, src: GUESS (confidence: low)
    float m_fStart;  // +0xf0, src: GUESS (confidence: low)
};

void Effect_0064f820::Update()
{
    State_0064f820& kState = m_kState;
    if (m_bActive)
    {
        const float fTime = (float)g_unk_05f54f38->m_dTime - m_fStart;
        if (fTime > m_fDuration)
        {
            Finish();
            return;
        }
        D3DXVECTOR3 kPlace(0.0f, 0.0f, 0.0f);
        D3DXVECTOR3 kForward(0.0f, 0.0f, 0.0f);
        D3DXVECTOR3 kRight(0.0f, 0.0f, 0.0f);
        D3DXVECTOR3 kUp(0.0f, 0.0f, 0.0f);
        Evaluate(m_iKind, fTime / m_fDuration, &kPlace, &kForward);
        const D3DXVECTOR3 kAxis(0.0f, 0.0f, 1.0f);
        D3DXVec3Cross(&kRight, &kAxis, &kForward);
        D3DXVec3Cross(&kUp, &kForward, &kRight);
        D3DXVec3Normalize(&kForward, &kForward);
        D3DXVec3Normalize(&kRight, &kRight);
        D3DXVec3Normalize(&kUp, &kUp);
        D3DXMATRIX kLook;
        kLook.m[0][0] = kForward.x;
        kLook.m[0][1] = kForward.y;
        kLook.m[0][2] = kForward.z;
        kLook.m[0][3] = 0.0f;
        kLook.m[1][0] = kRight.x;
        kLook.m[1][1] = kRight.y;
        kLook.m[1][2] = kRight.z;
        kLook.m[1][3] = 0.0f;
        kLook.m[2][0] = kUp.x;
        kLook.m[2][1] = kUp.y;
        kLook.m[2][2] = kUp.z;
        kLook.m[2][3] = 0.0f;
        kLook.m[3][0] = kPlace.x;
        kLook.m[3][1] = kPlace.y;
        kLook.m[3][2] = kPlace.z;
        kLook.m[3][3] = 1.0f;
        D3DXMATRIX kResult;
        D3DXMatrixMultiply(&kResult, &m_kBase, &kLook);
        kState.m_kPlace = kResult;
    }
    *(State_0064f820*)AllocTrace_005fdea0() = kState;
}
