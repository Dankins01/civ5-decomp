// Adds bytes to an MD5 checksum.
#include <string.h>

// An MD5 checksum in progress.
// src: GUESS (confidence: medium)
class Md5_004859c0
{
public:
    // Adds bytes to the checksum.
    void Update(const void* pvData, unsigned int uiSize);
    // Works out the checksum and clears the rest.
    void Finish();

private:
    // Works one block of 64 bytes into the state.
    void AddBlock(const unsigned char* pucBlock);

    unsigned int m_auiState[4];     // src: GUESS (confidence: medium)
    unsigned int m_auiBitCount[2];  // src: GUESS (confidence: medium)
    unsigned char m_aucBuffer[64];  // src: GUESS (confidence: medium)
    unsigned char m_aucDigest[16];  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x00485850]
void Md5_004859c0::Update(const void* pvData, unsigned int uiSize)
{
    const unsigned char* pucData = (const unsigned char*)pvData;
    unsigned int uiUsed = (m_auiBitCount[0] >> 3) & 63;
    m_auiBitCount[0] += uiSize << 3;
    if (m_auiBitCount[0] < uiSize << 3)
        ++m_auiBitCount[1];
    m_auiBitCount[1] += uiSize >> 29;
    unsigned int uiFree = 64 - uiUsed;
    unsigned int uiDone;
    if (uiSize >= uiFree)
    {
        memcpy(&m_aucBuffer[uiUsed], pucData, uiFree);
        AddBlock(m_aucBuffer);
        for (uiDone = uiFree; uiDone + 63 < uiSize; uiDone += 64)
            AddBlock(&pucData[uiDone]);
        uiUsed = 0;
    }
    else
        uiDone = 0;
    memcpy(&m_aucBuffer[uiUsed], &pucData[uiDone], uiSize - uiDone);
}
