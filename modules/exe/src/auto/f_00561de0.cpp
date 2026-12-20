// Stores seven values in an unknown object.

// src: GUESS (confidence: low)
struct Host_00561de0
{
    char m_pad0000[0x13d0];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iValue13d0;
    // src: GUESS (confidence: low)
    int m_iValue13d4;
    // src: GUESS (confidence: low)
    int m_iValue13d8;
    // src: GUESS (confidence: low)
    int m_iValue13dc;
    // src: GUESS (confidence: low)
    int m_iValue13e0;
    // src: GUESS (confidence: low)
    int m_iValue13e4;
    // src: GUESS (confidence: low)
    int m_iValue13e8;

    // src: GUESS (confidence: low) [0x00561de0]
    void SetValues(int a, int b, int c, int d, int e, int f, int g);
};

void Host_00561de0::SetValues(int a, int b, int c, int d, int e, int f, int g)
{
    m_iValue13d4 = a;
    m_iValue13d8 = b;
    m_iValue13dc = c;
    m_iValue13d0 = d;
    m_iValue13e0 = e;
    m_iValue13e8 = g;
    m_iValue13e4 = f;
}
