// c5d-cflags: -/EHsc -/GL
// Runs a job over a rectangle of the fluid's cells on several threads.

namespace tbb_005b0b90
{
// src: LIB
struct blocked_range
{
    __forceinline blocked_range(int begin_, int end_) : my_end(end_), my_begin(begin_), my_grainsize(1) {}
    int my_end;        // src: LIB
    int my_begin;      // src: LIB
    int my_grainsize;  // src: LIB
};
// src: LIB
struct blocked_range2d
{
    __forceinline blocked_range2d(int row_begin, int row_end, int col_begin, int col_end)
        : my_rows(row_begin, row_end), my_cols(col_begin, col_end) {}
    blocked_range my_rows;  // src: LIB
    blocked_range my_cols;  // src: LIB
};
}
// src: GUESS (confidence: low)
struct Body_005b0b90
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline Body_005b0b90(int i00, int i04, int i08, int i0c, int i10, int i14)
        : m_i00(i00), m_i04(i04)
    {
        m_i0c = i0c;
        m_i10 = i10;
        m_i08 = i08;
        m_i14 = i14;
    }
};
// src: GUESS (confidence: low)
struct Partitioner_005b0b90
{
    __forceinline Partitioner_005b0b90() {}
};
// src: LIB
class start_for_005b0b90
{
public:
    // src: LIB [0x005b0b90]
    static void run(const tbb_005b0b90::blocked_range2d& range, const Body_005b0b90& body,
                    Partitioner_005b0b90& partitioner);
};
// src: GUESS (confidence: low)
struct Point_005b1fc0
{
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Fluid_005b1fc0
{
public:
    // src: GUESS (confidence: low) [0x005b1fc0]
    void RunJob(const Point_005b1fc0& kBegin, const Point_005b1fc0& kEnd, int iArg);
    int m_ai00[4];
    int m_i10;  // src: GUESS (confidence: low)
    int m_ai14[5];
    int m_i28;  // src: GUESS (confidence: low)
    int m_i2c;  // src: GUESS (confidence: low)
    int m_ai30[2];
    int m_i38;  // src: GUESS (confidence: low)
    int m_i3c;  // src: GUESS (confidence: low)
};

void Fluid_005b1fc0::RunJob(const Point_005b1fc0& kBegin, const Point_005b1fc0& kEnd, int iArg)
{
    Partitioner_005b0b90 kPartitioner;
    start_for_005b0b90::run(tbb_005b0b90::blocked_range2d(kBegin.m_iX, kEnd.m_iX, kBegin.m_iY, kEnd.m_iY),
                            Body_005b0b90(m_i28, m_i2c, m_i10, m_i38, m_i3c, iArg), kPartitioner);
}
