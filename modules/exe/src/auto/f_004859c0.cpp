// Works one block of 64 bytes into an MD5 checksum.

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

// src: GUESS (confidence: medium) [0x00486060]
void ReadBlock_00486060(unsigned int* puiOut, const unsigned char* pucIn, unsigned int uiSize);

// src: GUESS (confidence: medium)
static __forceinline unsigned int RotateLeft(unsigned int uiValue, int iShift)
{
    return (uiValue << iShift) | (uiValue >> (32 - iShift));
}

// A step of round 1.
// src: GUESS (confidence: medium)
static __forceinline void MixStep1(unsigned int& uiA, unsigned int uiB, unsigned int uiC, unsigned int uiD, unsigned int uiWord, int iShift, unsigned int uiAdd)
{
    uiA += ((uiB & uiC) | (~uiB & uiD)) + uiWord + uiAdd;
    uiA = RotateLeft(uiA, iShift) + uiB;
}

// A step of round 2.
// src: GUESS (confidence: medium)
static __forceinline void MixStep2(unsigned int& uiA, unsigned int uiB, unsigned int uiC, unsigned int uiD, unsigned int uiWord, int iShift, unsigned int uiAdd)
{
    uiA += ((uiB & uiD) | (uiC & ~uiD)) + uiWord + uiAdd;
    uiA = RotateLeft(uiA, iShift) + uiB;
}

// A step of round 3.
// src: GUESS (confidence: medium)
static __forceinline void MixStep3(unsigned int& uiA, unsigned int uiB, unsigned int uiC, unsigned int uiD, unsigned int uiWord, int iShift, unsigned int uiAdd)
{
    uiA += (uiB ^ uiC ^ uiD) + uiWord + uiAdd;
    uiA = RotateLeft(uiA, iShift) + uiB;
}

// A step of round 4.
// src: GUESS (confidence: medium)
static __forceinline void MixStep4(unsigned int& uiA, unsigned int uiB, unsigned int uiC, unsigned int uiD, unsigned int uiWord, int iShift, unsigned int uiAdd)
{
    uiA += (uiC ^ (uiB | ~uiD)) + uiWord + uiAdd;
    uiA = RotateLeft(uiA, iShift) + uiB;
}

