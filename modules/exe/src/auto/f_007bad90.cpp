// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct Range_007bad90 {
    Range_007bad90() : m_pFirst(0), m_pLast(0), m_pEnd(0) {}
    int* m_pFirst;  // src: GUESS (confidence: low)
    int* m_pLast;  // src: GUESS (confidence: low)
    int* m_pEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_007bad90 {
public:
    // src: GUESS (confidence: low) [0x007ba740]
    Base_007bad90();
    virtual ~Base_007bad90();
private:
    int m_ai0[15];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Panel_007bad90 : public Base_007bad90 {
public:
    // src: GUESS (confidence: low) [0x007bad90]
    Panel_007bad90();
    virtual ~Panel_007bad90();
private:
    Range_007bad90 m_kItems;  // src: GUESS (confidence: low)
};

Panel_007bad90::Panel_007bad90()
{
}
