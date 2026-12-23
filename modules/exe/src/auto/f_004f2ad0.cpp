// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Puts the marks of a list of hexes in the list to be drawn, each with its own place and the same size and colour.

// src: SDK
struct D3DXMATRIX_004f2ad0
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
extern "C" D3DXMATRIX_004f2ad0* __stdcall D3DXMatrixMultiply(D3DXMATRIX_004f2ad0* pOut, const D3DXMATRIX_004f2ad0* pM1, const D3DXMATRIX_004f2ad0* pM2);
// src: SDK [0x0080e76c]
extern "C" D3DXMATRIX_004f2ad0* __stdcall D3DXMatrixTranslation(D3DXMATRIX_004f2ad0* pOut, float x, float y, float z);
// src: SDK [0x0080e772]
extern "C" D3DXMATRIX_004f2ad0* __stdcall D3DXMatrixScaling(D3DXMATRIX_004f2ad0* pOut, float sx, float sy, float sz);

// D3DX's inline identity: every off-diagonal entry, then the diagonal.
// src: SDK
inline D3DXMATRIX_004f2ad0* D3DXMatrixIdentity(D3DXMATRIX_004f2ad0* pOut)
{
    pOut->_12 = pOut->_13 = pOut->_14 = pOut->_21 = pOut->_23 = pOut->_24 =
    pOut->_31 = pOut->_32 = pOut->_34 = pOut->_41 = pOut->_42 = pOut->_43 = 0.0f;
    pOut->_11 = pOut->_22 = pOut->_33 = pOut->_44 = 1.0f;
    return pOut;
}

// src: GUESS (confidence: low)
struct Vec2_004f2ad0
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};

// src: GUESS (confidence: low)
struct Vec3_004f2ad0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_004f2ad0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;
    float y;
    float z;
};
// src: GUESS (confidence: low)
struct Vec4_004f2ad0
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_004f2ad0(const Vec3_004f2ad0& k, float fW) : x(k.x), y(k.y), z(k.z), w(fW) {}
    // src: GUESS (confidence: low)
    __forceinline Vec4_004f2ad0(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}

    float x;
    float y;
    float z;
    float w;
};
// src: GUESS (confidence: low)
struct Source_004f2ad0
{
    char m_pad00[0xb4];
    Vec2_004f2ad0 m_kPosition;  // +0xb4
};
// src: GUESS (confidence: low) [0x00c16574]
extern Source_004f2ad0* g_pkSource_004f2ad0;
// src: GUESS (confidence: low) [0x00c165e0]
extern const D3DXMATRIX_004f2ad0 g_kViewProjection_004f2ad0;

// src: GUESS (confidence: low) [0x00664080]
void* SetTranslation_004f2ad0(void* pOut, const Vec4_004f2ad0* pkPlace);

// src: GUESS (confidence: low)
struct Colour_004f2ad0
{
    int m_ai[4];
};
// src: GUESS (confidence: low)
struct Constants_004f2ad0
{
    D3DXMATRIX_004f2ad0 m_kFull;
    D3DXMATRIX_004f2ad0 m_kWorld;    // +0x40
    D3DXMATRIX_004f2ad0 m_kTexture;  // +0x80
    Colour_004f2ad0 m_kColour;       // +0xc0
};
// src: GUESS (confidence: low)
class Commands_004f2ad0
{
public:
    // src: GUESS (confidence: low) [0x00832e00]
    void Push(int iMesh, int iMaterial, int iLayer);
};
// src: GUESS (confidence: low)
class Buffer_004f2ad0
{
public:
    // src: GUESS (confidence: low) [0x007e1530]
    Constants_004f2ad0* Lock(Commands_004f2ad0* pkCommands);
    // src: GUESS (confidence: low) [0x0085b020]
    void Unlock();
};
// src: GUESS (confidence: low)
struct Material_004f2ad0
{
    int m_i00;
    int m_iMaterial;
    int m_ai08[3];
    Buffer_004f2ad0* m_pkBuffer;  // +0x14
};
// src: GUESS (confidence: low)
struct Place_004f2ad0
{
    int m_iX;
    int m_iY;
    int m_iZ;
};
// src: GUESS (confidence: low)
struct Mark_004f2ad0
{
    bool m_bShown;
    Place_004f2ad0 m_kPlace;  // +0x04
};
// src: GUESS (confidence: low)
struct Marks_004f2ad0
{
    int m_ai00[4];
    float m_fSize;             // +0x10
    Colour_004f2ad0 m_kColour;  // +0x14
    Mark_004f2ad0* m_pkMarks;   // +0x24
    unsigned int m_uiMarks;    // +0x28
};
// src: GUESS (confidence: low)
class Drawer_004f2ad0
{
public:
    // src: GUESS (confidence: low) [0x004f2ad0]
    void Draw(Commands_004f2ad0* pkCommands, int iUnused, const Marks_004f2ad0& kMarks);

