// Adds a half-resolution 16-bit image into a full-resolution one over a rectangle.

// src: GUESS (confidence: low)
struct Rect_0083b790
{
    // src: GUESS (confidence: low)
    int m_iEndY;                // +0x0
    // src: GUESS (confidence: low)
    int m_iStartY;              // +0x4
    // src: GUESS (confidence: low)
    int m_i8;                   // +0x8
    // src: GUESS (confidence: low)
    int m_iEndX;                // +0xc
    // src: GUESS (confidence: low)
    int m_iStartX;              // +0x10
};

// src: GUESS (confidence: low)
class Accumulator_0083b790
{
public:
    // src: GUESS (confidence: low) [0x0083b790]
    void AddHalfResolution(const Rect_0083b790& kRect);

    // src: GUESS (confidence: low)
    unsigned int m_uiChannels;  // +0x0
    char m_pad04[8];
    // src: GUESS (confidence: low)
    int m_iSourcePitch;         // +0xc
    // src: GUESS (confidence: low)
    int m_iPitch;               // +0x10
    // src: GUESS (confidence: low)
    short* m_psSource;          // +0x14
    // src: GUESS (confidence: low)
    short* m_psDest;            // +0x18
};

void Accumulator_0083b790::AddHalfResolution(const Rect_0083b790& kRect)
{
    for (int y = kRect.m_iStartY; y != kRect.m_iEndY; ++y)
    {
        short* psDestRow = m_psDest + m_iPitch * y;
        short* psSourceRow = m_psSource + (y >> 1) * m_iSourcePitch;
        for (int x = kRect.m_iStartX; x != kRect.m_iEndX; ++x)
        {
            short* psDest = psDestRow + x * 4;
            const short* psSource = psSourceRow + (x >> 1) * 4;
            for (unsigned int c = 0; c < m_uiChannels; ++c)
                psDest[c] += psSource[c];
        }
    }
}
