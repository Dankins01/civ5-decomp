// src: GUESS (confidence: low)
struct Buffer_006a0370 {
    int m_i00;  // src: GUESS (confidence: low)
    char* m_szText;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Label_006a0370 {
public:
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);
    int m_ai00[93];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Image_006a0370 {
public:
    // src: GUESS (confidence: low) [0x00699fd0]
    void SetOffset(float fX, float fY);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Edit_006a0370 {
public:
    void Clear();
private:
    int m_ai00[16];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_ai44[22];  // src: GUESS (confidence: low)
    Buffer_006a0370* m_pkBuffer;  // src: GUESS (confidence: low)
    int m_iA0;  // src: GUESS (confidence: low)
    int m_iCursor;  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low)
    float m_fWidth;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_aiB4[3];  // src: GUESS (confidence: low)
    Label_006a0370 m_kLabel;  // src: GUESS (confidence: low)
    Image_006a0370 m_kCursor;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006a0370]
void Edit_006a0370::Clear()
{
    m_pkBuffer->m_szText[0] = 0;
    m_iFirst = 0;
    m_iCursor = 0;
    m_fX = 0.0f;
    m_fWidth = 0.0f;
    m_pkBuffer->m_iLength = 0;
    m_kLabel.SetText(m_pkBuffer->m_szText);
    m_kCursor.SetOffset(m_fX, 0.0f);
    m_uiFlags &= ~0x10000000;
}