    int m_i00;
    Material_004f2ad0* m_pkMaterial;  // +0x04
    int m_ai08[21];
    int m_iMesh;                     // +0x5c
};

void Drawer_004f2ad0::Draw(Commands_004f2ad0* pkCommands, int, const Marks_004f2ad0& kMarks)
{
    unsigned int uiMarks = kMarks.m_uiMarks;
    for (unsigned int i = 0; i < uiMarks; ++i)
    {
        const Mark_004f2ad0& kMark = kMarks.m_pkMarks[i];
        if (!kMark.m_bShown)
            continue;
        const Vec2_004f2ad0& kSource = g_pkSource_004f2ad0->m_kPosition;
        Vec4_004f2ad0 kPosition(kSource.x, kSource.y, 0.0f, 1.0f);
        D3DXMATRIX_004f2ad0 kStep;
        D3DXMATRIX_004f2ad0 kInverse;
        D3DXMatrixIdentity(&kInverse);
        D3DXMatrixMultiply(&kInverse, &kInverse, D3DXMatrixScaling(&kStep, 1.0f, 0.866f, 1.0f));
        D3DXMatrixMultiply(&kInverse, &kInverse, D3DXMatrixTranslation(&kStep, -kPosition.x, -kPosition.y, 0.0f));
        D3DXMATRIX_004f2ad0 kNone;
        D3DXMatrixIdentity(&kNone);
        D3DXMATRIX_004f2ad0 kSize;
        D3DXMatrixScaling(&kSize, kMarks.m_fSize, kMarks.m_fSize, kMarks.m_fSize);
        const Place_004f2ad0& kPlace = kMark.m_kPlace;
        Vec4_004f2ad0 kAt(Vec3_004f2ad0((float)kPlace.m_iX, (float)kPlace.m_iY, (float)kPlace.m_iZ), 1.0f);
        D3DXMATRIX_004f2ad0 kMove;
        SetTranslation_004f2ad0(&kMove, &kAt);
        Constants_004f2ad0* pkConstants = m_pkMaterial->m_pkBuffer->Lock(pkCommands);
        D3DXMATRIX_004f2ad0 kWorld;
        D3DXMatrixMultiply(&kWorld, &kSize, &kMove);
        D3DXMATRIX_004f2ad0 kView;
        D3DXMatrixMultiply(&kView, &kWorld, &g_kViewProjection_004f2ad0);
        D3DXMATRIX_004f2ad0 kFull;
        D3DXMatrixMultiply(&kFull, &kView, &kInverse);
        pkConstants->m_kFull = kFull;
        pkConstants->m_kTexture = kNone;
        pkConstants->m_kWorld = kNone;
        pkConstants->m_kColour = kMarks.m_kColour;
        m_pkMaterial->m_pkBuffer->Unlock();
        pkCommands->Push(m_iMesh, m_pkMaterial->m_iMaterial, 5);
    }
}
