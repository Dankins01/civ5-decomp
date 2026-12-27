// c5d-cflags: -/EHsc -/GL
// Whether any of the given bits is set in the map cell under a point of the view (each cell is two units wide and high).
#include <xmmintrin.h>

// src: GUESS (confidence: medium)
struct Pos_00629e40
{
    int x;  // src: GUESS (confidence: medium)
    int y;  // src: GUESS (confidence: medium)
};
// The map of f_00629e40.cpp.
// src: GUESS (confidence: medium)
struct BlockMap_00629e40
{
    // src: GUESS (confidence: medium) [0x00629e40]
    unsigned char GetCell(const Pos_00629e40& kPos) const;
    // src: GUESS (confidence: low)
    bool Contains(const Pos_00629e40& kPos) const
    {
        return kPos.x >= 0 && kPos.y >= 0 && kPos.x < m_iWidth && kPos.y < m_iHeight;
    }

    int m_iWidth;   // src: GUESS (confidence: medium)
    int m_iHeight;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
struct Point_0062a090
{
    // src: GUESS (confidence: low)
    Point_0062a090(float fX, float fY) : m_fX(fX), m_fY(fY) {}
    // src: GUESS (confidence: low)
    Point_0062a090(const Point_0062a090& kOther) : m_fX(kOther.m_fX), m_fY(kOther.m_fY) {}

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
inline Point_0062a090 Add_0062a090(Point_0062a090 kA, Point_0062a090 kB)
{
    return Point_0062a090(kB.m_fX + kA.m_fX, kB.m_fY + kA.m_fY);
}

// src: GUESS (confidence: low)
struct View_0062a090
{
    char m_ac00[0xb4];
    Point_0062a090 m_kCorner;  // +0xb4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16574]
extern int g_iUnk_004c5090;

// src: GUESS (confidence: low)
inline int ToInt_0062a090(float f)
{
    return _mm_cvttss_si32(_mm_set_ss(f));
}

// src: GUESS (confidence: low)
class Area_0062a090
{
public:
    // src: GUESS (confidence: low) [0x0062a090]
    unsigned char TestBits(const Point_0062a090& kPoint, unsigned char ucBits) const;

private:
    int m_ai00[2];
    BlockMap_00629e40 m_kMap;  // +0x08, src: GUESS (confidence: low)
};

unsigned char Area_0062a090::TestBits(const Point_0062a090& kPoint, unsigned char ucBits) const
{
    const View_0062a090* pkView = (const View_0062a090*)g_iUnk_004c5090;
    if (pkView)
    {
        const BlockMap_00629e40& kMap = m_kMap;
        const Point_0062a090 kAt = Add_0062a090(pkView->m_kCorner, kPoint);
        Pos_00629e40 kPos;
        kPos.x = ToInt_0062a090(kAt.m_fX) >> 1;
        kPos.y = ToInt_0062a090(kAt.m_fY / 0.866f) >> 1;
        if (kMap.Contains(kPos))
            return kMap.GetCell(kPos) & ucBits;
    }
    return 0;
}
