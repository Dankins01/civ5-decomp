// src: GUESS (confidence: low)
struct Buffer_0060ae20 {
    int m_i0;  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0060ad60]
void Pack_0060ae20(const unsigned char* pucSource, int iSize, Buffer_0060ae20* pkBuffer);

// src: GUESS (confidence: low)
class Packer_0060ae20 {
public:
    // src: GUESS (confidence: low) [0x0060ae20]
    void PackRows(const unsigned char* pucSource, int* piOffsets);
private:
    int m_ai0[12];  // src: GUESS (confidence: low)
    Buffer_0060ae20 m_kBuffer;  // src: GUESS (confidence: low)
};

void Packer_0060ae20::PackRows(const unsigned char* pucSource, int* piOffsets)
{
    for (unsigned int i = 0; i < 128; ++i)
    {
        piOffsets[i] = m_kBuffer.m_iSize;
        Pack_0060ae20(pucSource, 128, &m_kBuffer);
        pucSource += 128;
    }
}
