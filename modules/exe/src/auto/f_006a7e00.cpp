// src: GUESS (confidence: low)
struct Size_006a7e00 {
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Control_006a7e00 {
public:
    // src: GUESS (confidence: low) [0x006a7e00]
    void SetSize(Size_006a7e00 kSize);
private:
    // src: GUESS (confidence: low) [0x006a60c0]
    void Refresh();
    int m_ai0[16];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_ai44[29];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    int m_iFullWidth;  // src: GUESS (confidence: low)
    int m_iFullHeight;  // src: GUESS (confidence: low)
};

void Control_006a7e00::SetSize(Size_006a7e00 kSize)
{
    m_iWidth = kSize.m_iWidth;
    m_iHeight = kSize.m_iHeight;
    if (m_uiFlags & 0x800000)
    {
        m_iFullWidth = kSize.m_iWidth;
        m_iFullHeight = kSize.m_iHeight;
    }
    Refresh();
}
