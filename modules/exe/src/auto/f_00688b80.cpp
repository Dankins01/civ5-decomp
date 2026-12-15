// Works out the rectangle that covers the nine rectangles at the current read position of a
// byte buffer. Rectangles are stored as {width, height, x, y}, and so is the result.

// src: GUESS (confidence: low)
struct SizedRect_00688b80
{
    // src: GUESS (confidence: low)
    float m_fWidth;
    // src: GUESS (confidence: low)
    float m_fHeight;
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
};

// src: GUESS (confidence: low)
class RectStream_00688b80
{
public:
    void GetBounds(SizedRect_00688b80* pOut);

    unsigned char m_pad000[0x134];
    // src: GUESS (confidence: low)
    unsigned char* m_pBuffer;               // +0x134
    // src: GUESS (confidence: low)
    int m_iEnd;                             // +0x138
    // src: GUESS (confidence: low)
    int m_iSize;                            // +0x13c
};

// src: GUESS (confidence: low) [0x00688b80]
void RectStream_00688b80::GetBounds(SizedRect_00688b80* pOut)
{
    const SizedRect_00688b80* pRects = (const SizedRect_00688b80*)(m_pBuffer + (m_iEnd - m_iSize));
    float fMinX = pRects[0].m_fX;
    float fMinY = pRects[0].m_fY;
    float fMaxX = pRects[0].m_fWidth + fMinX;
    float fMaxY = pRects[0].m_fHeight + fMinY;
    for (int i = 0; i < 8; ++i)
    {
        const SizedRect_00688b80& kRect = pRects[i + 1];
        fMinX = kRect.m_fX > fMinX ? fMinX : kRect.m_fX;
        fMinY = kRect.m_fY > fMinY ? fMinY : kRect.m_fY;
        fMaxX = fMaxX > kRect.m_fWidth + kRect.m_fX ? fMaxX : kRect.m_fWidth + kRect.m_fX;
        fMaxY = fMaxY > kRect.m_fHeight + kRect.m_fY ? fMaxY : kRect.m_fHeight + kRect.m_fY;
    }
    pOut->m_fWidth = fMaxX - fMinX;
    pOut->m_fHeight = fMaxY - fMinY;
    pOut->m_fX = fMinX;
    pOut->m_fY = fMinY;
}
