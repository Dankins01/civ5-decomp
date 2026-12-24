// c5d-cflags: +/GS-
// Works out an MD5 checksum.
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

// 0x80 and then zeros.
// src: GUESS (confidence: medium) [0x00b41b30]
extern unsigned char g_aucPadding_00b41b30[64];

// Writes numbers as little-endian bytes.
// src: GUESS (confidence: medium)
static __forceinline void WriteNumbers(unsigned char* pucOut, const unsigned int* puiIn, unsigned int uiSize)
{
    for (unsigned int i = 0, j = 0; j < uiSize; ++i, j += 4)
    {
        pucOut[j] = (unsigned char)(puiIn[i] & 0xff);
        pucOut[j + 1] = (unsigned char)((puiIn[i] >> 8) & 0xff);
        pucOut[j + 2] = (unsigned char)((puiIn[i] >> 16) & 0xff);
        pucOut[j + 3] = (unsigned char)((puiIn[i] >> 24) & 0xff);
    }
}

// src: GUESS (confidence: medium) [0x004858f0]
void Md5_004859c0::Finish()
{
    unsigned char aucBitCount[8];
    WriteNumbers(aucBitCount, m_auiBitCount, 8);
    unsigned int uiUsed = (m_auiBitCount[0] >> 3) & 63;
    unsigned int uiPadding = uiUsed < 56 ? 56 - uiUsed : 120 - uiUsed;
    Update(g_aucPadding_00b41b30, uiPadding);
    Update(aucBitCount, 8);
    WriteNumbers(m_aucDigest, m_auiState, 16);
    memset(m_auiBitCount, 0, sizeof(m_auiBitCount));
    memset(m_auiState, 0, sizeof(m_auiState));
    memset(m_aucBuffer, 0, sizeof(m_aucBuffer));
}
