// c5d-cflags: -/GL
// Queues the constants that map a rectangle, given by two corners, to clip space: the scale, the middle
// in scaled units, and the two corners themselves.

// src: GUESS (confidence: low)
struct Vec2_005dd670
{
    __forceinline Vec2_005dd670() {}
    __forceinline Vec2_005dd670(float fX, float fY) : m_fX(fX), m_fY(fY) {}
    __forceinline Vec2_005dd670 operator+(const Vec2_005dd670& kOther) const
    {
        return Vec2_005dd670(m_fX + kOther.m_fX, m_fY + kOther.m_fY);
    }
    __forceinline Vec2_005dd670 operator*(float f) const { return Vec2_005dd670(m_fX * f, m_fY * f); }
    __forceinline Vec2_005dd670& operator*=(const Vec2_005dd670& k) { m_fX *= k.m_fX; m_fY *= k.m_fY; return *this; }
    __forceinline void Negate() { m_fX = -m_fX; m_fY = -m_fY; }
    __forceinline Vec2_005dd670(const Vec2_005dd670& k) : m_fX(k.m_fX), m_fY(k.m_fY) {}
    float m_fX;
    float m_fY;
};
// src: GUESS (confidence: low)
struct RectConstants_005dd670
{
    Vec2_005dd670 m_kOffset;  // +0x00
    int m_ai08[2];
    Vec2_005dd670 m_kScale;   // +0x10
    int m_ai18[2];
    Vec2_005dd670 m_kMin;     // +0x20
    int m_ai28[2];
    Vec2_005dd670 m_kMax;     // +0x30
};

// src: GUESS (confidence: low)
struct Queue_005dd670;
// src: GUESS (confidence: low)
class ConstantBuffer_005dd670
{
public:
    // src: GUESS (confidence: low) [0x007e1600]
    RectConstants_005dd670* Map(int iArg);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap(int iArg);
    char m_pad00[0xa];
    unsigned short m_usId;  // +0x0a
};
// src: GUESS (confidence: low)
class ConstantType_005dd670
{
public:
    // src: GUESS (confidence: low) [0x00835ea0]
    ConstantBuffer_005dd670* Create(Queue_005dd670* pQueue);
};
// src: GUESS (confidence: low)
class Renderer_005dd670
{
public:
    // src: GUESS (confidence: low) [0x00823170]
    void ReleaseBuffer(int iBuffer);
};
// src: GUESS (confidence: low) [0x02c713b8]
extern ConstantType_005dd670* g_pConstants_005dd670;
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_005dd670* g_pRenderer_005dd670;

// src: GUESS (confidence: low) [0x005dd670]
void __stdcall QueueRect_005dd670(const Vec2_005dd670& kMin, const Vec2_005dd670& kMax, Queue_005dd670* pQueue)
{
    Vec2_005dd670 kNeg = kMin;
    kNeg.Negate();
    Vec2_005dd670 kSize = kMax + kNeg;
    Vec2_005dd670 kMiddle = (kMax + kMin) * 0.5f;
    Vec2_005dd670 kScale(2.0f / kSize.m_fX, 2.0f / kSize.m_fY);
    Vec2_005dd670 kOffset = kMiddle;
    kOffset *= kScale;
    ConstantBuffer_005dd670* pBuffer = g_pConstants_005dd670->Create(pQueue);
    RectConstants_005dd670* pConstants = pBuffer->Map(0);
    pConstants->m_kOffset.m_fX = kOffset.m_fX;
    pConstants->m_kOffset.m_fY = kOffset.m_fY;
    pConstants->m_kScale.m_fX = kScale.m_fX;
    pConstants->m_kScale.m_fY = kScale.m_fY;
    pConstants->m_kMin = kMin;
    pConstants->m_kMax = kMax;
    pBuffer->Unmap(0);
    g_pRenderer_005dd670->ReleaseBuffer(pBuffer->m_usId);
}
