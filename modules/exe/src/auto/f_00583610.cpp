// src: GUESS (confidence: low) [0x02ea142c]
extern int g_iWidth_00583610;
// src: GUESS (confidence: low) [0x02ea1428]
extern int g_iHeight_00583610;

// src: GUESS (confidence: low)
class View_00583610 {
public:
    // src: GUESS (confidence: low) [0x00583610]
    void Refresh(bool bForce);
private:
    // src: GUESS (confidence: low) [0x00582930]
    void Resize(int iWidth, int iHeight, int iFlags);
    // src: GUESS (confidence: low) [0x0057d810]
    void Update(bool bA, bool bB, bool bC, bool bForce, int iFlags);
    int m_ai0[15];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    char m_ac44[0x5fa4];  // src: GUESS (confidence: low)
    bool m_bA;  // src: GUESS (confidence: low)
    bool m_bB;  // src: GUESS (confidence: low)
    bool m_bC;  // src: GUESS (confidence: low)
};

void View_00583610::Refresh(bool bForce)
{
    if (m_iWidth != g_iWidth_00583610 || m_iHeight != g_iHeight_00583610)
        Resize(g_iWidth_00583610, g_iHeight_00583610, 0);
    Update(m_bA, m_bB, m_bC, bForce, 0);
}
