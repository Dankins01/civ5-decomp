// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Value_0050ce80 {
public:
    // src: GUESS (confidence: low) [0x00468f70]
    Value_0050ce80();
private:
    int m_i0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_0050ce80 {
public:
    // src: GUESS (confidence: low) [0x0050cbc0]
    Part_0050ce80();
private:
    int m_ai0[113];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00955018]
extern const float g_fScale_0050ce80;
// src: GUESS (confidence: low)
class Grid_0050ce80 {
public:
    // src: GUESS (confidence: low) [0x0050ce80]
    Grid_0050ce80(int iUnused);
private:
    Value_0050ce80 m_kValue;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    Part_0050ce80 m_kPart;  // src: GUESS (confidence: low)
    int m_i1CC;  // src: GUESS (confidence: low)
    int m_i1D0;  // src: GUESS (confidence: low)
    int m_i1D4;  // src: GUESS (confidence: low)
    int m_i1D8;  // src: GUESS (confidence: low)
    float m_f1DC;  // src: GUESS (confidence: low)
};

Grid_0050ce80::Grid_0050ce80(int) : m_i4(0), m_i1CC(0), m_i1D0(0x3c3f), m_i1D4(0x1de2), m_i1D8(0x32c8), m_f1DC(g_fScale_0050ce80)
{
}
