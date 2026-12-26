// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Draws the current nine pieces of a frame, unless they are off the screen.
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
class Projection_00688ab0
{
public:
    // src: GUESS (confidence: low) [0x00688ab0]
    void ProjectRect(ScreenRect_00688ab0* pOut, const Rect_00688ab0* pRect) const;
};
// src: GUESS (confidence: low)
struct SizedRect_00688b80;
// src: GUESS (confidence: low)
class RectStream_00688b80
{
public:
    // src: GUESS (confidence: low) [0x00688b80]
    void GetBounds(SizedRect_00688b80* pOut);
};
// src: GUESS (confidence: low)
struct Key_00688990;
// src: GUESS (confidence: low)
class DrawBatch_006888e0
{
public:
    // src: GUESS (confidence: low) [0x00688990]
    void AddAdditive(const Key_00688990& kKey, int iValue, unsigned char ucFlags);
    // src: GUESS (confidence: low) [0x00688f10]
    void DrawFrame_00688f10(int iValue, unsigned char ucFlags);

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

// src: GUESS (confidence: low) [0x00688f10]
void DrawBatch_006888e0::DrawFrame_00688f10(int iValue, unsigned char ucFlags)
{
    Rect_00688ab0 kBounds;
    ((RectStream_00688b80*)this)->GetBounds((SizedRect_00688b80*)&kBounds);
    __declspec(align(16)) ScreenRect_00688ab0 kRect;
    ((Projection_00688ab0*)this)->ProjectRect(&kRect, &kBounds);
    if (!ClipToScreen(kRect))
        ++m_iSkipped;
    else
        AddAdditive((const Key_00688990&)kRect, iValue, ucFlags);
}
