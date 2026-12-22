// src: GUESS (confidence: low)
struct Text_006a0ab0 {
    int m_i0;  // src: GUESS (confidence: low)
    const char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Label_006a0ab0 {
public:
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);
private:
    int m_ai0[93];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Image_006a0ab0 {
public:
    // src: GUESS (confidence: low) [0x00699fd0]
    void SetOffset(float fX, float fY);
private:
    int m_ai0[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Button_006a0ab0 {
public:
    // src: GUESS (confidence: low) [0x006a0ab0]
    bool Refresh();
private:
    // src: GUESS (confidence: low) [0x006a01c0]
    void Prepare();
    // src: GUESS (confidence: low) [0x006a0250]
    void Layout();
    int m_ai0[39];  // src: GUESS (confidence: low)
    Text_006a0ab0* m_pkText;  // src: GUESS (confidence: low)
    int m_aiA0[2];  // src: GUESS (confidence: low)
    float m_fA8;  // src: GUESS (confidence: low)
    float m_fAC;  // src: GUESS (confidence: low)
    int m_aiB0[4];  // src: GUESS (confidence: low)
    Label_006a0ab0 m_kLabel;  // src: GUESS (confidence: low)
    Image_006a0ab0 m_kImage;  // src: GUESS (confidence: low)
};

bool Button_006a0ab0::Refresh()
{
    Prepare();
    m_kLabel.SetText(m_pkText->m_szText);
    Layout();
    m_kImage.SetOffset(m_fAC + m_fA8, 0.0f);
    return true;
}
