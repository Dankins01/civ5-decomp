// Writes the four values at +0x48 into a new trace entry.

// src: GUESS (confidence: low) [0x005fde40]
void* AllocTrace_005fde40();

// src: GUESS (confidence: low) [0x0064f4d0]
class TraceSource_0064f4d0
{
public:
    // src: GUESS (confidence: low) [0x0064f4d0]
    void TraceValues() const;

    // src: GUESS (confidence: low)
    char m_pad00[0x48];
    // src: GUESS (confidence: low)
    int m_aiValues[4];
};

void TraceSource_0064f4d0::TraceValues() const
{
    int* pEntry = static_cast<int*>(AllocTrace_005fde40());
    pEntry[0] = m_aiValues[0];
    pEntry[1] = m_aiValues[1];
    pEntry[2] = m_aiValues[2];
    pEntry[3] = m_aiValues[3];
}
