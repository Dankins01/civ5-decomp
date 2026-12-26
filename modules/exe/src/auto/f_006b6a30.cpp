// c5d-cflags: -/EHsc -/GL
// A control that stacks the ones it holds: made with nothing in it.
// src: GUESS (confidence: low)
class PoolObject_00b22b20
{
public:
    // src: GUESS (confidence: low) [0x00699990]
    PoolObject_00b22b20();
    virtual void Unk00();
    char m_ac04[0x80];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pair_006b6a30
{
    Pair_006b6a30() : m_fX(0.0f), m_fY(0.0f) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class StackControl_006b6a30 : public PoolObject_00b22b20
{
public:
    // src: GUESS (confidence: low) [0x006b6a30]
    StackControl_006b6a30();
    virtual void Unk00();
private:
    int m_i84;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    short m_s8c;  // src: GUESS (confidence: low)
    Pair_006b6a30 m_k90;  // src: GUESS (confidence: low)
    Pair_006b6a30 m_k98;  // src: GUESS (confidence: low)
};

StackControl_006b6a30::StackControl_006b6a30() : m_i84(0), m_iKind(2), m_s8c(0)
{
}
