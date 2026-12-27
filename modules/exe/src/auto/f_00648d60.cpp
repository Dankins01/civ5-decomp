// c5d-cflags: -/EHsc -/GL
// The unit nearest to a place, no further away than a given distance.

// src: GUESS (confidence: low)
struct Vec2_00648d60
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_00648d60() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00648d60(const Vec2_00648d60& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00648d60(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00648d60 operator+(const Vec2_00648d60& k) const { return Vec2_00648d60(x + k.x, y + k.y); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_00648d60 operator-() const { return Vec2_00648d60(-x, -y); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_00648d60 operator-(const Vec2_00648d60& k) const
    {
        Vec2_00648d60 n(-k);
        Vec2_00648d60 v;
        v.x = n.x + x;
        v.y = n.y + y;
        return Vec2_00648d60(v);
    }
    // src: GUESS (confidence: low)
    __forceinline float LengthSquared() const
    {
        Vec2_00648d60 v(*this);
        v.x *= v.x;
        v.y *= v.y;
        return v.x + v.y;
    }
    float x;
    float y;
};
// src: GUESS (confidence: low)
struct Handle_00648d60
{
    // src: GUESS (confidence: low)
    __forceinline Handle_00648d60() : m_iId(-1) {}
    int m_iId;
};
// src: GUESS (confidence: low)
struct Unit_00648d60
{
    char m_ac00[0x20];
    Handle_00648d60 m_kHandle;  // +0x20
    char m_ac24[0xc];
    Vec2_00648d60 m_kPlace;     // +0x30
    char m_ac38[0x80];
    unsigned int m_uiFlags;     // +0xb8
    char m_acbc[0x9c];
};
// src: GUESS (confidence: low)
struct Units_00648d60
{
    char m_ac00[0x30];
    int m_iNumUnits;               // +0x30
    Unit_00648d60 m_akUnits[1];    // +0x34
};

// src: GUESS (confidence: low) [0x00648d60]
Handle_00648d60 FindNearest_00648d60(const Vec2_00648d60& kPlace, const Units_00648d60& kUnits, float fDistance, unsigned int uiSkip)
{
    Handle_00648d60 kNearest;
    float fNearest = fDistance * fDistance;
    uiSkip |= 0x4000014;
    for (int i = 0; i < kUnits.m_iNumUnits; ++i)
    {
        const Unit_00648d60& kUnit = kUnits.m_akUnits[i];
        if (kUnit.m_uiFlags & uiSkip)
            continue;
        Vec2_00648d60 kFrom(kUnit.m_kPlace);
        float fSquared = (kPlace - kFrom).LengthSquared();
        if (fSquared < fNearest)
        {
            kNearest = kUnit.m_kHandle;
            fNearest = fSquared;
        }
    }
    return kNearest;
}
