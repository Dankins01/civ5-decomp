// c5d-cflags: -/EHsc -/GL
// Sets the size that a control was made for, and its real size too when that follows it.
// src: GUESS (confidence: low)
struct Size_006a7e00
{
    __forceinline void Set(float fWidth, float fHeight)
    {
        m_fWidth = fWidth;
        m_fHeight = fHeight;
    }
    float m_fWidth;  // src: GUESS (confidence: low)
    float m_fHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Control_006a7e00
{
public:
    // src: GUESS (confidence: low) [0x006a7e40]
    void SetGridSize(float fWidth, float fHeight);
private:
    // src: GUESS (confidence: low) [0x006a60c0]
    void Refresh();
    char m_ac00[0x40];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    char m_ac44[0x74];  // src: GUESS (confidence: low)
    Size_006a7e00 m_kGridSize;  // src: GUESS (confidence: low)
    Size_006a7e00 m_kSize;  // src: GUESS (confidence: low)
};

void Control_006a7e00::SetGridSize(float fWidth, float fHeight)
{
    m_kGridSize.Set(fWidth, fHeight);
    if (m_uiFlags & 0x800000)
        m_kSize = m_kGridSize;
    Refresh();
}
