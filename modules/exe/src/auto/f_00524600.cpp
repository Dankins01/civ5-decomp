// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Draws the current of the water into its texture.
// src: GUESS (confidence: low)
struct Vec2_00524600
{
    // src: GUESS (confidence: low)
    Vec2_00524600(float fX, float fY) : m_fX(fX), m_fY(fY) {}
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
};
// src: GUESS (confidence: low)
struct Vec4_00524600
{
    // src: GUESS (confidence: low)
    Vec4_00524600(float fX, float fY, float fZ, float fW) : m_fX(fX), m_fY(fY), m_fZ(fZ), m_fW(fW) {}
    // src: GUESS (confidence: low)
    Vec4_00524600(const Vec4_00524600& kOther) : m_fX(kOther.m_fX), m_fY(kOther.m_fY), m_fZ(kOther.m_fZ),
        m_fW(kOther.m_fW) {}
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
    // src: GUESS (confidence: low)
    float m_fW;
};
// src: GUESS (confidence: low)
struct Constants_00524600
{
    // src: GUESS (confidence: low)
    Vec2_00524600 m_kSize;
    // src: GUESS (confidence: low)
    int m_ai08[2];
    // src: GUESS (confidence: low)
    float m_f10;
    // src: GUESS (confidence: low)
    int m_ai14[3];
    // src: GUESS (confidence: low)
    float m_f20;
    // src: GUESS (confidence: low)
    int m_ai24[3];
    // src: GUESS (confidence: low)
    float m_f30;
};
// src: GUESS (confidence: low)
class Buffer_00524600
{
public:
    // src: GUESS (confidence: low) [0x007e1600]
    Constants_00524600* Map(int iFlags);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap(int iFlags);
};
// src: GUESS (confidence: low) [0x02c71350]
extern Buffer_00524600* g_pkConstants_00524600;
// src: GUESS (confidence: low)
class Textures_00524600
{
public:
    // src: GUESS (confidence: low) [0x00822900]
    void* GetRecord(unsigned int uiTexture);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_00524600* g_pkTextures_00524600;
// src: GUESS (confidence: low) [0x00c26874]
extern unsigned int g_uiTexture_00524600;
// src: GUESS (confidence: low) [0x00c16814]
extern int g_iWidth_00524600;
// src: GUESS (confidence: low) [0x00c16818]
extern int g_iHeight_00524600;
// src: GUESS (confidence: low)
class Queue_00524600
{
public:
    // src: GUESS (confidence: low)
    unsigned int BeginBatch(unsigned int uiTexture, unsigned int uiDepth, unsigned int uiKind, unsigned int uiFlags,
                            const char* szName,
                            // src: GUESS (confidence: low) [0x00833720]
                            Vec4_00524600 kColor, float fDepth, bool bA, bool bB, unsigned int uiStencil);
    // src: GUESS (confidence: low) [0x00832e00]
    void PushEntry(int iBuffer, int iMaterial, int iCount);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
    // src: GUESS (confidence: low) [0x008334e0]
    void EnqueueAll();
};
// src: GUESS (confidence: low)
struct Material_00524600
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iId;
};
// src: GUESS (confidence: low)
class Current_00524600
{
public:
    // src: GUESS (confidence: low) [0x00524600]
    void Draw();

    // src: GUESS (confidence: low)
    Queue_00524600* m_pkQueue;
    // src: GUESS (confidence: low)
    int m_ai04[17];
    // src: GUESS (confidence: low)
    int m_iBuffer;
    // src: GUESS (confidence: low)
    int m_i4c;
    // src: GUESS (confidence: low)
    Material_00524600* m_pkMaterial;
    // src: GUESS (confidence: low)
    int m_ai54[3];
    // src: GUESS (confidence: low)
    float m_f60;
    // src: GUESS (confidence: low)
    float m_f64;
    // src: GUESS (confidence: low)
    float m_f68;
};

// src: GUESS (confidence: low) [0x00524600]
void Current_00524600::Draw()
{
    if (m_iBuffer)
    {
        g_pkTextures_00524600->GetRecord(g_uiTexture_00524600);
        Constants_00524600* pkConstants = g_pkConstants_00524600->Map(0);
        pkConstants->m_f30 = m_f60;
        pkConstants->m_f10 = m_f64;
        pkConstants->m_f20 = m_f68;
        float fWidth = (float)g_iWidth_00524600;
        float fHeight = (float)g_iHeight_00524600;
        pkConstants->m_kSize = Vec2_00524600(fWidth, fHeight);
        g_pkConstants_00524600->Unmap(0);
        m_pkQueue->BeginBatch(g_uiTexture_00524600, 0, 9, 0x80, "WaterCurrent", Vec4_00524600(0.0f, 0.0f, 0.0f, 0.0f),
                              1.0f, false, false, 0);
        m_pkQueue->PushEntry(m_iBuffer, m_pkMaterial->m_iId, 3);
        m_pkQueue->Commit();
        m_pkQueue->EnqueueAll();
    }
}
