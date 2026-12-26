// c5d-cflags: -/GL -/EHsc
// Joins one level of a layered picture to the next with a parallel loop over the picture; which loop runs depends on
// the format, and one format has a faster loop for widths that are whole blocks of 16.

// src: LIB
struct blocked_range_0083d400
{
    __forceinline blocked_range_0083d400(int begin, int end, int grainsize) : my_end(end), my_begin(begin), my_grainsize(grainsize) {}

    int my_end;
    int my_begin;
    int my_grainsize;
};
// src: LIB
struct blocked_range2d_0083d400
{
    __forceinline blocked_range2d_0083d400(int row_begin, int row_end, int row_grainsize, int col_begin, int col_end, int col_grainsize)
        : my_rows(row_begin, row_end, row_grainsize), my_cols(col_begin, col_end, col_grainsize) {}
    __forceinline blocked_range2d_0083d400(int row_begin, int row_end, int col_begin, int col_end)
        : my_rows(row_begin, row_end, 1), my_cols(col_begin, col_end, 1) {}

    blocked_range_0083d400 my_rows;
    blocked_range_0083d400 my_cols;
};
// src: LIB
struct auto_partitioner_0083d400
{
    __forceinline auto_partitioner_0083d400() {}
};

// src: GUESS (confidence: low)
struct Loop_0083d400
{
    // src: GUESS (confidence: low)
    __forceinline Loop_0083d400(int iWidth, int iHeight, int iTarget, int iUpper, int iLower)
        : m_iTarget(iTarget), m_iLastX(iWidth - 1), m_iLastY(iHeight - 1), m_uiHalfPitch((unsigned int)(iWidth * 4) / 2), m_uiPitch(iWidth * 4),
          m_iUpper(iUpper), m_iLower(iLower) {}

    int m_iTarget;
    int m_iLastX;
    int m_iLastY;
    unsigned int m_uiHalfPitch;
    unsigned int m_uiPitch;
    int m_iUpper;
    int m_iLower;
};
// src: LIB [0x0083ca00]
void RunZero_0083d400(const blocked_range2d_0083d400& range, const Loop_0083d400& body, const auto_partitioner_0083d400& partitioner);
// src: LIB [0x0083cb20]
void RunOne_0083d400(const blocked_range2d_0083d400& range, const Loop_0083d400& body, const auto_partitioner_0083d400& partitioner);
// src: LIB [0x0083ca90]
void RunOneBlocks_0083d400(const blocked_range2d_0083d400& range, const Loop_0083d400& body, const auto_partitioner_0083d400& partitioner);
// src: LIB [0x0083cbb0]
void RunTwo_0083d400(const blocked_range2d_0083d400& range, const Loop_0083d400& body, const auto_partitioner_0083d400& partitioner);
// src: GUESS (confidence: low)
static __forceinline void DoTwo_0083d400(int iWidth, int iHeight, int iTarget, int iUpper, int iLower)
{
    RunTwo_0083d400(blocked_range2d_0083d400(0, iHeight, 0, iWidth), Loop_0083d400(iWidth, iHeight, iTarget, iUpper, iLower), auto_partitioner_0083d400());
}
// src: GUESS (confidence: low)
static __forceinline void DoZero_0083d400(int iWidth, int iHeight, int iTarget, int iUpper, int iLower)
{
    RunZero_0083d400(blocked_range2d_0083d400(0, iHeight, 0, iWidth), Loop_0083d400(iWidth, iHeight, iTarget, iUpper, iLower), auto_partitioner_0083d400());
}
// src: GUESS (confidence: low)
static __forceinline void DoOneBlocks_0083d400(int iWidth, int iHeight, int iTarget, int iUpper, int iLower)
{
    RunOneBlocks_0083d400(blocked_range2d_0083d400(0, iHeight, 1, 0, iWidth, 16), Loop_0083d400(iWidth, iHeight, iTarget, iUpper, iLower), auto_partitioner_0083d400());
}
// src: GUESS (confidence: low)
static __forceinline void DoOne_0083d400(int iWidth, int iHeight, int iTarget, int iUpper, int iLower)
{
    RunOne_0083d400(blocked_range2d_0083d400(0, iHeight, 0, iWidth), Loop_0083d400(iWidth, iHeight, iTarget, iUpper, iLower), auto_partitioner_0083d400());
}

// src: GUESS (confidence: low) [0x0083d400]
void JoinLayers_0083d400(int iFormat, int iWidth, int iHeight, int iTarget, int iUpper, int iLower)
{
    switch (iFormat)
    {
    case 2:
        DoTwo_0083d400(iWidth, iHeight, iTarget, iUpper, iLower);
        break;
    case 1:
        if ((iWidth & 15) == 0)
            DoOneBlocks_0083d400(iWidth, iHeight, iTarget, iUpper, iLower);
        else
            DoOne_0083d400(iWidth, iHeight, iTarget, iUpper, iLower);
        break;
    case 0:
        DoZero_0083d400(iWidth, iHeight, iTarget, iUpper, iLower);
        break;
    }
}
