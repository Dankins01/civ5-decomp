// c5d-cflags: -/GL
// Stores a camera's position on the ground, turned into map units, and its height in a view.

// src: GUESS (confidence: low)
struct Vec3_005d7490
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_005d7490() : x(0.0f), y(0.0f), z(0.0f) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_005d7490
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d7490(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d7490 operator-() const { return Vec2_005d7490(-x, -y); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d7490 operator+(const Vec2_005d7490& k) const { return Vec2_005d7490(x + k.x, y + k.y); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d7490 operator/(const Vec2_005d7490& k) const { return Vec2_005d7490(x / k.x, y / k.y); }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Camera_005d7490
{
public:
    // src: GUESS (confidence: low) [0x0055bee0]
    void GetGroundPoint(Vec3_005d7490* pOut) const;
};
// src: GUESS (confidence: low)
struct View_005d7490
{
    int m_ai00[5];
    Vec2_005d7490 m_kPosition;  // +0x14, src: GUESS (confidence: low)
    float m_fHeight;            // +0x1c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_005d7490
{
public:
    // src: GUESS (confidence: low) [0x005d7490]
    void UpdateView(const Camera_005d7490* pCamera, View_005d7490* pView) const;
    // src: GUESS (confidence: low) [0x005d6370]
    float GetHeight(const Camera_005d7490* pCamera) const;
    int m_00;
    int m_04;
    Vec2_005d7490 m_kScale;   // +0x08, src: GUESS (confidence: low)
    Vec2_005d7490 m_kOffset;  // +0x10, src: GUESS (confidence: low)
};

void Map_005d7490::UpdateView(const Camera_005d7490* pCamera, View_005d7490* pView) const
{
    Vec3_005d7490 kPoint;
    pCamera->GetGroundPoint(&kPoint);
    pView->m_kPosition = (m_kOffset + -Vec2_005d7490(kPoint.x, kPoint.y)) / -m_kScale;
    pView->m_fHeight = GetHeight(pCamera);
}
