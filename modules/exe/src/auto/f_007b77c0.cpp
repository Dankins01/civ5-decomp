// Constructor: the manager, five Class_00792e30 parts, and a cleared flag.

// src: GUESS (confidence: low) [0x007b9ae0]
class Manager_007b9ae0
{
public:
    // src: GUESS (confidence: low) [0x007b9ae0]
    Manager_007b9ae0();

    // src: GUESS (confidence: low)
    char m_data[0x19c];
};

// src: GUESS (confidence: low) [0x00792e30]
class Class_00792e30
{
public:
    // src: GUESS (confidence: high) [0x007b71f0]
    Class_00792e30();

    // src: GUESS (confidence: low)
    int m_aiData[5];
};

// src: GUESS (confidence: low) [0x007b77c0]
class Outer_007b77c0
{
public:
    // src: GUESS (confidence: low) [0x007b77c0]
    Outer_007b77c0();

    // src: GUESS (confidence: low)
    Manager_007b9ae0 m_kManager;
    // src: GUESS (confidence: low)
    Class_00792e30 m_kFirst;
    // src: GUESS (confidence: low)
    char m_pad1b0[0x268 - 0x1b0];
    // src: GUESS (confidence: low)
    Class_00792e30 m_kSecond;
    // src: GUESS (confidence: low)
    Class_00792e30 m_kThird;
    // src: GUESS (confidence: low)
    Class_00792e30 m_kFourth;
    // src: GUESS (confidence: low)
    Class_00792e30 m_kFifth;
    // src: GUESS (confidence: low)
    char m_pad2b8[0x428 - 0x2b8];
    // src: GUESS (confidence: low)
    bool m_bFlag;
};

Outer_007b77c0::Outer_007b77c0()
    : m_bFlag(false)
{
}
