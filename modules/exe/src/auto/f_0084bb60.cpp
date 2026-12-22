// src: GUESS (confidence: low) [0x0083f1a0]
void RemoveId_0084bb60(void* pBlock);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_0084bb60(void* pBlock);

// src: GUESS (confidence: low)
class Part_0084bb60 {
public:
    // src: GUESS (confidence: low) [0x00480fe0]
    void Clear();
};
// src: GUESS (confidence: low)
class Buffer_0084bb60 {
public:
    // src: GUESS (confidence: low) [0x0084bb60]
    bool Close();
private:
    int m_i0;  // src: GUESS (confidence: low)
    void* m_pData;  // src: GUESS (confidence: low)
    Part_0084bb60 m_kPart;  // src: GUESS (confidence: low)
};

bool Buffer_0084bb60::Close()
{
    if (m_pData)
    {
        RemoveId_0084bb60(m_pData);
        FStringFree_0084bb60(m_pData);
        m_pData = 0;
    }
    m_kPart.Clear();
    return true;
}
