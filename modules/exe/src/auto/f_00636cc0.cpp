// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
// Adds a time step to the object's clocks, updates it, and returns whether enough time has gone by to need a redraw.

// src: GUESS (confidence: low)
class Object_00636cc0
{
public:
    // src: GUESS (confidence: low) [0x00636cc0]
    bool Update(float fSeconds);
    // src: GUESS (confidence: low) [0x00636bd0]
    void UpdateItems();
    char m_pad00[0x20];
    float m_fTotal;      // +0x20, src: GUESS (confidence: low)
    float m_fWaiting;    // +0x24, src: GUESS (confidence: low)
    char m_pad28[0xc14dc];
    bool m_bRedraw : 1;  // +0xc1504, src: GUESS (confidence: low)
};

bool Object_00636cc0::Update(float fSeconds)
{
    m_fWaiting += fSeconds;
    m_fTotal += fSeconds;
    UpdateItems();
    m_bRedraw = m_fWaiting >= 0.001f;
    return m_bRedraw;
}
