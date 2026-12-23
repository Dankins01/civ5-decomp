// src: GUESS (confidence: low)
struct Entry_00860470 {
    int m_i00;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x008602c0]
void __stdcall FinishItem_00860470(int iEntry);
// src: GUESS (confidence: low)
class Builder_00860020 {
public:
    void Set_00860470(int iValue);
    // src: GUESS (confidence: low) [0x00860020]
    void FinishEntry(int iList);
    int m_ai00[2];  // src: GUESS (confidence: low)
    Entry_00860470* m_pkEntries;  // src: GUESS (confidence: low)
    int m_ai0C[46];  // src: GUESS (confidence: low)
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_iD;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00860470]
void Builder_00860020::Set_00860470(int iValue)
{
    if (m_iD != iValue)
    {
        m_iD = iValue;
        if (m_pkEntries[m_iC].m_uiCount > 0)
        {
            FinishEntry(m_iC);
            FinishItem_00860470(m_iC);
        }
    }
}
