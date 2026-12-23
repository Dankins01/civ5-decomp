// src: GUESS (confidence: low) [0x00475740]
void ThrowTooLong_0044a470();
// src: GUESS (confidence: low) [0x0044b930]
char* Allocate_0044a470(unsigned int uiSize, void* pHint);

// src: GUESS (confidence: low)
class Buffer_0044a470 {
public:
    // src: GUESS (confidence: low) [0x0044a470]
    bool Buy(unsigned int uiSize);
private:
    int m_i0;  // src: GUESS (confidence: low)
    char* m_pcFirst;  // src: GUESS (confidence: low)
    char* m_pcLast;  // src: GUESS (confidence: low)
    char* m_pcEnd;  // src: GUESS (confidence: low)
};

bool Buffer_0044a470::Buy(unsigned int uiSize)
{
    m_pcFirst = 0;
    m_pcLast = 0;
    m_pcEnd = 0;
    if (uiSize == 0)
        return false;
    if (uiSize > 0xffffffff)
        ThrowTooLong_0044a470();
    else
    {
        m_pcFirst = Allocate_0044a470(uiSize, 0);
        m_pcLast = m_pcFirst;
        m_pcEnd = m_pcFirst + uiSize;
    }
    return true;
}
