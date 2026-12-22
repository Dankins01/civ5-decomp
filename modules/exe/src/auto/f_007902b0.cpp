// src: GUESS (confidence: low)
class Cache_007902b0
{
public:
    // src: GUESS (confidence: low) [0x007902b0]
    void Refresh();

private:
    // src: GUESS (confidence: low) [0x007900d0]
    int Compute();

    int m_ai0[4];   // src: GUESS (confidence: low)
    int m_iValue;   // src: GUESS (confidence: low)
};

// Works the value out again and keeps it.
void Cache_007902b0::Refresh()
{
    m_iValue = Compute();
}
