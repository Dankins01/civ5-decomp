// src: GUESS (confidence: low)
class Calls_005066b0 {
public:
    // src: GUESS (confidence: low) [0x00503cc0]
    void RunAll();
private:
    int m_ai0[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queues_005066b0 {
public:
    // src: GUESS (confidence: low) [0x0059cb90]
    void RunAll();
private:
    int m_ai0[49];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Events_005066b0 {
    void RunAll()
    {
        m_kFirst.RunAll();
        m_kSecond.RunAll();
        m_kThird.RunAll();
    }
    Calls_005066b0 m_kFirst;  // src: GUESS (confidence: low)
    Queues_005066b0 m_kSecond;  // src: GUESS (confidence: low)
    Calls_005066b0 m_kThird;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Screen_005066b0 {
public:
    // src: GUESS (confidence: low) [0x005066b0]
    void Update();
private:
    // src: GUESS (confidence: low) [0x00505790]
    void UpdateInner();
    int m_i0;  // src: GUESS (confidence: low)
    Events_005066b0 m_kEvents;  // src: GUESS (confidence: low)
};

void Screen_005066b0::Update()
{
    m_kEvents.RunAll();
    UpdateInner();
}
