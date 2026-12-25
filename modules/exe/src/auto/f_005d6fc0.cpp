// c5d-cflags: -/GL
// Turns a position on the ground into map units and hands it on to the map's own lookup.
// src: GUESS (confidence: low)
struct Vec2_005d6fc0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d6fc0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d6fc0 operator-() const { return Vec2_005d6fc0(-x, -y); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d6fc0 operator+(const Vec2_005d6fc0& k) const { return Vec2_005d6fc0(x + k.x, y + k.y); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d6fc0 operator/(const Vec2_005d6fc0& k) const { return Vec2_005d6fc0(x / k.x, y / k.y); }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lookup_0044ce60
{
public:
    // src: GUESS (confidence: low) [0x0044ce60]
    int Find(int iKind, const Vec2_005d6fc0& kPosition, int iFlags);
};
// src: GUESS (confidence: low)
class Map_005d7490
{
public:
    // src: GUESS (confidence: low) [0x005d6fc0]
    int Find(int iKind, const Vec2_005d6fc0* pPosition, int iFlags);

    int m_00;
    int m_04;
    Vec2_005d6fc0 m_kScale;    // +0x08, src: GUESS (confidence: low)
    Vec2_005d6fc0 m_kOffset;   // +0x10, src: GUESS (confidence: low)
    char m_ac18[0x11d8 - 0x18];
    Lookup_0044ce60 m_kLookup;  // +0x11d8, src: GUESS (confidence: low)
};

int Map_005d7490::Find(int iKind, const Vec2_005d6fc0* pPosition, int iFlags)
{
    Vec2_005d6fc0 kPosition(0.0f, 0.0f);
    kPosition = (m_kOffset + -*pPosition) / -m_kScale;
    return m_kLookup.Find(iKind, kPosition, iFlags);
}
