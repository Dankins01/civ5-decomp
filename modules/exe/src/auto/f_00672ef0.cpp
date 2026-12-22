// src: GUESS (confidence: low)
class Slot_00672ef0 {
public:
    // src: GUESS (confidence: low) [0x00671c60]
    void Set(int iState);
private:
    int m_ai0[19];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Board_00672ef0 {
public:
    // src: GUESS (confidence: low) [0x00672ef0]
    void MarkCurrent();
private:
    int m_iCurrent;  // src: GUESS (confidence: low)
    unsigned char m_pad[0xc04];  // src: GUESS (confidence: low)
    Slot_00672ef0 m_akSlots[1];  // src: GUESS (confidence: low)
};

// Puts the current slot in state 3.
void Board_00672ef0::MarkCurrent()
{
    m_akSlots[m_iCurrent].Set(3);
}
