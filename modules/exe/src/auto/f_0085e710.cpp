// src: GUESS (confidence: low)
class Queue_0085e710 {
public:
    // src: GUESS (confidence: low) [0x00821ba0]
    void* LockFirst(int iHandle, int iFlags);
    // src: GUESS (confidence: low) [0x00821bc0]
    void* LockSecond(int iHandle, int iFlags);
    // src: GUESS (confidence: low) [0x00824dc0]
    void UnlockFirst(int iHandle, int iOffset, int iSize);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Queue_0085e710* g_pkQueue_0085e710;
// src: GUESS (confidence: low)
class Buffer_0085e710 {
public:
    // src: GUESS (confidence: low) [0x0085e710]
    bool Lock();
private:
    void* m_pFirst;  // src: GUESS (confidence: low)
    void* m_pSecond;  // src: GUESS (confidence: low)
    int m_ai8[41];  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
};

bool Buffer_0085e710::Lock()
{
    m_pFirst = g_pkQueue_0085e710->LockFirst(m_iFirst, 0);
    if (m_pFirst)
    {
        m_pSecond = g_pkQueue_0085e710->LockSecond(m_iSecond, 0);
        if (m_pSecond == 0)
        {
            g_pkQueue_0085e710->UnlockFirst(m_iFirst, 0, 0);
            return false;
        }
        return true;
    }
    return false;
}
