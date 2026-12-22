// Maps a point through a scale and an offset.

// src: GUESS (confidence: low)
struct Vector2_005d6670
{
    // src: GUESS (confidence: low)
    __forceinline Vector2_005d6670() {}
    // src: GUESS (confidence: low)
    __forceinline Vector2_005d6670(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vector2_005d6670(const Vector2_005d6670& kOther) : x(kOther.x), y(kOther.y) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Mapping_005d6670
{
public:
    // src: GUESS (confidence: low) [0x005d6670]
    void Map(const Vector2_005d6670& kPoint, Vector2_005d6670& kResult) const;
    int m_00;
    int m_04;
    Vector2_005d6670 m_kScale;   // +0x08, src: GUESS (confidence: low)
    Vector2_005d6670 m_kOffset;  // +0x10, src: GUESS (confidence: low)
};

void Mapping_005d6670::Map(const Vector2_005d6670& kPoint, Vector2_005d6670& kResult) const
{
    Vector2_005d6670 kOffset = m_kOffset;
    Vector2_005d6670 kScale = m_kScale;
    Vector2_005d6670 k(kPoint.x * kScale.x, kPoint.y * kScale.y);
    k.x += kOffset.x;
    k.y += kOffset.y;
    kResult = k;
}
