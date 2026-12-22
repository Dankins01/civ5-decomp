// src: GUESS (confidence: low)
class Queues_0059ce20 {
public:
    // src: GUESS (confidence: low) [0x0059cb90]
    void RunAll();
private:
    int m_ai0[49];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Child_0059ce20 {
public:
    // src: GUESS (confidence: low) [0x0059f600]
    void Update();
};
// src: GUESS (confidence: low)
class Panel_0059ce20 {
public:
    // src: GUESS (confidence: low) [0x0059ce20]
    void Update();
private:
    int m_i0;  // src: GUESS (confidence: low)
    Queues_0059ce20 m_kQueues;  // src: GUESS (confidence: low)
    Child_0059ce20* m_pkChild;  // src: GUESS (confidence: low)
};

void Panel_0059ce20::Update()
{
    if (m_pkChild)
    {
        m_kQueues.RunAll();
        m_pkChild->Update();
    }
}
