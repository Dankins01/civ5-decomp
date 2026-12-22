// src: GUESS (confidence: low)
struct Vec2_006122e0 {
    Vec2_006122e0(const Vec2_006122e0& kOther) : m_fX(kOther.m_fX), m_fY(kOther.m_fY) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_006122e0 {
    Cell_006122e0(const Cell_006122e0& kOther);
    int m_iX;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_006122e0 {
public:
    // src: GUESS (confidence: low) [0x005fa7d0]
    Cell_006122e0 GetCell(Vec2_006122e0 kPos);
};
// src: GUESS (confidence: low)
class View_006122e0 {
public:
    // src: GUESS (confidence: low) [0x006122e0]
    Cell_006122e0 GetCell(const Vec2_006122e0& kPos);
private:
    Map_006122e0* m_pkMap;  // src: GUESS (confidence: low)
};

Cell_006122e0 View_006122e0::GetCell(const Vec2_006122e0& kPos)
{
    return m_pkMap->GetCell(kPos);
}
