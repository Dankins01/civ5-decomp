// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Draws the current picture of a sprite that is turned, unless it is off the screen.
#include <xmmintrin.h>
// src: GUESS (confidence: low)
struct ScreenRect_00688ab0
{
    // src: GUESS (confidence: low)
    float m_fLeft;
    // src: GUESS (confidence: low)
    float m_fTop;
    // src: GUESS (confidence: low)
    float m_fRight;
    // src: GUESS (confidence: low)
    float m_fBottom;
};
// src: GUESS (confidence: low) [0x00b21f30]
extern const __declspec(align(16)) ScreenRect_00688ab0 g_kScreen_00b21f30;
// src: GUESS (confidence: low)
struct Rect_00688ab0
{
    // src: GUESS (confidence: low)
    float m_fWidth;
    // src: GUESS (confidence: low)
    float m_fHeight;
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
};
// Cuts a rectangle to the screen; false when nothing is left of it.
// src: GUESS (confidence: low)
__forceinline bool ClipToScreen(ScreenRect_00688ab0& kRect)
{
    __m128 kThis = _mm_load_ps(&kRect.m_fLeft);
    __m128 kScreen = _mm_load_ps(&g_kScreen_00b21f30.m_fLeft);
    __m128 kMax = _mm_max_ps(kThis, kScreen);
    __m128 kMin = _mm_min_ps(kThis, kScreen);
    _mm_storeh_pi((__m64*)&kRect.m_fRight, kMin);
    _mm_storel_pi((__m64*)&kRect.m_fLeft, kMax);
    // One bit each for x and y: set when something is left.
    struct
    {
        // src: GUESS (confidence: low)
        unsigned int m_uiLess : 2;
    } kLess;
    kLess.m_uiLess = _mm_movemask_ps(_mm_cmplt_ps(kMax, _mm_movehl_ps(kMin, kMin)));
    return kLess.m_uiLess == 3;
}
// src: GUESS (confidence: low)
struct Vec3_00689010
{
    // src: GUESS (confidence: low)
    Vec3_00689010(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
};
// src: GUESS (confidence: low)
struct Rect16_006888e0;
// src: GUESS (confidence: low)
struct Turned_00689260
{
    // src: GUESS (confidence: low)
    Rect_00688ab0 m_akRects[4];
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
    // src: GUESS (confidence: low)
    int m_i4c;
    // src: GUESS (confidence: low)
    float m_fAngle;
};
// src: GUESS (confidence: low)
class DrawBatch_006888e0
{
public:
    // src: GUESS (confidence: low)
    void ProjectOffset(ScreenRect_00688ab0* pkResult, const Rect_00688ab0* pkRect, const void* pkCenter,
                       const void* pkSize, const void* pkMatrix,
                       // src: GUESS (confidence: low) [0x00689010]
                       const Vec3_00689010& kAxis, float fAngle);
    // src: GUESS (confidence: low) [0x006888e0]
    void AddCommand(const Rect16_006888e0& rect, int a, int b, short c, short d, unsigned char e);
    // src: GUESS (confidence: low) [0x00689260]
    void DrawTurned_00689260(int a, int b, short c, short d, unsigned char e);

    // src: GUESS (confidence: low)
    char m_ac000[0x134];
    // src: GUESS (confidence: low)
    char* m_pcBuffer;
    // src: GUESS (confidence: low)
    int m_iEnd;
    // src: GUESS (confidence: low)
    int m_iSize;
    // src: GUESS (confidence: low)
    int m_i140;
    // src: GUESS (confidence: low)
    int m_iSkipped;
};

// src: GUESS (confidence: low) [0x00689260]
void DrawBatch_006888e0::DrawTurned_00689260(int a, int b, short c, short d, unsigned char e)
{
    const Turned_00689260* pkTurned = (const Turned_00689260*)(m_iEnd - m_iSize + m_pcBuffer);
    __declspec(align(16)) ScreenRect_00688ab0 kRect;
    ProjectOffset(&kRect, pkTurned->m_akRects, m_ac000 + 0xec, m_ac000 + 0xf8, m_ac000 + 0xac,
                  Vec3_00689010(pkTurned->m_fX, pkTurned->m_fY, pkTurned->m_fZ), pkTurned->m_fAngle);
    if (!ClipToScreen(kRect))
        ++m_iSkipped;
    else
        AddCommand((const Rect16_006888e0&)kRect, a, b, c, d, e);
}
