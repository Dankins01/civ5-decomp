// src: GUESS (confidence: low)
class Panel_006c5c20 {
public:
    // src: GUESS (confidence: low) [0x006c5c20]
    void SetSize(int iX, int iY, int iZ);
private:
    // src: GUESS (confidence: low) [0x006c5730]
    void Layout();
    int m_ai0[39];  // src: GUESS (confidence: low)
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};

void Panel_006c5c20::SetSize(int iX, int iY, int iZ)
{
    m_iX = iX;
    m_iY = iY;
    m_iZ = iZ;
    Layout();
}
