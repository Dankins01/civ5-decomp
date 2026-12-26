// c5d-cflags: -/GL +/GS-
// Starts a walk over the entries of a grid that lie inside a rectangle: works out which cells the rectangle covers,
// then goes on to the first entry inside it.
#include <xmmintrin.h>

#define MAX_00512bc0(a, b) ((a) < (b) ? (b) : (a))

// src: GUESS (confidence: low)
struct Vec2_00512bc0
{
    Vec2_00512bc0() {}
    Vec2_00512bc0(float fX, float fY) : x(fX), y(fY) {}
    Vec2_00512bc0(const Vec2_00512bc0& kOther) : x(kOther.x), y(kOther.y) {}
    Vec2_00512bc0 operator-() const { return Vec2_00512bc0(-x, -y); }
    Vec2_00512bc0& operator*=(const Vec2_00512bc0& kOther)
    {
        x *= kOther.x;
        y *= kOther.y;
        return *this;
    }
    float x;
    float y;
};
// src: GUESS (confidence: low)
inline Vec2_00512bc0 operator+(const Vec2_00512bc0& a, const Vec2_00512bc0& b)
{
    return Vec2_00512bc0(a.x + b.x, a.y + b.y);
}

// src: GUESS (confidence: low)
struct Point_00512bc0
{
    Point_00512bc0() { x = y = 0; }
    void Set(int iX, int iY)
    {
        x = iX;
        y = iY;
    }
    int x;
    int y;
};

// src: GUESS (confidence: low)
struct Rect_00512bc0
{
    bool Contains(const float* pfPoint) const
    {
        float fX = pfPoint[0];
        float fY = pfPoint[1];
        return fX >= m_kMin.x && fX < m_kMax.x && fY >= m_kMin.y && fY < m_kMax.y;
    }
    Vec2_00512bc0 m_kMin;
    Vec2_00512bc0 m_kMax;
};

// src: GUESS (confidence: low)
struct Entry_00512bc0
{
    unsigned int m_uiFlagAndNext;
    int m_i04;
    float m_afPosition[2];
    char m_pad10[0x08];
};

// src: GUESS (confidence: low)
struct Pool_00512bc0
{
    int m_i00;
    int m_i04;
    Entry_00512bc0* m_pEntries;
};

// src: GUESS (confidence: low)
struct Grid_00512bc0
{
    Vec2_00512bc0 ToCell(const Vec2_00512bc0& kPosition) const
    {
        Vec2_00512bc0 kCell = m_kCellsPerUnit;
        kCell *= kPosition + -m_kOrigin;
        return kCell;
    }
    Vec2_00512bc0 m_kOrigin;        // +0x00
    Vec2_00512bc0 m_k08;            // +0x08
    Vec2_00512bc0 m_kCellsPerUnit;  // +0x10
    int* m_piCells;                 // +0x18
    int m_iWidth;                   // +0x1c
    int m_iHeight;                  // +0x20
    Pool_00512bc0* m_pPool;         // +0x24
};

// src: GUESS (confidence: low)
inline int ToInt_00512bc0(float f)
{
    return _mm_cvttss_si32(_mm_load_ss(&f));
}

// The class of f_005124d0.cpp.
// src: GUESS (confidence: low)
class GridIterator_00512bc0
{
public:
    // src: GUESS (confidence: low) [0x005124d0]
    void SkipEmpty();
    // src: GUESS (confidence: low) [0x00512bc0]
    GridIterator_00512bc0(Grid_00512bc0* pGrid, Rect_00512bc0 kBounds);

private:
    enum { END = 0x0fffffff };

    const Entry_00512bc0& GetCurrent() const { return m_pGrid->m_pPool->m_pEntries[m_iCurrent]; }

    Point_00512bc0 m_kMin;    // +0x00
    Point_00512bc0 m_kMax;    // +0x08
    Point_00512bc0 m_kCell;   // +0x10
    Rect_00512bc0 m_kBounds;  // +0x18
    Grid_00512bc0* m_pGrid;   // +0x28
    int m_iCurrent;           // +0x2c
};

GridIterator_00512bc0::GridIterator_00512bc0(Grid_00512bc0* pGrid, Rect_00512bc0 kBounds)
    : m_kBounds(kBounds), m_pGrid(pGrid), m_iCurrent(END)
{
    kBounds.m_kMin = m_pGrid->ToCell(kBounds.m_kMin);
    kBounds.m_kMax = m_pGrid->ToCell(kBounds.m_kMax);
    m_kMin.Set(MAX_00512bc0(ToInt_00512bc0(kBounds.m_kMin.x), 0), MAX_00512bc0(ToInt_00512bc0(kBounds.m_kMin.y), 0));
    m_kMax.Set(MAX_00512bc0(ToInt_00512bc0(kBounds.m_kMax.x) + 1, 0),
               MAX_00512bc0(ToInt_00512bc0(kBounds.m_kMax.y) + 1, 0));
    m_kMax.x = m_pGrid->m_iWidth < m_kMax.x ? m_pGrid->m_iWidth : m_kMax.x;
    m_kMax.y = m_pGrid->m_iHeight < m_kMax.y ? m_pGrid->m_iHeight : m_kMax.y;
    m_kCell = m_kMin;
    m_iCurrent = m_pGrid->m_piCells[m_kCell.x + m_kCell.y * m_pGrid->m_iWidth];
    if (m_iCurrent == END)
    {
        SkipEmpty();
        if (m_iCurrent == END)
            return;
    }
    while (!m_kBounds.Contains(GetCurrent().m_afPosition))
    {
        m_iCurrent = GetCurrent().m_uiFlagAndNext / 2;
        if (m_iCurrent == END)
        {
            SkipEmpty();
            if (m_iCurrent == END)
                return;
        }
    }
}
