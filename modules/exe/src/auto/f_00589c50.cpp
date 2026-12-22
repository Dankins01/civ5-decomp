// src: GUESS (confidence: low)
class State_00589c50 {
public:
    State_00589c50& operator=(const State_00589c50& kOther);
private:
    int m_ai0[54];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Copy_00589c50 {
public:
    // src: GUESS (confidence: low) [0x005958b0]
    void Set(const State_00589c50& kOther);
private:
    int m_ai0[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Cache_00589c50 {
public:
    // src: GUESS (confidence: low) [0x00589c50]
    void Capture();
private:
    int m_ai0[6660];  // src: GUESS (confidence: low)
    State_00589c50 m_kState;  // src: GUESS (confidence: low)
    State_00589c50 m_kSaved;  // src: GUESS (confidence: low)
    bool m_bSaved;  // src: GUESS (confidence: low)
    int m_i69C4;  // src: GUESS (confidence: low)
    Copy_00589c50 m_kCopy;  // src: GUESS (confidence: low)
    bool m_bCopied;  // src: GUESS (confidence: low)
};

void Cache_00589c50::Capture()
{
    if (!m_bSaved)
    {
        m_bSaved = true;
        m_kSaved = m_kState;
    }
    if (!m_bCopied)
    {
        m_bCopied = true;
        m_kCopy.Set(m_kSaved);
    }
}
