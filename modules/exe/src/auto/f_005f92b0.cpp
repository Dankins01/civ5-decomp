// src: GUESS (confidence: low)
struct Char2_005f92b0
{
    char x;
    char y;
};

// src: GUESS (confidence: low)
struct Vec2_005f92b0
{
    float x;
    float y;
};

// src: GUESS (confidence: low)
inline char Lerp_005f92b0(char a, char b, float t)
{
    return (char)((1.0f - t) * a + b * t);
}

// Bilinear blend of four corners.
// src: GUESS (confidence: low) [0x005f92b0]
Char2_005f92b0 Bilerp_005f92b0(const Char2_005f92b0* c, const Vec2_005f92b0& t)
{
    Char2_005f92b0 r;
    r.x = Lerp_005f92b0(Lerp_005f92b0(c[0].x, c[2].x, t.x), Lerp_005f92b0(c[1].x, c[3].x, t.x), t.y);
    r.y = Lerp_005f92b0(Lerp_005f92b0(c[0].y, c[2].y, t.x), Lerp_005f92b0(c[1].y, c[3].y, t.x), t.y);
    return r;
}
