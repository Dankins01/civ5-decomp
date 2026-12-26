// c5d-cflags: -/EHsc -/GL
// Moves every particle in a rectangle of the fluid's cells; the ones at the edge are kept inside the bounds.

namespace tbb_005b0e50
{
// src: LIB
struct blocked_range
{
    __forceinline blocked_range(int begin_, int end_) : my_end(end_), my_begin(begin_), my_grainsize(1) {}  // src: LIB

    int my_end;        // src: LIB
    int my_begin;      // src: LIB
    int my_grainsize;  // src: LIB
};

// src: LIB
struct blocked_range2d
{
    // src: LIB
    __forceinline blocked_range2d(int row_begin, int row_end, int col_begin, int col_end)
        : my_rows(row_begin, row_end), my_cols(col_begin, col_end) {}

    blocked_range my_rows;  // src: LIB
    blocked_range my_cols;  // src: LIB
};
}

// src: GUESS (confidence: low)
struct Particle_005b0e50
{
    float m_af00[64];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Cells_005b0e50
{
    int GetIndex(int iX, int iY) const { return (m_iWidth * iY + iX) * 8; }

    int m_ai00[4];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    int m_ai18[8];  // src: GUESS (confidence: low)
    Particle_005b0e50* m_pkParticles;  // src: GUESS (confidence: low)
    unsigned int* m_puiCounts;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Point_005b0e50
{
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Vector2_005b0e50
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Fluid_005b0e50
{
public:
    // src: GUESS (confidence: low) [0x005af410]
    void Copy(Particle_005b0e50* pkParticles, int iThread);
    // src: GUESS (confidence: low) [0x005b0520]
    void Move(Particle_005b0e50* pkParticles, int iThread, const Vector2_005b0e50& kMin, const Vector2_005b0e50& kMax);

    char m_ac000[0x904];  // src: GUESS (confidence: low)
    Cells_005b0e50* m_pkCells;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00469160]
int GetThreadIndex_00469160();

// src: GUESS (confidence: low)
struct Cell_005b0e50
{
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Body_005b0e50
{
    // src: GUESS (confidence: low) [0x005b0e50]
    void operator()(const tbb_005b0e50::blocked_range2d& range) const;

    Fluid_005b0e50* m_pkFluid;  // src: GUESS (confidence: low)
    Point_005b0e50 m_kBegin;  // src: GUESS (confidence: low)
    Point_005b0e50 m_kEnd;  // src: GUESS (confidence: low)
    Vector2_005b0e50 m_kMin;  // src: GUESS (confidence: low)
    Vector2_005b0e50 m_kMax;  // src: GUESS (confidence: low)
};

void Body_005b0e50::operator()(const tbb_005b0e50::blocked_range2d& range) const
{
    const int iThread = GetThreadIndex_00469160();
    Cell_005b0e50 kCell;
    for (kCell.m_iY = range.my_rows.my_begin; kCell.m_iY < range.my_rows.my_end; ++kCell.m_iY)
    {
        for (kCell.m_iX = range.my_cols.my_begin; kCell.m_iX < range.my_cols.my_end; ++kCell.m_iX)
        {
            const int iCell = m_pkFluid->m_pkCells->GetIndex(kCell.m_iX, kCell.m_iY);
            bool bOutside = false;
            if (kCell.m_iX < m_kBegin.m_iX || kCell.m_iX >= m_kEnd.m_iX || kCell.m_iY < m_kBegin.m_iY || kCell.m_iY >= m_kEnd.m_iY)
                bOutside = true;
            Particle_005b0e50* pkParticles = m_pkFluid->m_pkCells->m_pkParticles + iCell;
            for (unsigned int i = 0; i < m_pkFluid->m_pkCells->m_puiCounts[iCell]; ++i)
            {
                if (bOutside)
                    m_pkFluid->Copy(pkParticles, iThread);
                else
                    m_pkFluid->Move(pkParticles, iThread, m_kMin, m_kMax);
                ++pkParticles;
            }
        }
    }
}
