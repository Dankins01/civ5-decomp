// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Base_007ba910 {
public:
    // src: GUESS (confidence: low) [0x007ba740]
    Base_007ba910();
    virtual ~Base_007ba910();
private:
    int m_ai4[14];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_007ba910 : public Base_007ba910 {
public:
    // src: GUESS (confidence: low) [0x007ba910]
    Object_007ba910();
    virtual ~Object_007ba910();
private:
    int m_iSource;  // src: GUESS (confidence: low)
    int m_iOperation;  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};

Object_007ba910::Object_007ba910() : m_iSource(0), m_iOperation(0xcc0020), m_fScale(1.0f), m_iCount(1)
{
}
