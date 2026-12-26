// c5d-cflags: -/EHsc -/GL
// Sorts all particles of the fluid as they are and works out their densities.

// src: GUESS (confidence: low)
struct Point_005b1fc0
{
    Point_005b1fc0(int iX, int iY) : m_iX(iX), m_iY(iY) {}

    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
struct Point_005ae800;
struct Matrix_005b2040;
struct Particle_005b2040;

namespace tbb_005b0cb0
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
struct Matrix_005b2040
{
    float m[4][4];  // src: GUESS (confidence: low)
};

// src: LIB
inline void SetIdentity(Matrix_005b2040* pOut)
{
    pOut->m[0][1] = pOut->m[0][2] = pOut->m[0][3] = pOut->m[1][0] = pOut->m[1][2] = pOut->m[1][3] =
        pOut->m[2][0] = pOut->m[2][1] = pOut->m[2][3] = pOut->m[3][0] = pOut->m[3][1] = pOut->m[3][2] = 0.0f;
    pOut->m[0][0] = pOut->m[1][1] = pOut->m[2][2] = pOut->m[3][3] = 1.0f;
}

class Fluid_005b2040;

// src: GUESS (confidence: low)
struct Body_005b0cb0
{
    explicit Body_005b0cb0(Fluid_005b2040* pkFluid) : m_pkFluid(pkFluid) {}

    Fluid_005b2040* m_pkFluid;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Partitioner_005b0cb0
{
    Partitioner_005b0cb0() {}
};

// src: LIB
class start_for_005b0cb0
{
public:
    // src: LIB [0x005b0cb0]
    static void run(const tbb_005b0cb0::blocked_range2d& range, const Body_005b0cb0& body,
                    Partitioner_005b0cb0& partitioner);
};

// src: SDK
class FJobSetImpl
{
public:
    // src: SDK [0x00468fc0]
    void Wait();
};

// src: GUESS (confidence: low)
struct Cells_005b20f0
{
    int m_ai00[4];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Fluid_005b2040
{
public:
    // src: GUESS (confidence: low) [0x005b20f0]
    void Restart();
    // src: GUESS (confidence: low) [0x005b2040]
    void Sort(const Point_005b1fc0& kBegin, const Point_005b1fc0& kEnd, const Matrix_005b2040* pkTransform,
              int iUnused);

    char m_ac000[0x904];  // src: GUESS (confidence: low)
    Cells_005b20f0* m_pkCells;  // src: GUESS (confidence: low)
    int m_ai908[4];  // src: GUESS (confidence: low)
    FJobSetImpl m_kJobs;  // src: GUESS (confidence: low)
};

void Fluid_005b2040::Restart()
{
    const int iWidth = m_pkCells->m_iWidth - 1;
    const int iHeight = m_pkCells->m_iHeight - 1;
    {
        Point_005b1fc0 kBegin(0, 0);
        Point_005b1fc0 kEnd(iWidth, iHeight);
        Matrix_005b2040 kIdentity;
        SetIdentity(&kIdentity);
        Sort(kBegin, kEnd, &kIdentity, 0);
    }
    Partitioner_005b0cb0 kPartitioner;
    start_for_005b0cb0::run(tbb_005b0cb0::blocked_range2d(0, iHeight, 0, iWidth), Body_005b0cb0(this), kPartitioner);
    m_kJobs.Wait();
}
