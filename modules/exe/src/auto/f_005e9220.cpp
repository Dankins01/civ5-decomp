// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Pool_005e9220 {
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Add(int iHandle);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Pool_005e9220 g_kPool_005e9220;
struct Task_005e9220;
// src: GUESS (confidence: low)
class Queue_005e9220 {
public:
    // src: GUESS (confidence: low) [0x008255b0]
    int DeleteTask(Task_005e9220* pkTask);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Queue_005e9220* g_pkQueue_005e9220;
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_005e9220(void* pBlock);
// src: GUESS (confidence: low)
class Entry_005e9220 {
public:
    // src: GUESS (confidence: low) [0x0082a120]
    ~Entry_005e9220();
    static void operator delete(void* pBlock) { FStringFree_005e9220(pBlock); }
};
// src: GUESS (confidence: low)
class Object_005e9220 {
public:
    // src: GUESS (confidence: low) [0x005e9220]
    void Close();
private:
    Entry_005e9220* m_pkEntry;  // src: GUESS (confidence: low)
    int m_iHandle;  // src: GUESS (confidence: low)
    Task_005e9220* m_pkTask;  // src: GUESS (confidence: low)
};

void Object_005e9220::Close()
{
    g_kPool_005e9220.Add(m_iHandle);
    m_iHandle = 0;
    if (m_pkTask)
    {
        g_pkQueue_005e9220->DeleteTask(m_pkTask);
        m_pkTask = 0;
    }
    if (m_pkEntry)
        delete m_pkEntry;
    m_pkEntry = 0;
}
