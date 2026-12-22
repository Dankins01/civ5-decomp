// Constructor of an interface mode of the game, of type 0x47f, for one unit or city.
// src: GUESS (confidence: low)
class Base_00428b40
{
public:
    Base_00428b40() : m_iUnk08(0), m_iUnk0c(0), m_iType(0x47f)
    {
        m_iUnk18 = -1;
        m_iUnk14 = -1;
        m_iUnk1c = -1;
        m_iUnk20 = 0;
        m_iUnk24 = 0;
        m_iUnk28 = 1;
        m_bUnk2c = false;
        m_bUnk04 = true;
        m_bUnk05 = true;
    }
    // src: GUESS (confidence: low)
    virtual void v00();

    bool m_bUnk04;  // src: GUESS (confidence: low)
    bool m_bUnk05;  // src: GUESS (confidence: low)
    int m_iUnk08;  // src: GUESS (confidence: low)
    int m_iUnk0c;  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    int m_iUnk14;  // src: GUESS (confidence: low)
    int m_iUnk18;  // src: GUESS (confidence: low)
    int m_iUnk1c;  // src: GUESS (confidence: low)
    int m_iUnk20;  // src: GUESS (confidence: low)
    int m_iUnk24;  // src: GUESS (confidence: low)
    int m_iUnk28;  // src: GUESS (confidence: low)
    bool m_bUnk2c;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Mode_00428b40 : public Base_00428b40
{
public:
    // src: GUESS (confidence: low) [0x00428b40]
    explicit Mode_00428b40(int iId);
    // src: GUESS (confidence: low)
    virtual void v00();

    int m_iId;  // src: GUESS (confidence: low)
};

Mode_00428b40::Mode_00428b40(int iId)
    : m_iId(iId)
{
}
