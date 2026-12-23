// src: GUESS (confidence: low)
class Target_00581060 {
public:
    void Open(int iMode, int iSize);
private:
    // src: GUESS (confidence: low) [0x00580e30]
    void Close();
    // src: GUESS (confidence: low) [0x0057d590]
    void Allocate(int iSize);
    // src: GUESS (confidence: low) [0x0057b8e0]
    int CreateBuffer(int iCount);
    int m_ai00[2];  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_ai14[0x17f3];  // src: GUESS (confidence: low)
    int m_iMode;  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00581060]
void Target_00581060::Open(int iMode, int iSize)
{
    if (m_i08 != 0 && iSize != m_iSize)
        Close();
    if (m_iMode != 2 && iSize == 0)
        iSize = 0x400;
    m_iMode = iMode;
    m_iSize = iSize;
    if (m_i08 == 0 && iMode != 2)
    {
        Allocate(iSize);
        if (m_i10 == 0)
            m_i10 = CreateBuffer(0x40);
    }
}
