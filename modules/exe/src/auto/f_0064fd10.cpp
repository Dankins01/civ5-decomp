// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct Record_0064fd10 {
    // src: GUESS (confidence: low) [0x0064faf0]
    Record_0064fd10(const Record_0064fd10& kOther);
    int m_ai0[40];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrix_0064fd10 {
    float m_af0[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_0064fd10 {
    Entry_0064fd10(const Entry_0064fd10& kOther) : m_kRecord(kOther.m_kRecord), m_iA0(kOther.m_iA0) {}
    Record_0064fd10 m_kRecord;  // src: GUESS (confidence: low)
    int m_iA0;  // src: GUESS (confidence: low)
    int m_iA4;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0064fd10 {
    // src: GUESS (confidence: low) [0x0064fd10]
    Node_0064fd10(const Node_0064fd10& kOther);
    int m_iNext;  // src: GUESS (confidence: low)
    int m_iPrevious;  // src: GUESS (confidence: low)
    Entry_0064fd10 m_kEntry;  // src: GUESS (confidence: low)
    Matrix_0064fd10 m_kMatrix;  // src: GUESS (confidence: low)
    float m_fF0;  // src: GUESS (confidence: low)
};

Node_0064fd10::Node_0064fd10(const Node_0064fd10& kOther)
    : m_iNext(kOther.m_iNext), m_iPrevious(kOther.m_iPrevious), m_kEntry(kOther.m_kEntry), m_kMatrix(kOther.m_kMatrix), m_fF0(kOther.m_fF0)
{
}
