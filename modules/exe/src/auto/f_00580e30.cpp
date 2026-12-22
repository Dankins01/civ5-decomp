// src: GUESS (confidence: low)
class Pool_00580e30 {
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Add(int iItem);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Pool_00580e30 g_kPool_00580e30;
// src: GUESS (confidence: low)
class Queue_00580e30 {
public:
    // src: GUESS (confidence: low) [0x0082a0d0]
    void Release(int iHandle);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Queue_00580e30* g_pkQueue_00580e30;

// src: GUESS (confidence: low)
class Target_00580e30 {
public:
    // src: GUESS (confidence: low) [0x00580e30]
    void Close();
private:
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_iHandle;  // src: GUESS (confidence: low)
};

void Target_00580e30::Close()
{
    g_kPool_00580e30.Add(m_iFirst);
    g_kPool_00580e30.Add(m_iSecond);
    g_pkQueue_00580e30->Release(m_iHandle);
    m_iFirst = 0;
    m_iSecond = 0;
    m_iHandle = 0;
}
