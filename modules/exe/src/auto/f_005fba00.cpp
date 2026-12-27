// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The box around a hex as it is on the screen, with both corners scaled and moved into the
// coordinates that the map's textures use.

// src: GUESS (confidence: low)
struct Hex_0060edb0
{
    Hex_0060edb0(const Hex_0060edb0& kOther) : m_iX(kOther.m_iX), m_iY(kOther.m_iY), m_iZ(kOther.m_iZ) {}

    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Vec2_005fba00
{
    Vec2_005fba00() {}
    Vec2_005fba00(float fX, float fY) : x(fX), y(fY) {}
    Vec2_005fba00(const Vec2_005fba00& k) : x(k.x), y(k.y) {}

    Vec2_005fba00 operator+(const Vec2_005fba00 k) const { return Vec2_005fba00(x + k.x, y + k.y); }
    Vec2_005fba00 operator*(const Vec2_005fba00 k) const { return Vec2_005fba00(x * k.x, y * k.y); }

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Rect_00611b00
{
    Rect_00611b00(const Rect_00611b00& k) : m_kMin(k.m_kMin), m_kMax(k.m_kMax) {}

    Vec2_005fba00 m_kMin;  // src: GUESS (confidence: low)
    Vec2_005fba00 m_kMax;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005fa8a0]
Rect_00611b00 GetScreenBounds_005fa8a0(Hex_0060edb0 kHex);

// src: GUESS (confidence: low) [0x00c1657c]
extern Vec2_005fba00 g_kOffset_00c1657c;
// src: GUESS (confidence: low) [0x00a2b694]
extern const Vec2_005fba00 g_kScale_00a2b694;

inline Vec2_005fba00 ToMap_005fba00(const Vec2_005fba00& k)
{
    return k * g_kScale_00a2b694 + g_kOffset_00c1657c;
}

// src: GUESS (confidence: low) [0x005fba00]
Rect_00611b00 GetBounds_005fba00(Hex_0060edb0 kHex)
{
    Rect_00611b00 kBounds = GetScreenBounds_005fa8a0(kHex);
    kBounds.m_kMin = ToMap_005fba00(kBounds.m_kMin);
    kBounds.m_kMax = ToMap_005fba00(kBounds.m_kMax);
    return kBounds;
}
