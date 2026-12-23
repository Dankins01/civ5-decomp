// src: GUESS (confidence: low)
class Text_00436600 {
public:
    Text_00436600& operator=(const Text_00436600& kOther)
    {
        Assign(kOther);
        return *this;
    }
private:
    // src: GUESS (confidence: low) [0x00422d30]
    void Assign(const Text_00436600& kOther);
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Entry_00436600 {
public:
    Entry_00436600& operator=(const Entry_00436600& kOther);
private:
    char m_c0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    Text_00436600 m_kFirst;  // src: GUESS (confidence: low)
    Text_00436600 m_kSecond;  // src: GUESS (confidence: low)
    Text_00436600 m_kThird;  // src: GUESS (confidence: low)
    Text_00436600 m_kFourth;  // src: GUESS (confidence: low)
};

Entry_00436600& Entry_00436600::operator=(const Entry_00436600& kOther)
{
    m_c0 = kOther.m_c0;
    m_i4 = kOther.m_i4;
    m_i8 = kOther.m_i8;
    m_iC = kOther.m_iC;
    m_i10 = kOther.m_i10;
    m_i14 = kOther.m_i14;
    m_kFirst = kOther.m_kFirst;
    m_kSecond = kOther.m_kSecond;
    m_kThird = kOther.m_kThird;
    m_kFourth = kOther.m_kFourth;
    return *this;
}
