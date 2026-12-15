// Maps a screen position (pixels, or 0..1 of the screen when bNormalized) to a point between two
// corners of a view's mapped area, if it falls inside the view's horizontal span.

// src: GUESS (confidence: low)
struct Point2_005dc160
{
    // src: GUESS (confidence: low)
    Point2_005dc160(float fX, float fY) : x(fX), y(fY) {}
    float x;
    float y;
};

// src: GUESS (confidence: low)
struct Corner_005dc160
{
    float x;
    float y;
    float z;
};

// src: GUESS (confidence: low)
class ScreenView_005dc160
{
public:
    bool ScreenToView(float fX, float fY, Point2_005dc160& kOut, bool bNormalized) const;

    unsigned char m_pad0[0x100];
    // src: GUESS (confidence: low)
    unsigned int m_uiScreenWidth;   // +0x100
    // src: GUESS (confidence: low)
    unsigned int m_uiScreenHeight;  // +0x104
    unsigned int m_ui108;
    // src: GUESS (confidence: low)
    unsigned int m_uiLeft;          // +0x10c
    // src: GUESS (confidence: low)
    unsigned int m_uiWidth;         // +0x110
    unsigned char m_pad114[0x18];
    // src: GUESS (confidence: low)
    Corner_005dc160 m_kTopLeft;     // +0x12c
    unsigned char m_pad138[0xc];
    // src: GUESS (confidence: low)
    Corner_005dc160 m_kBottomRight; // +0x144
};

// src: GUESS (confidence: low) [0x005dc160]
bool ScreenView_005dc160::ScreenToView(float fX, float fY, Point2_005dc160& kOut, bool bNormalized) const
{
    if (bNormalized)
    {
        fX = (float)m_uiScreenWidth * fX;
        fY = (float)m_uiScreenHeight * fY;
    }

    const float fLeft = (float)m_uiLeft;
    if (fX < fLeft || fX > (float)(m_uiWidth + m_uiLeft))
        return false;

    const float fTop = m_kBottomRight.y;
    kOut = Point2_005dc160(
        (m_kBottomRight.x - m_kTopLeft.x) * ((fX - fLeft) / (float)m_uiWidth) + m_kTopLeft.x,
        (m_kTopLeft.y - fTop) * (fY / (float)m_uiScreenHeight) + fTop);
    return true;
}
