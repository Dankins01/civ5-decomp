// src: GUESS (confidence: low)
class Lock_00835fb0 {
public:
    // src: GUESS (confidence: low) [0x0045e110]
    void Enter();
private:
    int m_ai0[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_00835fb0 {
public:
    // src: GUESS (confidence: low) [0x00835f20]
    void Add(int iValue);
};
// src: GUESS (confidence: low)
class Renderer_00835fb0 : public Lock_00835fb0 {
public:
    // src: GUESS (confidence: low) [0x00835fb0]
    void Add(int iValue);
private:
    Queue_00835fb0 m_kQueue;  // src: GUESS (confidence: low)
};

void Renderer_00835fb0::Add(int iValue)
{
    Enter();
    m_kQueue.Add(iValue);
}
