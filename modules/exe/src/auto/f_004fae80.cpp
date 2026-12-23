// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: calls a plain stdcall function as a member function; see the note below.
// Queues the drawing of a model at its place on the map: works out its matrix for the current view, puts that
// and its other values in the command buffer, and pushes the command.
// src: GUESS (confidence: low)
struct Vec3_00664080
{
    // src: GUESS (confidence: low)
    float x, y, z;
};

// src: GUESS (confidence: low)
struct Vec3_004fae80
{
    // src: GUESS (confidence: low)
    Vec3_004fae80(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    float x, y, z;
};

// src: GUESS (confidence: low)
struct Vec4_004fae80
{
    // src: GUESS (confidence: low)
    Vec4_004fae80(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    Vec4_004fae80(const Vec3_004fae80& k, float fW) : x(k.x), y(k.y), z(k.z), w(fW) {}
    // src: GUESS (confidence: low)
    float x, y, z, w;
};

// src: GUESS (confidence: low)
struct Matrix44_0050cf50
{
    // src: GUESS (confidence: low)
    float m[4][4];
};

extern "C" Matrix44_0050cf50* __stdcall D3DXMatrixMultiply(Matrix44_0050cf50* pOut, const Matrix44_0050cf50* pM1,
                                                           const Matrix44_0050cf50* pM2); // src: LIB
// src: GUESS (confidence: low) [0x00664080]
void* MatrixTranslation_00664080(void* pOut, const Vec3_00664080* v);
// src: GUESS (confidence: low) [0x00c165e0]
extern Matrix44_0050cf50 g_viewProj_0050cf50;

// src: GUESS (confidence: low)
inline Matrix44_0050cf50 Multiply_004fae80(const Matrix44_0050cf50& kA, const Matrix44_0050cf50& kB)
{
    Matrix44_0050cf50 kOut;
    D3DXMatrixMultiply(&kOut, &kA, &kB);
    return kOut;
}

// src: GUESS (confidence: low)
struct CmdBuf_008cfdc0;
// src: GUESS (confidence: low) [0x007e1530]
int __stdcall AllocScratche0_007e1530(CmdBuf_008cfdc0* pBuf);

// src: GUESS (confidence: low)
class CmdQueue_008ccd80
{
public:
    // src: GUESS (confidence: low) [0x00832e00]
    void PushEntry(int iHandle, int iValue, short sKind);
};

// src: GUESS (confidence: low)
class Resource_0057c410
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    void Unlock();
};

// The block the command reads.
// src: GUESS (confidence: low)
struct ModelBlock_004fae80
{
    // src: GUESS (confidence: low)
    Matrix44_0050cf50 m_kWorldViewProj;
    // src: GUESS (confidence: low)
    Matrix44_0050cf50 m_k40;
    // src: GUESS (confidence: low)
    Matrix44_0050cf50 m_k80;
    // src: GUESS (confidence: low)
    int m_aiColour[4];
    // src: GUESS (confidence: low)
    float m_fD0;
    // src: GUESS (confidence: low)
    int m_aiD4[3];
};

// src: GUESS (confidence: low)
struct Command_004fae80
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iValue;
    // src: GUESS (confidence: low)
    int m_ai08[3];
    // src: GUESS (confidence: low)
    Resource_0057c410* m_pResource;
};

// src: GUESS (confidence: low)
class Model_004fae80
{
public:
    // src: GUESS (confidence: low) [0x004fae80]
    void Draw(CmdQueue_008ccd80* pQueue, int iUnused);

    // src: GUESS (confidence: low)
    Command_004fae80* m_pCommand;
    // src: GUESS (confidence: low)
    int m_ai04[2];
    // src: GUESS (confidence: low)
    int m_iHandle;
    // src: GUESS (confidence: low)
    int m_iX;
    // src: GUESS (confidence: low)
    int m_iY;
    // src: GUESS (confidence: low)
    int m_iZ;
    // src: GUESS (confidence: low)
    float m_fScreenX;
    // src: GUESS (confidence: low)
    float m_fScreenY;
    // src: GUESS (confidence: low)
    int m_i24;
    // src: GUESS (confidence: low)
    bool m_bVisible;
    // src: GUESS (confidence: low)
    bool m_bFixedOnScreen;
    // src: GUESS (confidence: low)
    int m_i2c;
    // src: GUESS (confidence: low)
    float m_f30;
    // src: GUESS (confidence: low)
    char m_pad34[0x274 - 0x34];
    // src: GUESS (confidence: low)
    int m_aiColour[4];
    // src: GUESS (confidence: low)
    Matrix44_0050cf50 m_kModel;
    // src: GUESS (confidence: low)
    Matrix44_0050cf50 m_k2c4;
    // src: GUESS (confidence: low)
    Matrix44_0050cf50 m_k304;
};

void Model_004fae80::Draw(CmdQueue_008ccd80* pQueue, int iUnused)
{
    if (!m_bVisible)
        return;
    Matrix44_0050cf50 kTranslation;
    Vec4_004fae80 kPosition(Vec3_004fae80((float)m_iX, (float)m_iY, (float)m_iZ), 1.0f);
    MatrixTranslation_00664080(&kTranslation, (const Vec3_00664080*)&kPosition);
    Matrix44_0050cf50 kView = Multiply_004fae80(kTranslation, g_viewProj_0050cf50);
    Matrix44_0050cf50 kFull = Multiply_004fae80(kView, m_kModel);
    if (m_bFixedOnScreen)
    {
        kFull.m[3][0] = m_fScreenX;
        kFull.m[3][1] = m_fScreenY;
    }
    // c5d-review: the original calls this as a member function of the resource (it sets ecx); f_007e1530.cpp has
    // it as a plain stdcall function, which doesn't use the object.
    typedef ModelBlock_004fae80* (__thiscall *Lock_004fae80)(Resource_0057c410*, CmdBuf_008cfdc0*);
    ModelBlock_004fae80* pBlock = ((Lock_004fae80)AllocScratche0_007e1530)(m_pCommand->m_pResource, (CmdBuf_008cfdc0*)pQueue);
    pBlock->m_aiColour[0] = m_aiColour[0];
    pBlock->m_aiColour[1] = m_aiColour[1];
    pBlock->m_aiColour[2] = m_aiColour[2];
    pBlock->m_aiColour[3] = m_aiColour[3];
    pBlock->m_fD0 = m_f30;
    pBlock->m_k40 = m_k2c4;
    pBlock->m_k80 = m_k304;
    pBlock->m_kWorldViewProj = kFull;
    m_pCommand->m_pResource->Unlock();
    pQueue->PushEntry(m_iHandle, m_pCommand->m_iValue, 3);
}
