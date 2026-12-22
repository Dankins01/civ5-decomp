// src: GUESS (confidence: low)
class Text_0045fd20 {
public:
    // src: GUESS (confidence: low) [0x0045fd20]
    void Grow(int iExtra);
private:
    // src: GUESS (confidence: low) [0x00460580]
    void SetLength(int iLength);
    char* m_pcData;  // src: GUESS (confidence: low)
};

// The length is kept two numbers before the characters.
void Text_0045fd20::Grow(int iExtra)
{
    if (iExtra > 0)
    {
        int iLength = reinterpret_cast<int*>(m_pcData)[-2];
        SetLength(iExtra);
        SetLength(iLength);
    }
}
