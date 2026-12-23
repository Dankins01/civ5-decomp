// c5d-cflags: -/EHsc -/GL
// Constructor of a large record: plain numbers, a run of empty vectors, and five small arrays that
// start out in their own inline storage of four entries.

// An empty vector.
// src: GUESS (confidence: low)
struct Vector_005de3b0
{
    __forceinline Vector_005de3b0() { m_pEnd = 0; m_pCapacity = 0; m_pBegin = 0; }
    int* m_pBegin;
    int* m_pEnd;
    int* m_pCapacity;
};

// An array with room for four entries inside the object.
// src: GUESS (confidence: low)
struct SmallArray_005de3b0
{
    __forceinline SmallArray_005de3b0() : m_pData(m_aiInline), m_iSize(0), m_iCapacity(4) { m_bAllocated = false; }
    int* m_pData;
    int m_iSize;
    int m_iCapacity;
    int m_aiInline[13];
    bool m_bAllocated;
};

// The same, set up in another order.
// src: GUESS (confidence: low)
struct FirstArray_005de3b0
{
    __forceinline FirstArray_005de3b0() { m_iCapacity = 4; m_pData = m_aiInline; m_iSize = 0; m_bAllocated = false; }
    int* m_pData;
    int m_iSize;
    int m_iCapacity;
    int m_aiInline[13];
    bool m_bAllocated;
};

// src: GUESS (confidence: low)
class Record_005de3b0
{
public:
    // src: GUESS (confidence: low) [0x005de3b0]
    Record_005de3b0();
    int m_i00;
    int m_i04;
    int m_i08;
    int m_i0c;
    int m_i10;
    int m_i14;
    int m_ai18[9];
    int m_i3c;
    int m_i40;
    int m_i44;
    int m_i48;
    int m_i4c;
    int m_i50;
    int m_i54;
    Vector_005de3b0 m_v58;
    Vector_005de3b0 m_v64;
    Vector_005de3b0 m_v70;
    Vector_005de3b0 m_v7c;
    int m_ai88[18];
    Vector_005de3b0 m_vd0;
    Vector_005de3b0 m_vdc;
    Vector_005de3b0 m_ve8;
    int m_aif4[5];
    int m_i108;
    int m_ai10c[21];
    FirstArray_005de3b0 m_a160;
    SmallArray_005de3b0 m_a1a4;
    SmallArray_005de3b0 m_a1e8;
    SmallArray_005de3b0 m_a22c;
    SmallArray_005de3b0 m_a270;
    int m_ai2b4[4];
    int m_i2c4;
};

Record_005de3b0::Record_005de3b0()
    : m_i00(0), m_i04(0), m_i08(0), m_i10(0), m_i14(0), m_i3c(0), m_i40(0), m_i44(0), m_i48(0), m_i4c(0), m_i50(0), m_i54(0),
      m_i108(0), m_i2c4(0)
{
}
