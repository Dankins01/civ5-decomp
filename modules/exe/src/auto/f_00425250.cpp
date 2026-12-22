// Constructor of an interface mode of the game, of type 0x484, for one unit or city.
// src: GUESS (confidence: low)
class Base_00425250
{
public:
    Base_00425250() : m_iUnk08(0), m_iUnk0c(0)
    {
        m_iType = 0x484;
        m_iUnk18 = -1;
        m_iUnk14 = -1;
        m_iUnk1c = -1;
        m_iUnk20 = 0;
        m_iUnk24 = 0;
        m_iUnk28 = 1;
        m_bUnk2c = false;
    }
    // src: GUESS (confidence: low)
    virtual void v00();

    bool m_bUnk04;  // src: GUESS (confidence: low)
    bool m_bUnk05;  // src: GUESS (confidence: low)
    int m_iUnk08;   // src: GUESS (confidence: low)
    int m_iUnk0c;   // src: GUESS (confidence: low)
    int m_iType;    // src: GUESS (confidence: low)
    int m_iUnk14;   // src: GUESS (confidence: low)
    int m_iUnk18;   // src: GUESS (confidence: low)
    int m_iUnk1c;   // src: GUESS (confidence: low)
    int m_iUnk20;   // src: GUESS (confidence: low)
    int m_iUnk24;   // src: GUESS (confidence: low)
    int m_iUnk28;   // src: GUESS (confidence: low)
    bool m_bUnk2c;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Mode_00425250 : public Base_00425250
{
public:
    // src: GUESS (confidence: low) [0x00425250]
    Mode_00425250(int iId, bool bFlag);
    // src: GUESS (confidence: low)
    virtual void v00();

    int m_iId;     // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
};

Mode_00425250::Mode_00425250(int iId, bool bFlag)
{
    m_bUnk04 = true;
    m_bUnk05 = true;
    m_iId = iId;
    m_bFlag = bFlag;
}
