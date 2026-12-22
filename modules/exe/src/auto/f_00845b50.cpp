// src: GUESS (confidence: low) [0x0083f1a0]
void RemoveId_00845b50(void* pData);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_00845b50(void* pBlock);

// src: GUESS (confidence: low)
class Part_00845b50 {
public:
    // src: GUESS (confidence: low) [0x00480fe0]
    void Clear();
private:
    int m_ai0[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_00845b50 {
public:
    // src: GUESS (confidence: low) [0x00845b50]
    bool Close();
private:
    int m_i0;  // src: GUESS (confidence: low)
    Part_00845b50 m_kFirst;  // src: GUESS (confidence: low)
    Part_00845b50 m_kSecond;  // src: GUESS (confidence: low)
    void* m_pData;  // src: GUESS (confidence: low)
};

bool Buffer_00845b50::Close()
{
    if (m_pData)
    {
        RemoveId_00845b50(m_pData);
        FStringFree_00845b50(m_pData);
        m_pData = 0;
    }
    m_kFirst.Clear();
    m_kSecond.Clear();
    return true;
}
