// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Part_006a8de0 {
public:
    // src: GUESS (confidence: low) [0x006c37d0]
    Part_006a8de0();
private:
    int m_ai0[24];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_006a8de0 {
public:
    // src: GUESS (confidence: low) [0x00699990]
    Base_006a8de0();
    virtual ~Base_006a8de0();
private:
    int m_ai0[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Panel_006a8de0 : public Base_006a8de0 {
public:
    // src: GUESS (confidence: low) [0x006a8de0]
    Panel_006a8de0();
    virtual ~Panel_006a8de0();
private:
    Part_006a8de0 m_kPart;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};

Panel_006a8de0::Panel_006a8de0() : m_iCount(0)
{
}
