// src: GUESS (confidence: low)
class BitSet_0086db10 {
public:
    BitSet_0086db10(unsigned int uiValue)
    {
        Clear();
        m_auiBits[0] = uiValue;
    }
    void Clear()
    {
        for (int i = 3; 0 <= i; --i)
            m_auiBits[i] = 0;
    }
    // src: GUESS (confidence: low) [0x0086d4a0]
    bool operator!=(const BitSet_0086db10& kOther) const;
private:
    unsigned int m_auiBits[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0086cbe0]
BitSet_0086db10 And_0086db10(const BitSet_0086db10& kFirst, const BitSet_0086db10& kSecond);
// src: GUESS (confidence: low)
struct Entry_0086db10 {
    int m_ai0[37];  // src: GUESS (confidence: low)
    BitSet_0086db10 m_kBits;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_0086db10 {
public:
    // src: GUESS (confidence: low) [0x0086db10]
    bool IsActive(int iEntry);
private:
    // src: GUESS (confidence: low) [0x0086ce40]
    Entry_0086db10* Find(int iEntry);
    int m_ai0[645];  // src: GUESS (confidence: low)
    BitSet_0086db10 m_kActive;  // src: GUESS (confidence: low)
};

bool Table_0086db10::IsActive(int iEntry)
{
    Entry_0086db10* pkEntry = Find(iEntry);
    if (!pkEntry)
        return false;
    return And_0086db10(pkEntry->m_kBits, m_kActive) != BitSet_0086db10(0);
}
