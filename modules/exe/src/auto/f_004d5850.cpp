// Constructor of an empty container object with an initial capacity of 16.
// src: GUESS (confidence: low)
struct Type_004d5850
{
    Type_004d5850() : m_iValue(2) {}
    int m_iValue;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Root_004d5850
{
public:
    Root_004d5850() {}
    // src: GUESS (confidence: low)
    virtual void v00();

    Type_004d5850 m_kType;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Base_004d5850 : public Root_004d5850
{
public:
    Base_004d5850() : m_iCount(0), m_iCapacity(16) {}
    // src: GUESS (confidence: low)
    virtual void v00();

    int m_iCount;  // src: GUESS (confidence: low)
    int m_iCapacity;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Table_004d5850 : public Base_004d5850
{
public:
    // src: GUESS (confidence: low) [0x004d5850]
    Table_004d5850();
    // src: GUESS (confidence: low)
    virtual void v00();

    bool m_bFlag;  // src: GUESS (confidence: low)
    int m_iUnk14;  // src: GUESS (confidence: low)
    int m_iUnk18;  // src: GUESS (confidence: low)
};

Table_004d5850::Table_004d5850()
{
    m_bFlag = false;
    m_iUnk14 = 0;
    m_iUnk18 = 0;
}
