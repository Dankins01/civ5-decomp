// Finds the rectangle that contains a point and returns its id.

// src: GUESS (confidence: low)
struct Point_0044d960
{
    // src: GUESS (confidence: medium)
    float x;
    // src: GUESS (confidence: medium)
    float y;
};

// src: GUESS (confidence: low)
struct Rect_0044d960
{
    // src: GUESS (confidence: low)
    int m_iId;                          // +0x00
    // src: GUESS (confidence: medium)
    float m_fX;                         // +0x04
    // src: GUESS (confidence: medium)
    float m_fY;                         // +0x08
    // src: GUESS (confidence: medium)
    float m_fWidth;                     // +0x0c
    // src: GUESS (confidence: medium)
    float m_fHeight;                    // +0x10
};

// src: GUESS (confidence: low)
struct Host_0044d960
{
    char m_pad00[0x8c];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Rect_0044d960* m_pRects;            // +0x8c
    // src: GUESS (confidence: low)
    unsigned int m_uiNumRects;          // +0x90

    // src: GUESS (confidence: medium) [0x0044d960]
    bool HitTest(const Point_0044d960& kPoint, int* piId) const;
};

bool Host_0044d960::HitTest(const Point_0044d960& kPoint, int* piId) const
{
    for (unsigned int i = 0; i < m_uiNumRects; ++i)
    {
        const Rect_0044d960& kRect = m_pRects[i];
        float fX = kRect.m_fX;
        float fY = kRect.m_fY;
        if (kPoint.x >= fX && kPoint.x <= fX + kRect.m_fWidth && kPoint.y >= fY
            && kPoint.y <= fY + kRect.m_fHeight)
        {
            *piId = kRect.m_iId;
            return true;
        }
    }
    return false;
}
