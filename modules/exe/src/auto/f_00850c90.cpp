// src: GUESS (confidence: low)
class Layout_00850c90 {
public:
    // src: GUESS (confidence: low) [0x00855390]
    int GetValue(unsigned short usKey);
};
// src: GUESS (confidence: low)
struct Slot_00850c90 {
    Layout_00850c90* m_pkLayout;  // src: GUESS (confidence: low)
    int m_ai04[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Player_00850c90 {
public:
    void Play(unsigned short usKey, int iA, float fB, int iC, float fD, int iE);
private:
    // src: GUESS (confidence: low) [0x00850b40]
    void PlaySlot(unsigned int uiSlot, int iValue, int iA, float fB, int iC, float fD, int iE, int iFlags);
    int m_ai00[29];  // src: GUESS (confidence: low)
    int* m_piFirst;  // src: GUESS (confidence: low)
    int* m_piLast;  // src: GUESS (confidence: low)
    int m_i7C;  // src: GUESS (confidence: low)
    Slot_00850c90* m_pkSlots;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00850c90]
void Player_00850c90::Play(unsigned short usKey, int iA, float fB, int iC, float fD, int iE)
{
    unsigned int uiCount = m_piLast - m_piFirst;
    for (unsigned int i = 0; i < uiCount; ++i)
    {
        Layout_00850c90* pkLayout = m_pkSlots[i].m_pkLayout;
        int iValue = pkLayout->GetValue(usKey);
        if (iValue)
            PlaySlot(i, iValue, iA, fB, iC, fD, iE, 0);
    }
}
