// c5d-cflags: -/EHsc -/GL
#include <new>
// src: GUESS (confidence: low)
class ByteVector_0060ad60 {
public:
    // src: GUESS (confidence: low) [0x0060a6b0]
    void GrowSize(unsigned int uiFit);
    unsigned int push_back(const unsigned char& ucValue)
    {
        if (m_uiSize == m_uiCapacity)
            GrowSize(m_uiCapacity);
        new ((void*)&m_pucData[m_uiSize]) unsigned char(ucValue);
        return m_uiSize++;
    }
    unsigned char* m_pucData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0060ad60]
void Compress_0060ad60(const unsigned char* pucData, unsigned int uiSize, ByteVector_0060ad60& kOut)
{
    unsigned char ucLast = *pucData++;
    unsigned char ucCount = 1;
    for (unsigned int i = 1; i < uiSize; ++i)
    {
        if (ucLast != *pucData || ucCount == 0xff)
        {
            kOut.push_back(ucCount);
            kOut.push_back(ucLast);
            ucCount = 0;
        }
        ucLast = *pucData;
        ++ucCount;
        ++pucData;
    }
    kOut.push_back(ucCount);
    kOut.push_back(ucLast);
}
