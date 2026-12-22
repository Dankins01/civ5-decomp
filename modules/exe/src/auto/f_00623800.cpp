// src: GUESS (confidence: low)
class KeyList_00623800 {
public:
    // src: GUESS (confidence: low) [0x00623800]
    bool Add(const int& iKey);
private:
    // src: GUESS (confidence: low) [0x00621b10]
    bool Has(const int& iKey) const;
    // src: GUESS (confidence: low) [0x00622fa0]
    void Insert(int iAt, const int& iKey);
    int m_i0;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};

bool KeyList_00623800::Add(const int& iKey)
{
    if (!Has(iKey))
    {
        Insert(m_iCount, iKey);
        return true;
    }
    return false;
}
