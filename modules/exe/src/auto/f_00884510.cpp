// src: GUESS (confidence: low)
class Part_00884510 {
public:
    // src: GUESS (confidence: low) [0x0086ccd0]
    void Clear();
private:
    int m_ai0[38];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Player_00884510 {
public:
    // src: GUESS (confidence: low) [0x00884510]
    void Clear();
private:
    int m_i0;  // src: GUESS (confidence: low)
    Part_00884510 m_kPart;  // src: GUESS (confidence: low)
    bool m_bFirst;  // src: GUESS (confidence: low)
    int m_iA0;  // src: GUESS (confidence: low)
    bool m_bSecond;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int m_iTime;  // src: GUESS (confidence: low)
    int m_iCurrent;  // src: GUESS (confidence: low)
};

void Player_00884510::Clear()
{
    m_kPart.Clear();
    m_bFirst = false;
    m_bSecond = false;
    m_iCount = 0;
    m_iCurrent = -1;
    m_iTime = 0;
}
