// Constructor of an object that may start COM later.
// src: GUESS (confidence: low)
struct Type_004d4ae0
{
    Type_004d4ae0() : m_iValue(2) {}
    int m_iValue;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Root_004d4ae0
{
public:
    Root_004d4ae0() {}
    // src: GUESS (confidence: low)
    virtual void v00();

    Type_004d4ae0 m_kType;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Base_004d4ae0 : public Root_004d4ae0
{
public:
    Base_004d4ae0() : m_iUnk08(0), m_iUnk0c(1) {}
    // src: GUESS (confidence: low)
    virtual void v00();

    int m_iUnk08;  // src: GUESS (confidence: low)
    int m_iUnk0c;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class ComUser_004d4ae0 : public Base_004d4ae0
{
public:
    // src: GUESS (confidence: low) [0x004d4ae0]
    ComUser_004d4ae0();
    // src: GUESS (confidence: low)
    virtual void v00();

    int m_iUnk10;  // src: GUESS (confidence: low)
    int m_iUnk14;  // src: GUESS (confidence: low)
    int m_iUnk18;  // src: GUESS (confidence: low)
    int m_iUnk1c;  // src: GUESS (confidence: low)
    int m_iUnk20;  // src: GUESS (confidence: low)
    int m_iUnk24;  // src: GUESS (confidence: low)
    int m_iUnk28;  // src: GUESS (confidence: low)
    bool m_bUnk2c;  // src: GUESS (confidence: low)
    bool m_bUnk2d;  // src: GUESS (confidence: low)
    bool m_bUnk2e;  // src: GUESS (confidence: low)
    bool m_bUnk2f;  // src: GUESS (confidence: low)
    bool m_bUnk30;  // src: GUESS (confidence: low)
    bool m_bComStarted;  // src: GUESS (confidence: low)
    int m_iUnk34;  // src: GUESS (confidence: low)
};

ComUser_004d4ae0::ComUser_004d4ae0()
{
    m_iUnk10 = 0;
    m_iUnk14 = 0;
    m_iUnk18 = 0;
    m_iUnk1c = 0;
    m_iUnk20 = 0;
    m_iUnk24 = 0;
    m_iUnk28 = 0;
    m_iUnk08 = 1;
    m_bUnk2c = false;
    m_bUnk2d = false;
    m_bUnk2e = false;
    m_iUnk34 = 0;
    m_bUnk2f = false;
    m_bUnk30 = false;
    m_bComStarted = false;
}
