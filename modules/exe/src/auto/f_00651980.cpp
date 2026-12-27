// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Draws a picture at its place and size, then the cursor's own picture, each with its own matrix.

// src: SDK
struct D3DXMATRIX_00651980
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
extern "C" D3DXMATRIX_00651980* __stdcall D3DXMatrixMultiply(D3DXMATRIX_00651980* pOut, const D3DXMATRIX_00651980* pM1, const D3DXMATRIX_00651980* pM2);
// src: SDK [0x0080e76c]
extern "C" D3DXMATRIX_00651980* __stdcall D3DXMatrixTranslation(D3DXMATRIX_00651980* pOut, float x, float y, float z);
// src: SDK [0x0080e772]
extern "C" D3DXMATRIX_00651980* __stdcall D3DXMatrixScaling(D3DXMATRIX_00651980* pOut, float sx, float sy, float sz);

// D3DX's inline identity: every off-diagonal entry, then the diagonal.
// src: SDK
inline D3DXMATRIX_00651980* D3DXMatrixIdentity(D3DXMATRIX_00651980* pOut)
{
    pOut->_12 = pOut->_13 = pOut->_14 = pOut->_21 = pOut->_23 = pOut->_24 =
    pOut->_31 = pOut->_32 = pOut->_34 = pOut->_41 = pOut->_42 = pOut->_43 = 0.0f;
    pOut->_11 = pOut->_22 = pOut->_33 = pOut->_44 = 1.0f;
    return pOut;
}

// src: GUESS (confidence: low)
struct Vec2_00651980
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_00651980() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00651980(float a, float b) : x(a), y(b) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00651980(const Vec2_00651980& k) : x(k.x), y(k.y) {}
    float x, y;
};
// src: GUESS (confidence: low)
struct Constants_00651980
{
    D3DXMATRIX_00651980 m_kFull;
    D3DXMATRIX_00651980 m_kWorld;    // +0x40
    D3DXMATRIX_00651980 m_kTexture;  // +0x80
    float m_afC0[4];
    float m_fAlpha;  // +0xd0
};
// src: GUESS (confidence: low)
class Commands_00651980
{
public:
    // src: GUESS (confidence: low) [0x00832e00]
    void Push(int iMesh, int iMaterial, short sLayer);
};
// src: GUESS (confidence: low)
class Buffer_00651980
{
public:
    // src: GUESS (confidence: low) [0x007e1530]
    Constants_00651980* Lock(Commands_00651980* pkCommands);
    // src: GUESS (confidence: low) [0x0085b020]
    void Unlock();
};
// src: GUESS (confidence: low)
class Shared_00651980
{
public:
    // src: GUESS (confidence: low) [0x007e1600]
    D3DXMATRIX_00651980* Map(int i);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap(int i);
};
// src: GUESS (confidence: low) [0x02c71388]
extern Shared_00651980* g_pkShared_00651980;
// src: GUESS (confidence: low)
struct Material_00651980
{
    int m_i00;
    int m_iMaterial;
    int m_ai08[3];
    Buffer_00651980* m_pkBuffer;  // +0x14
};
// src: GUESS (confidence: low)
struct Cursor_00651980
{
    char m_ac00[0xc0];
    Vec2_00651980 m_kSize;  // +0xc0
};
// src: GUESS (confidence: low)
class Drawer_00651980
{
public:
    // src: GUESS (confidence: low) [0x00651980]
    void Draw(Commands_00651980* pkCommands, const D3DXMATRIX_00651980& kView);
    Material_00651980* m_pkMaterial;
    int m_iMesh;
    int m_iCursorMesh;
    int m_ai0c[2];
    bool m_bShown;  // +0x14
    Vec2_00651980 m_kPlace;
    float m_fSize;
    bool m_bCursor;
    Cursor_00651980* m_pkCursor;  // +0x28
};

void Drawer_00651980::Draw(Commands_00651980* pkCommands, const D3DXMATRIX_00651980& kView)
{
    D3DXMATRIX_00651980* pkShared = g_pkShared_00651980->Map(0);
    *pkShared = kView;
    g_pkShared_00651980->Unmap(0);
    if (m_bShown)
    {
        D3DXMATRIX_00651980 kStep;
        D3DXMATRIX_00651980 kFull;
        D3DXMatrixIdentity(&kFull);
        D3DXMatrixMultiply(&kFull, &kFull, D3DXMatrixScaling(&kStep, m_fSize * 2.0f, m_fSize * 2.0f, 1.0f));
        D3DXMatrixMultiply(&kFull, &kFull, D3DXMatrixTranslation(&kStep, m_kPlace.x, m_kPlace.y, 1.0f));
        D3DXMATRIX_00651980 kNone;
        D3DXMatrixIdentity(&kNone);
        Constants_00651980* pkConstants = m_pkMaterial->m_pkBuffer->Lock(pkCommands);
        pkConstants->m_kWorld = kNone;
        pkConstants->m_kTexture = kNone;
        pkConstants->m_fAlpha = 1.0f;
        pkConstants->m_kFull = kFull;
        m_pkMaterial->m_pkBuffer->Unlock();
        pkCommands->Push(m_iMesh, m_pkMaterial->m_iMaterial, 4);
    }
    if (m_bCursor)
    {
        Vec2_00651980 kSize = m_pkCursor->m_kSize;
        D3DXMATRIX_00651980 kStep;
        D3DXMATRIX_00651980 kFull;
        D3DXMatrixIdentity(&kFull);
        D3DXMatrixMultiply(&kFull, &kFull, D3DXMatrixScaling(&kStep, kSize.x, kSize.y, 1.0f));
        D3DXMatrixMultiply(&kFull, &kFull, D3DXMatrixTranslation(&kStep, 0.0f, 0.0f, 1.0f));
        D3DXMATRIX_00651980 kNone;
        D3DXMatrixIdentity(&kNone);
        Constants_00651980* pkConstants = m_pkMaterial->m_pkBuffer->Lock(pkCommands);
        pkConstants->m_fAlpha = 1.0f;
        pkConstants->m_kWorld = kNone;
        pkConstants->m_kTexture = kNone;
        pkConstants->m_kFull = kFull;
        m_pkMaterial->m_pkBuffer->Unlock();
        pkCommands->Push(m_iCursorMesh, m_pkMaterial->m_iMaterial, 4);
    }
}
