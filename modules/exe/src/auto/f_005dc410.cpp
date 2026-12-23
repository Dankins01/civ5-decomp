// c5d-cflags: -/EHsc -/GL
// Fills the shader constants of a window: its blend values, four depth ranges and the screen's size.

// src: GUESS (confidence: low)
struct Vec2_005dc410
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005dc410(float fX, float fY) : x(fX), y(fY) {}

    float x;
    float y;
};

// src: GUESS (confidence: low)
struct Constants_005dc410
{
    Vec2_005dc410 m_kSize;       // +0x00
    int m_ai08[2];
    Vec2_005dc410 m_kInverse;    // +0x10
    int m_ai18[2];
    float m_f20;
    float m_f24;
    int m_ai28[2];
    Vec2_005dc410 m_kRangeA;     // +0x30
    int m_ai38[2];
    Vec2_005dc410 m_kRangeB;     // +0x40
    int m_ai48[2];
    Vec2_005dc410 m_kRangeC;     // +0x50
    int m_ai58[2];
    Vec2_005dc410 m_kRangeD;     // +0x60
    int m_ai68[2];
    float m_f70;
};

// src: GUESS (confidence: low)
class ConstantBuffer_005dc410
{
public:
    // src: GUESS (confidence: low) [0x007e1320]
    Constants_005dc410* Map(int iArg);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap(int iArg);
};

// src: GUESS (confidence: low) [0x02c713a4]
extern ConstantBuffer_005dc410* g_pBuffer_005dc410;
// src: GUESS (confidence: low) [0x00bfe468]
extern Vec2_005dc410 g_kSize_005dc410;
// src: GUESS (confidence: low) [0x00bfe470]
extern Vec2_005dc410 g_kInverse_005dc410;

// src: GUESS (confidence: low)
class Window_005dc410
{
public:
    // src: GUESS (confidence: low) [0x005dc410]
    void SetConstants();

    char m_ac000[0x30c];
    float m_f30c;
};

void Window_005dc410::SetConstants()
{
    ConstantBuffer_005dc410* pBuffer = g_pBuffer_005dc410;
    Constants_005dc410* pConstants = pBuffer->Map(0);
    pConstants->m_f20 = 0.8f;
    pConstants->m_f24 = 1.0f;
    pConstants->m_kRangeA = Vec2_005dc410(0.002f, 100.0f);
    pConstants->m_kRangeC = Vec2_005dc410(0.002f, 176.0f);
    pConstants->m_kRangeB = Vec2_005dc410(0.002f, 211.0f);
    pConstants->m_kRangeD = Vec2_005dc410(0.01f, 48.0f);
    pConstants->m_f70 = m_f30c;
    pConstants->m_kSize = g_kSize_005dc410;
    pConstants->m_kInverse = g_kInverse_005dc410;
    pBuffer->Unmap(0);
}
