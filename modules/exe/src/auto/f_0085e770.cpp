// src: GUESS (confidence: low)
class Queue_0085e770 {
public:
    // src: GUESS (confidence: low) [0x00824dc0]
    void UnlockFirst(int iHandle, int iOffset, int iSize);
    // src: GUESS (confidence: low) [0x00824f60]
    void UnlockSecond(int iHandle, int iOffset, int iSize);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Queue_0085e770* g_pkQueue_0085e770;
// src: GUESS (confidence: low)
class Buffer_0085e770 {
public:
    // src: GUESS (confidence: low) [0x0085e770]
    void Unlock();
private:
    void* m_pFirst;  // src: GUESS (confidence: low)
    void* m_pSecond;  // src: GUESS (confidence: low)
    int m_ai8[41];  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iB4;  // src: GUESS (confidence: low)
    int m_iFirstSize;  // src: GUESS (confidence: low)
    int m_iSecondSize;  // src: GUESS (confidence: low)
};

void Buffer_0085e770::Unlock()
{
    if (m_pFirst)
    {
        g_pkQueue_0085e770->UnlockFirst(m_iFirst, 0, m_iFirstSize);
        m_pFirst = 0;
    }
    if (m_pSecond)
    {
        g_pkQueue_0085e770->UnlockSecond(m_iSecond, 0, m_iSecondSize);
        m_pSecond = 0;
    }
}
