// c5d-cflags: -/GL
// Swaps the red and blue channels of every image in place (CopySwapRedBlue, f_0082eb40.cpp).

// src: GUESS (confidence: low) [0x0082eb40]
void CopySwapRedBlue_0082eb40(unsigned int* pDest, const unsigned int* pSource, unsigned int uiBytes);

// src: GUESS (confidence: low)
struct Image_0082f4b0
{
    // src: GUESS (confidence: low)
    unsigned int m_uiRows;      // +0x00
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    unsigned int m_uiPitch;     // +0x08
    // src: GUESS (confidence: low)
    unsigned int* m_puiPixels;  // +0x0c
    // src: GUESS (confidence: low)
    int m_ai10[7];
};

// src: GUESS (confidence: low)
class ImageSet_0082f4b0
{
public:
    // src: GUESS (confidence: low) [0x0082f4b0]
    void SwapRedBlue();

    char m_pad00[0x38];
    // src: GUESS (confidence: low)
    Image_0082f4b0 m_akImages[17];  // +0x38
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;         // +0x324
};

void ImageSet_0082f4b0::SwapRedBlue()
{
    for (unsigned int i = 0; i < m_uiCount; ++i)
    {
        unsigned int uiBytes = m_akImages[i].m_uiPitch;
        uiBytes *= m_akImages[i].m_uiRows;
        CopySwapRedBlue_0082eb40(m_akImages[i].m_puiPixels, m_akImages[i].m_puiPixels, uiBytes);
    }
}
