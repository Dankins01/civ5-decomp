// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct Text_00478610 {
    // src: GUESS (confidence: low) [0x0045e1f0]
    Text_00478610(const Text_00478610& kOther);
    void* m_pData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Entry_00478610 {
public:
    // src: GUESS (confidence: low) [0x00478610]
    Entry_00478610(const Entry_00478610& kOther);
private:
    int m_iKind;  // src: GUESS (confidence: low)
    Text_00478610 m_strFirst;  // src: GUESS (confidence: low)
    Text_00478610 m_strSecond;  // src: GUESS (confidence: low)
    Text_00478610 m_strThird;  // src: GUESS (confidence: low)
};

Entry_00478610::Entry_00478610(const Entry_00478610& kOther) : m_iKind(kOther.m_iKind), m_strFirst(kOther.m_strFirst),
    m_strSecond(kOther.m_strSecond), m_strThird(kOther.m_strThird)
{
}
