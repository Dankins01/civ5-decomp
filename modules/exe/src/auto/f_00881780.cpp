// src: GUESS (confidence: low)
class Buffer_00881780 {
public:
    // src: GUESS (confidence: low) [0x0087edd0]
    void Resize(int iCount);
};
// src: GUESS (confidence: low)
class Batch_00881780 {
public:
    // src: GUESS (confidence: low) [0x00881780]
    bool Open(int iOwner);
private:
    // src: GUESS (confidence: low) [0x008816b0]
    void Close();
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_ai0[25];  // src: GUESS (confidence: low)
    Buffer_00881780 m_kBuffer;  // src: GUESS (confidence: low)
};

bool Batch_00881780::Open(int iOwner)
{
    Close();
    m_iOwner = iOwner;
    m_kBuffer.Resize(50);
    return true;
}
