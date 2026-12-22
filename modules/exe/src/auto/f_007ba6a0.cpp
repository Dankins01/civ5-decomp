// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Base_007ba6a0 {
public:
    // src: GUESS (confidence: low) [0x007bc5f0]
    Base_007ba6a0();
    virtual ~Base_007ba6a0();
private:
    int m_ai4[43];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_007ba6a0 : public Base_007ba6a0 {
public:
    // src: GUESS (confidence: low) [0x007ba6a0]
    Object_007ba6a0(int iOwner);
    virtual ~Object_007ba6a0();
private:
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_aiFirst[11];  // src: GUESS (confidence: low)
    int m_aiSecond[11];  // src: GUESS (confidence: low)
};

Object_007ba6a0::Object_007ba6a0(int iOwner) : m_iOwner(iOwner)
{
    for (int i = 0; i < 11; ++i)
    {
        m_aiFirst[i] = 0;
        m_aiSecond[i] = 0;
    }
}
