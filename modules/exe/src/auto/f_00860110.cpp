// Declared as in f_00860020.cpp, whose code this one leans on.
// src: GUESS (confidence: low)
class Builder_00860020 {
public:
    // src: GUESS (confidence: low) [0x00860110]
    void Flush();
    // src: GUESS (confidence: low) [0x00860020]
    void FinishEntry(int iEntry);
private:
    // src: GUESS (confidence: low) [0x0085e770]
    void Reset();
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_ai0[49];  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};

void Builder_00860020::Flush()
{
    if (m_iFirst && m_iSecond)
    {
        FinishEntry(m_iEntry);
        Reset();
    }
}
