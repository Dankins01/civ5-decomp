// src: GUESS (confidence: low)
class PartA_00652060 {
public:
    // src: GUESS (confidence: low) [0x00651d60]
    void Clear();
private:
    int m_ai0[11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PartB_00652060 {
public:
    // src: GUESS (confidence: low) [0x004f0e50]
    void Clear();
private:
    int m_ai0[153];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PartC_00652060 {
public:
    // src: GUESS (confidence: low) [0x004f9db0]
    void Clear();
private:
    int m_ai0[36];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PartD_00652060 {
public:
    // src: GUESS (confidence: low) [0x004ef3c0]
    void Clear();
private:
    int m_ai0[1];  // src: GUESS (confidence: low)
};
struct Task_00652060;
// src: GUESS (confidence: low)
class Queue_00652060 {
public:
    // src: GUESS (confidence: low) [0x008255b0]
    int DeleteTask(Task_00652060* pkTask);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Queue_00652060* g_pkQueue_00652060;
// src: GUESS (confidence: low)
class Pool_00652060 {
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Add(int iHandle);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Pool_00652060 g_kPool_00652060;
// src: GUESS (confidence: low) [0x00c26854]
extern int g_iHandle_00652060;

// src: GUESS (confidence: low)
class Scene_00652060 {
public:
    // src: GUESS (confidence: low) [0x00652060]
    void Shutdown();
private:
    Task_00652060* m_pkTask;  // src: GUESS (confidence: low)
    PartA_00652060 m_kA;  // src: GUESS (confidence: low)
    PartB_00652060 m_kB;  // src: GUESS (confidence: low)
    PartC_00652060 m_kC;  // src: GUESS (confidence: low)
    PartD_00652060 m_kD;  // src: GUESS (confidence: low)
};

void Scene_00652060::Shutdown()
{
    m_kA.Clear();
    m_kB.Clear();
    m_kC.Clear();
    m_kD.Clear();
    g_pkQueue_00652060->DeleteTask(m_pkTask);
    g_kPool_00652060.Add(g_iHandle_00652060);
}
