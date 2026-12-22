// src: GUESS (confidence: low)
class List_004e83d0 {
public:
    // src: GUESS (confidence: low) [0x004e7c50]
    void Assign(const List_004e83d0& kOther);
private:
    int m_ai0[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Record_004e83d0 {
public:
    // src: GUESS (confidence: low) [0x004e83d0]
    void Assign(const Record_004e83d0& kOther);
private:
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    List_004e83d0 m_kList;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    int m_i1c;  // src: GUESS (confidence: low)
};

void Record_004e83d0::Assign(const Record_004e83d0& kOther)
{
    m_i0 = kOther.m_i0;
    m_i4 = kOther.m_i4;
    m_kList.Assign(kOther.m_kList);
    m_i14 = kOther.m_i14;
    m_i18 = kOther.m_i18;
    m_i1c = kOther.m_i1c;
}
