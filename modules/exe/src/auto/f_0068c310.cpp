// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Base_0068c310 {
public:
    // src: GUESS (confidence: low) [0x0068bea0]
    Base_0068c310();
    virtual ~Base_0068c310();
private:
    int m_ai4[42];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0068c310 : public Base_0068c310 {
public:
    // src: GUESS (confidence: low) [0x0068c310]
    Object_0068c310();
    virtual ~Object_0068c310();
private:
    int m_iTarget;  // src: GUESS (confidence: low)
    float m_fStart;  // src: GUESS (confidence: low)
    float m_fEnd;  // src: GUESS (confidence: low)
};

Object_0068c310::Object_0068c310() : m_iTarget(0), m_fStart(0.0f), m_fEnd(1.0f)
{
}
