// Constructor of a small state record: two empty values, two -1 indices and a cleared flag.
// src: GUESS (confidence: low)
struct State_00869610
{
    int m_iFirst;       // src: GUESS (confidence: low)
    int m_iSecond;      // src: GUESS (confidence: low)
    int m_iFirstIndex;  // src: GUESS (confidence: low)
    int m_iSecondIndex; // src: GUESS (confidence: low)
    bool m_bFlag;       // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x00869610]
    void Reset();
};

void State_00869610::Reset()
{
    m_iFirst = 0;
    m_iSecond = 0;
    m_iFirstIndex = -1;
    m_iSecondIndex = -1;
    m_bFlag = false;
}
