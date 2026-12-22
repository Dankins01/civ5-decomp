// src: GUESS (confidence: low)
class List_0086c500 {
public:
    // src: GUESS (confidence: low) [0x00881e00]
    void UpdateAll();
private:
    int m_ai0[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Engine_0086c500 {
public:
    // src: GUESS (confidence: low) [0x0086c500]
    bool Update(int iEvent);
private:
    unsigned char m_pad[0xc0];  // src: GUESS (confidence: low)
    bool m_bOpen;  // src: GUESS (confidence: low)
    unsigned char m_pad2[31];  // src: GUESS (confidence: low)
    bool m_bUpdated;  // src: GUESS (confidence: low)
    unsigned char m_pad3[0x97b];  // src: GUESS (confidence: low)
    List_0086c500 m_kFirst;  // src: GUESS (confidence: low)
    List_0086c500 m_kSecond;  // src: GUESS (confidence: low)
};

bool Engine_0086c500::Update(int)
{
    if (!m_bOpen)
        return false;
    m_kFirst.UpdateAll();
    m_kSecond.UpdateAll();
    return m_bUpdated = true;
}
