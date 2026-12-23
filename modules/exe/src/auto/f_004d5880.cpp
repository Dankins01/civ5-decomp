// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Draws the two pictures of a screen in the middle of the window, and hands the frame on.

// src: GUESS (confidence: low)
struct Matrix_004d5880
{
    float m_aaf[4][4];
};
// src: GUESS (confidence: low)
class Buffer_004d5880
{
public:
    // src: GUESS (confidence: low) [0x007e1430]
    Matrix_004d5880* Lock(int iMode);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unlock(int iMode);
};
// src: GUESS (confidence: low)
struct Material_004d5880
{
    int m_ai00[4];
    Buffer_004d5880* m_pkBuffer;  // +0x10
};
// src: GUESS (confidence: low)
struct Vec4_004d5880
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_004d5880(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    __forceinline Vec4_004d5880(const Vec4_004d5880& k) : x(k.x), y(k.y), z(k.z), w(k.w) {}

    float x;
    float y;
    float z;
    float w;
};
// src: GUESS (confidence: low)
struct Vec2_004d5880
{
    float x;
    float y;
};
// src: GUESS (confidence: low)
class Queue_004d5880
{
public:
    // src: GUESS (confidence: low) [0x00833720]
    int BeginBatch(int iFirst, unsigned int uiSecond, unsigned int uiThird, int iKind, const char* szName, Vec4_004d5880 kColour,
                   float fSortKey, bool bFirst, bool bSecond, unsigned int uiLast);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
    // src: GUESS (confidence: low) [0x008334c0]
    void Enqueue(int iBatch);
};
// src: GUESS (confidence: low)
class State_004d5880
{
public:
    // src: GUESS (confidence: low) [0x0067c9f0]
    void SetupProjection();

    int m_ai000[378];
    Material_004d5880* m_pkMaterial;  // +0x5e8
    int m_ai5ec[2];
    Matrix_004d5880 m_kProjection;    // +0x5f4
    int m_ai634[4];
    int m_iWidth;                    // +0x644
    int m_iHeight;                   // +0x648
    int m_ai64c[41];
    Queue_004d5880* m_pkQueue;        // +0x6f0
};
// src: GUESS (confidence: low) [0x02c5941c]
extern State_004d5880* g_pkState_004d5880;
// src: GUESS (confidence: low)
class Textures_004d5880
{
public:
    // src: GUESS (confidence: low) [0x0082cbe0]
    void Finish(int iMode);
    // src: GUESS (confidence: low) [0x0082bb10]
    void Flush();
    // src: GUESS (confidence: low) [0x008255d0]
    void Update();
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_004d5880* g_pkTextures_004d5880;
// src: GUESS (confidence: low) [0x0094fa00]
extern const char g_szUI_0094fa00[];
// src: GUESS (confidence: low)
class Picture_004d5880
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Draw(int iMode, const Vec2_004d5880& kAt, const float& fFirst, const float& fSecond, const float& fThird);

    int m_ai04[8];
    float m_fWidth;   // +0x24
    float m_fHeight;  // +0x28
};
// src: GUESS (confidence: low)
class Screen_004d5880
{
public:
    // src: GUESS (confidence: low) [0x004d5880]
    void Draw(int iUnused);

    int m_ai00[5];
    Picture_004d5880* m_pkFront;  // +0x14
    Picture_004d5880* m_pkBack;   // +0x18
};

void Screen_004d5880::Draw(int)
{
    if (m_pkFront == 0 && m_pkBack == 0)
        return;
    g_pkState_004d5880->SetupProjection();
    Matrix_004d5880* pkProjection = g_pkState_004d5880->m_pkMaterial->m_pkBuffer->Lock(0);
    *pkProjection = g_pkState_004d5880->m_kProjection;
    g_pkState_004d5880->m_pkMaterial->m_pkBuffer->Unlock(0);
    int iBatch = g_pkState_004d5880->m_pkQueue->BeginBatch(0, 8, 9, 4, g_szUI_0094fa00, Vec4_004d5880(0.0f, 0.0f, 0.0f, 1.0f), 1.0f, false, false, 0);
    if (m_pkBack != 0)
    {
        Vec2_004d5880 kAt;
        kAt.x = (g_pkState_004d5880->m_iWidth - m_pkBack->m_fWidth) * 0.5f;
        kAt.y = (g_pkState_004d5880->m_iHeight - m_pkBack->m_fHeight) * 0.5f;
        m_pkBack->Draw(0, kAt, 1.0f, 1.0f, 0.0f);
    }
    if (m_pkFront != 0)
    {
        Vec2_004d5880 kAt;
        kAt.x = (g_pkState_004d5880->m_iWidth - m_pkFront->m_fWidth) * 0.5f;
        kAt.y = (g_pkState_004d5880->m_iHeight - m_pkFront->m_fHeight) * 0.5f;
        m_pkFront->Draw(0, kAt, 1.0f, 1.0f, 0.0f);
    }
    g_pkState_004d5880->m_pkQueue->Commit();
    g_pkState_004d5880->m_pkQueue->Enqueue(iBatch);
    g_pkTextures_004d5880->Finish(0);
    g_pkTextures_004d5880->Flush();
    g_pkTextures_004d5880->Update();
}
