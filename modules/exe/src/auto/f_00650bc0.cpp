// src: GUESS (confidence: low)
class Buffer_00650bc0 {
public:
    // src: GUESS (confidence: low) [0x005ca620]
    void Reserve(unsigned int uiCount);
    int m_ai0[4];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Writer_00650bc0 {
public:
    // src: GUESS (confidence: low) [0x00650bc0]
    void Open();
private:
    // src: GUESS (confidence: low) [0x00650ac0]
    void Close();
    int m_ai0[9];  // src: GUESS (confidence: low)
    Buffer_00650bc0 m_kBuffer;  // src: GUESS (confidence: low)
};

void Writer_00650bc0::Open()
{
    Close();
    Buffer_00650bc0* pkBuffer = &m_kBuffer;
    pkBuffer->Reserve(0x2000);
    pkBuffer->m_uiFlags |= 1;
}
