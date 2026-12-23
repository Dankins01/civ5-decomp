// c5d-cflags: -/GL
// The next entry of a play order: -1 without one, 0 for an empty one. At the end the order is
// shuffled again (f_00876040.cpp), keeping the entry just played from coming first.

// src: GUESS (confidence: low)
struct Random_008757f0
{
    int GetBelow(int iLimit);  // src: GUESS (confidence: low) [0x004603a0]
};
// src: GUESS (confidence: low) [0x00885550]
Random_008757f0* GetRandom_008757f0();

// src: GUESS (confidence: low)
class PlayOrder_00876040
{
public:
    void Shuffle();  // src: GUESS (confidence: low) [0x00876040]
    int GetNext();   // src: GUESS (confidence: low) [0x00876140]

    int m_aiOrder[16];  // src: GUESS (confidence: low)
    int m_iNext;        // src: GUESS (confidence: low)
    int m_iCount;       // src: GUESS (confidence: low)
};

static inline void Swap(int& iA, int& iB)
{
    int iTemp = iA;
    iA = iB;
    iB = iTemp;
}

int PlayOrder_00876040::GetNext()
{
    if (m_iCount < 0)
        return -1;
    if (m_iCount == 0)
        return 0;
    int iEntry = m_aiOrder[m_iNext];
    if (m_iCount > 1)
    {
        ++m_iNext;
        if (m_iNext >= m_iCount)
        {
            Shuffle();
            m_iNext = 0;
            if (m_iCount > 2 && m_aiOrder[0] == iEntry)
            {
                int iOther = GetRandom_008757f0()->GetBelow(m_iCount - 1) + 1;
                Swap(m_aiOrder[0], m_aiOrder[iOther]);
            }
        }
    }
    return iEntry;
}
