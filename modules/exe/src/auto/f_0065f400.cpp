// src: GUESS (confidence: low)
class Object_0065f2c0 {
public:
    void PassHandlers();  // src: GUESS (confidence: low) [0x0065f2c0]
    void Restart();

    char m_ac00000[0x225];  // src: GUESS (confidence: low)
    bool m_bRunning;  // src: GUESS (confidence: low)
    char m_ac00226[2];  // src: GUESS (confidence: low)
    int m_i228;  // src: GUESS (confidence: low)
    char m_ac0022c[0x4009c];  // src: GUESS (confidence: low)
    int m_iCurrent;  // src: GUESS (confidence: low)
    int m_i402cc;  // src: GUESS (confidence: low)
    int m_i402d0;  // src: GUESS (confidence: low)
    int m_i402d4;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0065f400]
void Object_0065f2c0::Restart() {
    m_iCurrent = 0xfffffff;
    m_i402d4 = 0;
    m_i402cc = 0;
    m_i228 = 0;
    PassHandlers();
    m_bRunning = false;
}
