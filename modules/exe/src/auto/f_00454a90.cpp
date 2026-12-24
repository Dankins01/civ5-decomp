// c5d-cflags: -/GL
// Gives the corners of the part of the world that a 2D view shows at some zoom.
// c5d-review: one half as a named constant, since the program keeps a second copy of that number and this uses that one.
// src: GUESS (confidence: low)
struct Half_00454a90
{
    float m_f;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a07900]
static const Half_00454a90 s_kHalf_00a07900 = { 0.5f };

// src: GUESS (confidence: low)
struct Vec2_005d65b0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Vec2_005d65b0() {}
    // src: GUESS (confidence: low)
    Vec2_005d65b0(float fX, float fY) : x(fX), y(fY) {}
};
// src: GUESS (confidence: low)
struct Place_00454a90
{
    Vec2_005d65b0 m_kPosition;  // src: GUESS (confidence: low)
    float m_fZoom;              // src: GUESS (confidence: low)
};
// A 2D view: origin at +0x14, viewport size in pixels at +0x68.
// src: GUESS (confidence: low)
class View2D_005d65b0
{
public:
    // src: GUESS (confidence: low) [0x00454a90]
    void GetCorners(const Place_00454a90& kPlace, Vec2_005d65b0& kFirst, Vec2_005d65b0& kSecond) const;
private:
    int m_aiPad[5];           // src: GUESS (confidence: low)
    Vec2_005d65b0 m_kOrigin;  // src: GUESS (confidence: low)
    int m_aiPad1c[19];        // src: GUESS (confidence: low)
    unsigned int m_uiWidth;   // src: GUESS (confidence: low)
    unsigned int m_uiHeight;  // src: GUESS (confidence: low)
};

void View2D_005d65b0::GetCorners(const Place_00454a90& kPlace, Vec2_005d65b0& kFirst, Vec2_005d65b0& kSecond) const
{
    Vec2_005d65b0 kSize((float)m_uiWidth, (float)m_uiHeight);
    const Vec2_005d65b0& kOrigin = m_kOrigin;
    const float fScale = 1.0f / kPlace.m_fZoom;
    kSize.x *= fScale;
    kSize.y *= fScale;
    kFirst.x = m_kOrigin.x - kSize.x * s_kHalf_00a07900.m_f;
    kFirst.y = kSize.y * s_kHalf_00a07900.m_f + kOrigin.y;
    kSecond.x = m_kOrigin.x + kSize.x * s_kHalf_00a07900.m_f;
    kSecond.y = m_kOrigin.y - kSize.y * s_kHalf_00a07900.m_f;
}
