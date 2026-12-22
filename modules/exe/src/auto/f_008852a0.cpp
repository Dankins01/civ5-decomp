class Sound_008852a0;
// src: GUESS (confidence: low)
class Part_008852a0 {
public:
    // src: GUESS (confidence: low) [0x0086ccd0]
    void Clear();
private:
    int m_ai0[38];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_008852a0 {
public:
    // src: GUESS (confidence: low) [0x008708d0]
    void Free(Sound_008852a0* pkSound);
};
// src: GUESS (confidence: low) [0x05efca24]
extern Pool_008852a0 g_kPool_008852a0;

// src: GUESS (confidence: low)
class Sound_008852a0 {
public:
    // src: GUESS (confidence: low) [0x008852a0]
    void Kill();
private:
    // src: GUESS (confidence: low) [0x008842b0]
    void Stop();
    int m_i0;  // src: GUESS (confidence: low)
    Part_008852a0 m_kPart;  // src: GUESS (confidence: low)
    bool m_b9C;  // src: GUESS (confidence: low)
    int m_iA0;  // src: GUESS (confidence: low)
    bool m_bA4;  // src: GUESS (confidence: low)
    int m_iA8;  // src: GUESS (confidence: low)
    int m_iAC;  // src: GUESS (confidence: low)
    int m_iB0;  // src: GUESS (confidence: low)
};

void Sound_008852a0::Kill()
{
    Stop();
    m_kPart.Clear();
    m_b9C = false;
    m_bA4 = false;
    m_iA8 = 0;
    m_iB0 = -1;
    m_iAC = 0;
    g_kPool_008852a0.Free(this);
}
