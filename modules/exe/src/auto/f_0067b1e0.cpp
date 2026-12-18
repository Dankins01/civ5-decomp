// Records the value in a new trace entry when it is below the limit at +8.

// src: GUESS (confidence: low) [0x0067b080]
void* AllocTrace_0067b080();

// src: GUESS (confidence: low) [0x0067b1e0]
class TraceLimit_0067b1e0
{
public:
    // src: GUESS (confidence: low) [0x0067b1e0]
    void TraceIfBelow(unsigned int value);

    // src: GUESS (confidence: low)
    int m_field00;
    // src: GUESS (confidence: low)
    int m_field04;
    // src: GUESS (confidence: low)
    unsigned int m_limit;
};

void TraceLimit_0067b1e0::TraceIfBelow(unsigned int value)
{
    if (m_limit > value)
        *static_cast<unsigned int*>(AllocTrace_0067b080()) = value;
}
