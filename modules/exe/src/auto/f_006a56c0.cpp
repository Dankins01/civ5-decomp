// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Fills the numbers the shader of the user interface needs: its matrices, two points, and the time.
// src: GUESS (confidence: low)
struct Matrix_006a56c0
{
    float m_aaf[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_006a56c0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Numbers_006a56c0
{
    Matrix_006a56c0 m_kProjection;  // src: GUESS (confidence: low)
    Matrix_006a56c0 m_kView;  // src: GUESS (confidence: low)
    Matrix_006a56c0 m_kWorld;  // src: GUESS (confidence: low)
    Vec3_006a56c0 m_kFirst;  // src: GUESS (confidence: low)
    int m_iCC;  // src: GUESS (confidence: low)
    Vec3_006a56c0 m_kSecond;  // src: GUESS (confidence: low)
    int m_iDC;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
};
class Buffer_006a56c0
{
public:
    // src: GUESS (confidence: low) [0x007e1430]
    Numbers_006a56c0* Lock(int iMode);
};
class Unk_008cfd50
{
public:
    // src: GUESS (confidence: low) [0x0084d8c0]
    void OnEvent_0084d8c0(int iMode);
};
class TextureRef_00580e70
{
public:
    int m_ai00[4];  // src: GUESS (confidence: low)
    Buffer_006a56c0* m_pkBuffer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5e040]
extern TextureRef_00580e70* g_pTexture_02c5e040;
class UIManager_004d3970
{
public:
    int m_ai000[0x17d];  // src: GUESS (confidence: low)
    Matrix_006a56c0 m_kProjection;  // src: GUESS (confidence: low)
    int m_ai634[0x29];  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low) [0x00c26880]
extern Matrix_006a56c0 g_kView_00c26880;
// src: GUESS (confidence: low) [0x00c268c0]
extern Matrix_006a56c0 g_kWorld_00c268c0;

// src: GUESS (confidence: low) [0x006a56c0]
void SetNumbers_006a56c0(const Vec3_006a56c0& kFirst, const Vec3_006a56c0& kSecond)
{
    Numbers_006a56c0* pkNumbers = g_pTexture_02c5e040->m_pkBuffer->Lock(0);
    pkNumbers->m_fTime = g_pUI_004d3970->m_fTime;
    pkNumbers->m_kProjection = g_pUI_004d3970->m_kProjection;
    pkNumbers->m_kView = g_kView_00c26880;
    pkNumbers->m_kWorld = g_kWorld_00c268c0;
    pkNumbers->m_kFirst = kFirst;
    pkNumbers->m_kSecond = kSecond;
    ((Unk_008cfd50*)g_pTexture_02c5e040->m_pkBuffer)->OnEvent_0084d8c0(0);
}
