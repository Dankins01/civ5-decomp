// Gives the overlay's seven states back.

// src: GUESS (confidence: low)
class Cache_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Release(int iHandle);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_004b8280 g_kCache_03fcf180;

// src: GUESS (confidence: low)
class Overlay_0053e010
{
public:
    // src: GUESS (confidence: low) [0x0053e010]
    void ReleaseStates();

private:
    char m_pad0000[0xfef0];
    // src: GUESS (confidence: low)
    int m_iHandleA;  // +0xfef0
    // src: GUESS (confidence: low)
    int m_iHandleB;  // +0xfef4
    // src: GUESS (confidence: low)
    int m_iHandleC;  // +0xfef8
    // src: GUESS (confidence: low)
    int m_iHandleD;  // +0xfefc
    // src: GUESS (confidence: low)
    int m_iHandleE;  // +0xff00
    // src: GUESS (confidence: low)
    int m_iHandleF;  // +0xff04
    // src: GUESS (confidence: low)
    int m_iHandleG;  // +0xff08
};

void Overlay_0053e010::ReleaseStates()
{
    g_kCache_03fcf180.Release(m_iHandleA);
    g_kCache_03fcf180.Release(m_iHandleB);
    g_kCache_03fcf180.Release(m_iHandleC);
    g_kCache_03fcf180.Release(m_iHandleD);
    g_kCache_03fcf180.Release(m_iHandleF);
    g_kCache_03fcf180.Release(m_iHandleG);
    g_kCache_03fcf180.Release(m_iHandleE);
    m_iHandleE = 0;
    m_iHandleF = 0;
    m_iHandleG = 0;
    m_iHandleA = 0;
    m_iHandleB = 0;
    m_iHandleC = 0;
    m_iHandleD = 0;
}
