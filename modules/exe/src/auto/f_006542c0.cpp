// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Makes a pose for a plot, moves it to the plot's place on the map and hands it on for drawing.
struct D3DXMATRIX_00653df0
{
    float m[4][4];  // src: GUESS (confidence: low)
};
extern "C" D3DXMATRIX_00653df0* __stdcall D3DXMatrixTranslation(D3DXMATRIX_00653df0* pOut, float x, float y, float z);

struct Vec2_005105a0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
struct Vec3_005105a0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};

// Where a plot is on the map; the projector only fills in the first two.
// src: GUESS (confidence: low)
struct ScreenPoint_006542c0 : public Vec2_005105a0
{
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};

struct HexVector_006542c0
{
    // src: GUESS (confidence: low)
    HexVector_006542c0(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    // src: GUESS (confidence: low)
    Vec3_005105a0 ToFloat() const
    {
        Vec3_005105a0 k;
        k.x = (float)x;
        k.y = (float)y;
        k.z = (float)z;
        return k;
    }

    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};

// A plot's place, as the projector takes it.
struct HexPoint_006542c0
{
    // src: GUESS (confidence: low)
    HexPoint_006542c0(const Vec3_005105a0& k, float fW) : m_fX(k.x), m_fY(k.y), m_fZ(k.z), m_fW(fW) {}

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    float m_fW;  // src: GUESS (confidence: low)
};

class Projector_004c0a50
{
public:
    // src: GUESS (confidence: low) [0x005105a0]
    Vec2_005105a0* Project(Vec2_005105a0* out, const Vec3_005105a0* in);
};

struct PoseSet_00653c70;

class Unk_00653e50
{
public:
    // src: GUESS (confidence: low) [0x00653b90]
    Unk_00653e50();
    // src: GUESS (confidence: low) [0x00653c70]
    void ApplyPose(const PoseSet_00653c70* pSet);

    unsigned char m_ucLook : 2;  // src: GUESS (confidence: low)
    unsigned char m_ucKind : 4;  // src: GUESS (confidence: low)
    unsigned char m_ucRest : 2;  // src: GUESS (confidence: low)
    int m_aiSlots[0x310];  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    int m_aiC4C[3];
    int m_iC58;  // src: GUESS (confidence: low)
    int m_iC5C;  // src: GUESS (confidence: low)
    int m_iC60;  // src: GUESS (confidence: low)
    int m_iC64;  // src: GUESS (confidence: low)
    int m_iC68;  // src: GUESS (confidence: low)
    int m_iC6C;  // src: GUESS (confidence: low)
    int m_iPlot;  // src: GUESS (confidence: low)
    int m_iC74;
    int m_iC78;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    int m_iC80;
};

class Instance_00654440
{
public:
    // src: GUESS (confidence: low) [0x0065a4e0]
    void Submit(const Unk_00653e50& kPose);
};

struct Request_006542c0
{
    int m_i00;
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    union
    {
        int m_iPlot;  // src: GUESS (confidence: low)
        struct
        {
            short m_sX;  // src: GUESS (confidence: low)
            short m_sY;  // src: GUESS (confidence: low)
        };
    };
    char m_c1c;
    unsigned char m_ucLook;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};

class Renderer_00654440
{
public:
    // src: GUESS (confidence: low) [0x006542c0]
    void DrawAt(Instance_00654440* pInstance, int iRecord, const Request_006542c0* pkRequest, int iUnused);
    // src: GUESS (confidence: low) [0x00653df0]
    void TransformBones(Unk_00653e50* pPose, const D3DXMATRIX_00653df0* pMatrix);

    char m_ac0000[0x24];
    const PoseSet_00653c70* m_pPoses;  // src: GUESS (confidence: low)
    char m_ac0028[0x28];
    Projector_004c0a50* m_pkProjector;  // src: GUESS (confidence: low)
};

void Renderer_00654440::DrawAt(Instance_00654440* pInstance, int iRecord, const Request_006542c0* pkRequest, int)
{
    Vec3_005105a0 kHex = HexVector_006542c0(pkRequest->m_sX, pkRequest->m_sY).ToFloat();
    ScreenPoint_006542c0 kPlace;
    m_pkProjector->Project(&kPlace, (const Vec3_005105a0*)&HexPoint_006542c0(kHex, 1.0f));
    D3DXMATRIX_00653df0 kMatrix;
    D3DXMatrixTranslation(&kMatrix, kPlace.x, kPlace.y, 0.0f);
    Unk_00653e50 kPose;
    kPose.m_iC58 = iRecord;
    kPose.m_iC5C = pkRequest->m_i08;
    kPose.m_iC60 = pkRequest->m_i04;
    kPose.m_iC64 = pkRequest->m_i0c;
    kPose.m_iC68 = pkRequest->m_i10;
    kPose.m_iC6C = pkRequest->m_i14;
    kPose.m_iPlot = pkRequest->m_iPlot;
    kPose.m_iC78 = pkRequest->m_i20;
    kPose.m_iKind = pkRequest->m_iKind;
    kPose.m_ucKind = 0;
    switch (pkRequest->m_iKind)
    {
    case 2:
        kPose.m_ucKind |= 2;
        break;
    case 4:
        kPose.m_ucKind |= 4;
        break;
    case 8:
        kPose.m_ucKind |= 8;
        break;
    default:
        kPose.m_ucKind |= 1;
        break;
    }
    kPose.m_ucLook = pkRequest->m_ucLook;
    kPose.m_fX = kPlace.x;
    kPose.m_fY = kPlace.y;
    kPose.ApplyPose(m_pPoses);
    TransformBones(&kPose, &kMatrix);
    pInstance->Submit(kPose);
}
