// src: GUESS (confidence: low)
class Tracker_007bc130 {
public:
    // src: GUESS (confidence: low) [0x007bc130]
    int Get();
private:
    // src: GUESS (confidence: low) [0x007bc090]
    int Compute(int* piValue);
    int m_ai0[25];  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};

// Nothing counted: answers 0.
int Tracker_007bc130::Get()
{
    if (m_iCount == 0)
        return 0;
    return Compute(&m_iFirst);
}
