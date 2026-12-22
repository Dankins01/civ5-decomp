// src: GUESS (confidence: low)
class Queue_0053e880 {
public:
    // src: GUESS (confidence: low) [0x0082a0f0]
    void Release(int iHandle);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Queue_0053e880* g_pkQueue_0053e880;

// src: GUESS (confidence: low)
class Table_0053e880 {
public:
    // src: GUESS (confidence: low) [0x0053e880]
    void Unlock();
private:
    // src: GUESS (confidence: low) [0x0053e010]
    void Prepare();
    unsigned char m_pad[0xfea4];  // src: GUESS (confidence: low)
    bool m_bLocked;  // src: GUESS (confidence: low)
    int m_ifea8;  // src: GUESS (confidence: low)
    int m_iHandle;  // src: GUESS (confidence: low)
};

void Table_0053e880::Unlock()
{
    if (m_bLocked)
    {
        Prepare();
        g_pkQueue_0053e880->Release(m_iHandle);
        m_iHandle = 0;
        m_bLocked = false;
    }
}
