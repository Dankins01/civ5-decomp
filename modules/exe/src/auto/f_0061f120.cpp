// src: GUESS (confidence: low) [0x0061f120]
void Callback_0061f120();
class Object_0061f120;
// src: GUESS (confidence: low)
struct Handler_0061f120 {
    Handler_0061f120(Object_0061f120* pkObject, void (*pfnCallback)()) : m_pkObject(pkObject), m_pfnCallback(pfnCallback) {}
    Object_0061f120* m_pkObject;  // src: GUESS (confidence: low)
    void (*m_pfnCallback)();
};
// src: GUESS (confidence: low)
class Queue_0061f120 {
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(int iItem, const Handler_0061f120& kHandler, int iPool);
private:
    int m_ai0[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_0061f120 {
public:
    // src: GUESS (confidence: low) [0x00645910]
    void Free(int iItem);
};
// src: GUESS (confidence: low) [0x02bf5728]
extern Pool_0061f120 g_kPool_0061f120;

// src: GUESS (confidence: low)
class Object_0061f120 {
public:
    // src: GUESS (confidence: low) [0x0061f120]
    void Free(int iItem);
private:
    int m_ai0[70];  // src: GUESS (confidence: low)
    Queue_0061f120 m_kQueue;  // src: GUESS (confidence: low)
    unsigned int m_bDeferred : 1;
};

void Object_0061f120::Free(int iItem)
{
    if (m_bDeferred)
        m_kQueue.Add(iItem, Handler_0061f120(this, Callback_0061f120), 0);
    else
        g_kPool_0061f120.Free(iItem);
}
