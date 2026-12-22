// src: GUESS (confidence: low)
class Queue_0078b680 {
public:
    // src: GUESS (confidence: low) [0x0078a760]
    int& Front();
    void PopFront()
    {
        if (m_uiSize != 0)
        {
            ++m_uiOffset;
            if (m_uiMapSize * 4 <= m_uiOffset)
                m_uiOffset = 0;
            if (--m_uiSize == 0)
                m_uiOffset = 0;
        }
    }
    bool IsEmpty() const { return m_uiSize == 0; }
private:
    int m_ai0[5];  // src: GUESS (confidence: low)
    unsigned int m_uiMapSize;  // src: GUESS (confidence: low)
    unsigned int m_uiOffset;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_0078b680 {
public:
    // src: GUESS (confidence: low) [0x0078b680]
    bool PopMessage(int& iMessage);
private:
    int m_ai0[680];  // src: GUESS (confidence: low)
    Queue_0078b680 m_kQueue;  // src: GUESS (confidence: low)
};

bool Owner_0078b680::PopMessage(int& iMessage)
{
    bool bFound = false;
    if (!m_kQueue.IsEmpty())
    {
        iMessage = m_kQueue.Front();
        m_kQueue.PopFront();
        bFound = true;
    }
    return bFound;
}
