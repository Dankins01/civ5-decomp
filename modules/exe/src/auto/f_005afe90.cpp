// c5d-cflags: -/EHsc -/GL
// Works out the density of every particle in a rectangle of the fluid's cells.

namespace tbb_005afe90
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
struct Particle_005afe90
{
    float m_af00[64];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Cells_005afe90
{
    int GetIndex(int iX, int iY) const { return (m_iWidth * iY + iX) * 8; }

    int m_ai00[4];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    int m_ai18[8];  // src: GUESS (confidence: low)
    Particle_005afe90* m_pkParticles;  // src: GUESS (confidence: low)
    unsigned int* m_puiCounts;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Fluid_005afe90
{
public:
    // src: GUESS (confidence: low) [0x005af230]
    void Update(Particle_005afe90* pkParticles);

    char m_ac000[0x904];  // src: GUESS (confidence: low)
    Cells_005afe90* m_pkCells;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Cell_005afe90
{
    int m_iY;  // src: GUESS (confidence: low)
    int m_iX;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Body_005afe90
{
    // src: GUESS (confidence: low) [0x005afe90]
    void operator()(const tbb_005afe90::blocked_range2d& range) const;

    Fluid_005afe90* m_pkFluid;  // src: GUESS (confidence: low)
};

void Body_005afe90::operator()(const tbb_005afe90::blocked_range2d& range) const
{
    Cell_005afe90 kCell;
    for (kCell.m_iY = range.my_rows.my_begin; kCell.m_iY < range.my_rows.my_end; ++kCell.m_iY)
    {
        for (kCell.m_iX = range.my_cols.my_begin; kCell.m_iX < range.my_cols.my_end; ++kCell.m_iX)
        {
            const int iCell = m_pkFluid->m_pkCells->GetIndex(kCell.m_iX, kCell.m_iY);
            Particle_005afe90* pkParticles = m_pkFluid->m_pkCells->m_pkParticles + iCell;
            for (unsigned int i = 0; i < m_pkFluid->m_pkCells->m_puiCounts[iCell]; ++i)
            {
                m_pkFluid->Update(pkParticles);
                ++pkParticles;
            }
        }
    }
}
