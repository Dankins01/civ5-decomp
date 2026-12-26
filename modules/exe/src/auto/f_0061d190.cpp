// Copies a list with the numbers that belong to it.
// src: GUESS (confidence: low)
class List_0061c3b0
{
public:
    // src: GUESS (confidence: low) [0x0061c3b0]
    List_0061c3b0(const List_0061c3b0& kOther);

    // src: GUESS (confidence: low)
    char m_ac0000[0x34a8];
};
// src: GUESS (confidence: low)
class Value_0061d190 : public List_0061c3b0
{
public:
    // src: GUESS (confidence: low) [0x0061d190]
    Value_0061d190(const Value_0061d190& kOther);

    // src: GUESS (confidence: low)
    float m_f34a8;
    // src: GUESS (confidence: low)
    float m_f34ac;
    // src: GUESS (confidence: low)
    float m_f34b0;
    // src: GUESS (confidence: low)
    float m_f34b4;
    // src: GUESS (confidence: low)
    float m_f34b8;
    // src: GUESS (confidence: low)
    float m_f34bc;
    // src: GUESS (confidence: low)
    float m_f34c0;
    // src: GUESS (confidence: low)
    int m_i34c4;
    // src: GUESS (confidence: low)
    bool m_b34c8;
};

// src: GUESS (confidence: low) [0x0061d190]
Value_0061d190::Value_0061d190(const Value_0061d190& kOther)
    : List_0061c3b0(kOther), m_f34a8(kOther.m_f34a8), m_f34ac(kOther.m_f34ac), m_f34b0(kOther.m_f34b0),
        m_f34b4(kOther.m_f34b4),
      m_f34b8(kOther.m_f34b8), m_f34bc(kOther.m_f34bc), m_f34c0(kOther.m_f34c0), m_i34c4(kOther.m_i34c4),
          m_b34c8(kOther.m_b34c8)
{
}
