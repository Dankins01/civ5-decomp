// c5d-cflags: -/GL
// Constructor of a small record: everything cleared but two indexes set to -1.

// src: GUESS (confidence: low)
struct Part_004c09c0
{
    Part_004c09c0() : m_iIndex(-1), m_i0c(0), m_i10(0), m_i14(0), m_i18(0), m_i1c(0), m_i20(0), m_f24(0.0f), m_iIndex2(-1)
    {
    }

    int m_iIndex;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    int m_i1c;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    float m_f24;  // src: GUESS (confidence: low)
    int m_iIndex2;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Record_004c09c0
{
    // src: GUESS (confidence: low) [0x004c09c0]
    Record_004c09c0();

    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    Part_004c09c0 m_kPart;  // +0x08, src: GUESS (confidence: low)
};

Record_004c09c0::Record_004c09c0()
    : m_i00(0), m_i04(0)
{
}
