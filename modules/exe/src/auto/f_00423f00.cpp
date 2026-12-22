// src: GUESS (confidence: low)
class Text_00423f00 {
public:
    // src: GUESS (confidence: low) [0x00423f00]
    void Attach(int* piHeader);
private:
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    int* m_piData;  // src: GUESS (confidence: low)
};

// The data starts right after a header of three numbers.
void Text_00423f00::Attach(int* piHeader)
{
    if (piHeader)
    {
        Release();
        m_piData = piHeader + 3;
    }
}
