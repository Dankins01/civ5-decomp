// c5d-cflags: -/GL
// src: GUESS (confidence: low)
struct Vec2_005d65b0
{
    float x;
    float y;

    Vec2_005d65b0() {}
    Vec2_005d65b0(float fX, float fY) : x(fX), y(fY) {}
    Vec2_005d65b0(const Vec2_005d65b0& o) : x(o.x), y(o.y) {}

    Vec2_005d65b0 operator-() const
    {
        Vec2_005d65b0 r(*this);
        r.x = -r.x;
        r.y = -r.y;
        return r;
    }
    Vec2_005d65b0 operator*(float f) const { return Vec2_005d65b0(x * f, y * f); }
    Vec2_005d65b0 operator/(float f) const { return Vec2_005d65b0(x / f, y / f); }
    Vec2_005d65b0 operator+(const Vec2_005d65b0& o) const { Vec2_005d65b0 r(*this); r.x += o.x; r.y += o.y; return r; }
};

// src: GUESS (confidence: low)
// A 2D view: origin at +0x14, zoom at +0x1c, viewport size in pixels at +0x68.
class View2D_005d65b0
{
public:
    void ScreenToWorld(const Vec2_005d65b0& kScreen, Vec2_005d65b0& kWorld) const;

private:
    int m_aiPad[5];
    Vec2_005d65b0 m_kOrigin;        // 0x14
    float m_fZoom;                  // 0x1c
    int m_aiPad20[18];
    unsigned int m_uiWidth;         // 0x68
    unsigned int m_uiHeight;        // 0x6c
};

// src: GUESS (confidence: low)
// Converts a screen position (relative to the viewport's top-left) into world space: centre it on
// the viewport, divide by the zoom and add the origin.
void View2D_005d65b0::ScreenToWorld(const Vec2_005d65b0& kScreen, Vec2_005d65b0& kWorld) const
{
    Vec2_005d65b0 kSize((float)m_uiWidth, (float)m_uiHeight);
    kWorld = (-(kSize * 0.5f) + kScreen) / m_fZoom + m_kOrigin;
}
