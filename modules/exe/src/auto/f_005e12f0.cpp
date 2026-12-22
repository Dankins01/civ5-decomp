// src: GUESS (confidence: low)
class Pool_005e12f0 {
public:
    // src: GUESS (confidence: low) [0x005e0bd0]
    void Free(int iBlock);
};
// src: GUESS (confidence: low) [0x018915b0]
extern Pool_005e12f0 g_kPool_005e12f0;

// src: GUESS (confidence: low)
class Holder_005e12f0 {
public:
    // src: GUESS (confidence: low) [0x005e12f0]
    void Release();
private:
    int m_iReleased;  // src: GUESS (confidence: low)
    int m_ai0[6];  // src: GUESS (confidence: low)
    int m_iBlock;  // src: GUESS (confidence: low)
};

void Holder_005e12f0::Release()
{
    if (m_iBlock)
    {
        g_kPool_005e12f0.Free(m_iBlock);
        ++m_iReleased;
        m_iBlock = 0;
    }
}
