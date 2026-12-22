// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Part_008849b0 {
public:
    // src: GUESS (confidence: low) [0x0086d8d0]
    Part_008849b0();
    // src: GUESS (confidence: low) [0x0086ccd0]
    void Clear();
private:
    int m_ai0[38];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sound_008849b0 {
public:
    // src: GUESS (confidence: low) [0x008849b0]
    Sound_008849b0();
private:
    int m_i0;  // src: GUESS (confidence: low)
    Part_008849b0 m_kPart;  // src: GUESS (confidence: low)
    bool m_b9C;  // src: GUESS (confidence: low)
    int m_iA0;  // src: GUESS (confidence: low)
    bool m_bA4;  // src: GUESS (confidence: low)
    int m_iA8;  // src: GUESS (confidence: low)
    int m_iAC;  // src: GUESS (confidence: low)
    int m_iB0;  // src: GUESS (confidence: low)
};

Sound_008849b0::Sound_008849b0()
{
    m_kPart.Clear();
    m_b9C = false;
    m_bA4 = false;
    m_iA8 = 0;
    m_iAC = 0;
    m_iB0 = -1;
}
