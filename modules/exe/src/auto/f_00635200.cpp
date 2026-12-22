// src: GUESS (confidence: low)
struct Key_00635200 {
    Key_00635200(const Key_00635200& kOther) : m_i0(kOther.m_i0), m_i4(kOther.m_i4), m_i8(kOther.m_i8), m_iC(kOther.m_iC) {}
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_00635200 {
public:
    // src: GUESS (confidence: low) [0x00635200]
    void Add(const Key_00635200& kKey, int iValue);
private:
    // src: GUESS (confidence: low) [0x00634b80]
    bool Update(const Key_00635200& kKey, int iValue);
    // src: GUESS (confidence: low) [0x00634d60]
    void Insert(Key_00635200 kKey, int iValue);
};

void Table_00635200::Add(const Key_00635200& kKey, int iValue)
{
    if (!Update(kKey, iValue))
        Insert(kKey, iValue);
}
