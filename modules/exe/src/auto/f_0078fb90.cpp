// src: GUESS (confidence: low)
class Switch_0078fb90
{
public:
    // src: GUESS (confidence: low) [0x0078fb90]
    void Set();

private:
    // src: GUESS (confidence: low) [0x0078fac0]
    void Apply();

    int m_i0;   // src: GUESS (confidence: low)
    int m_iOn;  // src: GUESS (confidence: low)
};

void Switch_0078fb90::Set()
{
    m_iOn = 1;
    Apply();
}
