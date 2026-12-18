// Flushes both pending pairs: each one marked dirty gets its value reset to 0 and loses the mark.
// Returns whether any was flushed.

// src: GUESS (confidence: low)
struct Pair_006211a0
{
    // src: GUESS (confidence: low) [0x006211a0]
    void SetVal(char cValue);

    // src: GUESS (confidence: low)
    void* m_apItems[2];
};

// src: GUESS (confidence: low)
class PairOwner_006273e0
{
public:
    // src: GUESS (confidence: low) [0x006273e0]
    bool FlushAll();

    // src: GUESS (confidence: low)
    bool Flush(int i)
    {
        if (m_abDirty[i])
        {
            m_akPairs[i].SetVal(0);
            m_abDirty[i] = false;
            return true;
        }
        return false;
    }

    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    Pair_006211a0 m_akPairs[2];
    // src: GUESS (confidence: low)
    int m_ai18[3];
    // src: GUESS (confidence: low)
    bool m_abDirty[2];
};

bool PairOwner_006273e0::FlushAll()
{
    bool bAny = false;
    for (int i = 0; i < 2; ++i)
        bAny |= Flush(i);
    return bAny;
}