// src: GUESS (confidence: medium) [0x004859c0]
void Md5_004859c0::AddBlock(const unsigned char* pucBlock)
{
    unsigned int uiA = m_auiState[0];
    unsigned int uiB = m_auiState[1];
    unsigned int uiC = m_auiState[2];
    unsigned int uiD = m_auiState[3];
    unsigned int auiBlock[16];
    ReadBlock_00486060(auiBlock, pucBlock, 64);

    // round 1
    MixStep1(uiA, uiB, uiC, uiD, auiBlock[0], 7, 0xd76aa478u);
    MixStep1(uiD, uiA, uiB, uiC, auiBlock[1], 12, 0xe8c7b756u);
    MixStep1(uiC, uiD, uiA, uiB, auiBlock[2], 17, 0x242070dbu);
    MixStep1(uiB, uiC, uiD, uiA, auiBlock[3], 22, 0xc1bdceeeu);
    MixStep1(uiA, uiB, uiC, uiD, auiBlock[4], 7, 0xf57c0fafu);
    MixStep1(uiD, uiA, uiB, uiC, auiBlock[5], 12, 0x4787c62au);
    MixStep1(uiC, uiD, uiA, uiB, auiBlock[6], 17, 0xa8304613u);
    MixStep1(uiB, uiC, uiD, uiA, auiBlock[7], 22, 0xfd469501u);
    MixStep1(uiA, uiB, uiC, uiD, auiBlock[8], 7, 0x698098d8u);
    MixStep1(uiD, uiA, uiB, uiC, auiBlock[9], 12, 0x8b44f7afu);
    MixStep1(uiC, uiD, uiA, uiB, auiBlock[10], 17, 0xffff5bb1u);
    MixStep1(uiB, uiC, uiD, uiA, auiBlock[11], 22, 0x895cd7beu);
    MixStep1(uiA, uiB, uiC, uiD, auiBlock[12], 7, 0x6b901122u);
    MixStep1(uiD, uiA, uiB, uiC, auiBlock[13], 12, 0xfd987193u);
    MixStep1(uiC, uiD, uiA, uiB, auiBlock[14], 17, 0xa679438eu);
    MixStep1(uiB, uiC, uiD, uiA, auiBlock[15], 22, 0x49b40821u);

    // round 2
    MixStep2(uiA, uiB, uiC, uiD, auiBlock[1], 5, 0xf61e2562u);
    MixStep2(uiD, uiA, uiB, uiC, auiBlock[6], 9, 0xc040b340u);
    MixStep2(uiC, uiD, uiA, uiB, auiBlock[11], 14, 0x265e5a51u);
    MixStep2(uiB, uiC, uiD, uiA, auiBlock[0], 20, 0xe9b6c7aau);
    MixStep2(uiA, uiB, uiC, uiD, auiBlock[5], 5, 0xd62f105du);
    MixStep2(uiD, uiA, uiB, uiC, auiBlock[10], 9, 0x02441453u);
    MixStep2(uiC, uiD, uiA, uiB, auiBlock[15], 14, 0xd8a1e681u);
    MixStep2(uiB, uiC, uiD, uiA, auiBlock[4], 20, 0xe7d3fbc8u);
    MixStep2(uiA, uiB, uiC, uiD, auiBlock[9], 5, 0x21e1cde6u);
    MixStep2(uiD, uiA, uiB, uiC, auiBlock[14], 9, 0xc33707d6u);
    MixStep2(uiC, uiD, uiA, uiB, auiBlock[3], 14, 0xf4d50d87u);
    MixStep2(uiB, uiC, uiD, uiA, auiBlock[8], 20, 0x455a14edu);
    MixStep2(uiA, uiB, uiC, uiD, auiBlock[13], 5, 0xa9e3e905u);
    MixStep2(uiD, uiA, uiB, uiC, auiBlock[2], 9, 0xfcefa3f8u);
    MixStep2(uiC, uiD, uiA, uiB, auiBlock[7], 14, 0x676f02d9u);
    MixStep2(uiB, uiC, uiD, uiA, auiBlock[12], 20, 0x8d2a4c8au);

    // round 3
    MixStep3(uiA, uiB, uiC, uiD, auiBlock[5], 4, 0xfffa3942u);
    MixStep3(uiD, uiA, uiB, uiC, auiBlock[8], 11, 0x8771f681u);
    MixStep3(uiC, uiD, uiA, uiB, auiBlock[11], 16, 0x6d9d6122u);
    MixStep3(uiB, uiC, uiD, uiA, auiBlock[14], 23, 0xfde5380cu);
    MixStep3(uiA, uiB, uiC, uiD, auiBlock[1], 4, 0xa4beea44u);
    MixStep3(uiD, uiA, uiB, uiC, auiBlock[4], 11, 0x4bdecfa9u);
    MixStep3(uiC, uiD, uiA, uiB, auiBlock[7], 16, 0xf6bb4b60u);
    MixStep3(uiB, uiC, uiD, uiA, auiBlock[10], 23, 0xbebfbc70u);
    MixStep3(uiA, uiB, uiC, uiD, auiBlock[13], 4, 0x289b7ec6u);
    MixStep3(uiD, uiA, uiB, uiC, auiBlock[0], 11, 0xeaa127fau);
    MixStep3(uiC, uiD, uiA, uiB, auiBlock[3], 16, 0xd4ef3085u);
    MixStep3(uiB, uiC, uiD, uiA, auiBlock[6], 23, 0x04881d05u);
    MixStep3(uiA, uiB, uiC, uiD, auiBlock[9], 4, 0xd9d4d039u);
    MixStep3(uiD, uiA, uiB, uiC, auiBlock[12], 11, 0xe6db99e5u);
    MixStep3(uiC, uiD, uiA, uiB, auiBlock[15], 16, 0x1fa27cf8u);
    MixStep3(uiB, uiC, uiD, uiA, auiBlock[2], 23, 0xc4ac5665u);

    // round 4
    MixStep4(uiA, uiB, uiC, uiD, auiBlock[0], 6, 0xf4292244u);
    MixStep4(uiD, uiA, uiB, uiC, auiBlock[7], 10, 0x432aff97u);
    MixStep4(uiC, uiD, uiA, uiB, auiBlock[14], 15, 0xab9423a7u);
    MixStep4(uiB, uiC, uiD, uiA, auiBlock[5], 21, 0xfc93a039u);
    MixStep4(uiA, uiB, uiC, uiD, auiBlock[12], 6, 0x655b59c3u);
    MixStep4(uiD, uiA, uiB, uiC, auiBlock[3], 10, 0x8f0ccc92u);
    MixStep4(uiC, uiD, uiA, uiB, auiBlock[10], 15, 0xffeff47du);
    MixStep4(uiB, uiC, uiD, uiA, auiBlock[1], 21, 0x85845dd1u);
    MixStep4(uiA, uiB, uiC, uiD, auiBlock[8], 6, 0x6fa87e4fu);
    MixStep4(uiD, uiA, uiB, uiC, auiBlock[15], 10, 0xfe2ce6e0u);
    MixStep4(uiC, uiD, uiA, uiB, auiBlock[6], 15, 0xa3014314u);
    MixStep4(uiB, uiC, uiD, uiA, auiBlock[13], 21, 0x4e0811a1u);
    MixStep4(uiA, uiB, uiC, uiD, auiBlock[4], 6, 0xf7537e82u);
    MixStep4(uiD, uiA, uiB, uiC, auiBlock[11], 10, 0xbd3af235u);
    MixStep4(uiC, uiD, uiA, uiB, auiBlock[2], 15, 0x2ad7d2bbu);
    MixStep4(uiB, uiC, uiD, uiA, auiBlock[9], 21, 0xeb86d391u);

    m_auiState[0] += uiA;
    m_auiState[1] += uiB;
    m_auiState[2] += uiC;
    m_auiState[3] += uiD;
}
