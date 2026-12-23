// Sets how many entries a play order has (at most 16, -1 when the count is negative), puts them in
// order, shuffles them (f_00876040.cpp) and starts from the first.

// src: GUESS (confidence: low)
class PlayOrder_00876040
{
public:
    void Shuffle();              // src: GUESS (confidence: low) [0x00876040]
    void SetCount(int iCount);   // src: GUESS (confidence: low) [0x008760f0]

    int m_aiOrder[16];  // src: GUESS (confidence: low)
    int m_iNext;        // src: GUESS (confidence: low)
    int m_iCount;       // src: GUESS (confidence: low)
};

void PlayOrder_00876040::SetCount(int iCount)
{
    if (iCount < 0)
    {
        m_iCount = -1;
        return;
    }
    if ((unsigned int)iCount > 16)
        m_iCount = 16;
    else
        m_iCount = iCount;
    for (int i = 0; i < m_iCount; ++i)
        m_aiOrder[i] = i;
    Shuffle();
    m_iNext = 0;
}
