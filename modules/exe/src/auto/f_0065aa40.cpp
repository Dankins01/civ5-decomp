// c5d-cflags: -/GL -/arch:SSE2 +/GS-
// Poses a copy of a skeleton, moves it to its map position and hands it on for drawing.

// src: SDK
struct D3DXMATRIX_0065a880
{
    float m[4][4];
};
// src: SDK [0x0080e76c]
extern "C" D3DXMATRIX_0065a880* __stdcall D3DXMatrixTranslation(D3DXMATRIX_0065a880* pOut, float x, float y, float z);

// src: GUESS (confidence: low)
struct PoseSet_00653c70;

// src: GUESS (confidence: low)
class Unk_00653e50
{
public:
    // src: GUESS (confidence: low) [0x00653e50]
    Unk_00653e50& operator=(const Unk_00653e50& o);
    // src: GUESS (confidence: low) [0x00653c70]
    void ApplyPose(const PoseSet_00653c70* pSet);

    char m_pad000[0xc44];
    float m_fX;  // +0xc44, src: GUESS (confidence: low)
    float m_fY;  // +0xc48, src: GUESS (confidence: low)
    char m_padc4c[0x38];
};

// src: GUESS (confidence: low)
class Instance_00654440 : public Unk_00653e50
{
public:
    // src: GUESS (confidence: low) [0x0065a4e0]
    void Submit(const Unk_00653e50& kPose);
};

// src: GUESS (confidence: low)
class Renderer_0065aa40
{
public:
    // src: GUESS (confidence: low) [0x0065aa40]
    void Draw(Instance_00654440* pInstance);
    // src: GUESS (confidence: low) [0x0065a880]
    void TransformBones(Unk_00653e50* pPose, const D3DXMATRIX_0065a880* pMatrix);

    char m_pad00[0x60bc8];
    const PoseSet_00653c70* m_pPoses;  // +0x60bc8, src: GUESS (confidence: low)
};

void Renderer_0065aa40::Draw(Instance_00654440* pInstance)
{
    Unk_00653e50 kPose;
    kPose = *pInstance;
    D3DXMATRIX_0065a880 kMatrix;
    D3DXMatrixTranslation(&kMatrix, kPose.m_fX, kPose.m_fY, 0.0f);
    kPose.ApplyPose(m_pPoses);
    TransformBones(&kPose, &kMatrix);
    pInstance->Submit(kPose);
}
