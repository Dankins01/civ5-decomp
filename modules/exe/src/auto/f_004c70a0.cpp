// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_004c70a0(void* pBlock);

// src: GUESS (confidence: low)
class Buffer_004c70a0 {
public:
    // src: GUESS (confidence: low) [0x004c70a0]
    void Close();
private:
    // src: GUESS (confidence: low) [0x004c2810]
    void Reset();
    int m_iOpen;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int m_aiC[2];  // src: GUESS (confidence: low)
    int m_iUsed;  // src: GUESS (confidence: low)
    int m_ai18[2];  // src: GUESS (confidence: low)
    int m_iPosition;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    void* m_pData;  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
};

void Buffer_004c70a0::Close()
{
    if (m_iOpen)
    {
        m_iSize = 0;
        if (m_pData)
            FStringFree_004c70a0(m_pData);
        m_iUsed = 0;
        m_iCount = 0;
        m_iPosition = 0;
        m_iOpen = 0;
        Reset();
    }
}
