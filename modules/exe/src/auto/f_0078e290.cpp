// c5d-cflags: -/EHsc +/GS- -/GL
// Hashes the text made for two values (CRC-32 over its characters).

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct Header_0078e290
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;    // +0x04, src: GUESS (confidence: low)
    short m_s08;
    short m_sNoFree;  // +0x0a, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Text_0078e290
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_0078e290() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_0078e290()
    {
        Header_0078e290* pBlock = GetHeader();
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        GetInitData();
    }
    // src: GUESS (confidence: low)
    __forceinline Header_0078e290* GetHeader() const { return (Header_0078e290*)m_pszData - 1; }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TextBuffer_0078e290
{
    // src: GUESS (confidence: low) [0x00466be0]
    TextBuffer_0078e290(Text_0078e290& kText);
    char m_acData[0x20c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* data, unsigned int length, unsigned int crc) const;
    unsigned int m_table[256];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;

// src: GUESS (confidence: low)
class Namer_0078e290
{
public:
    // src: GUESS (confidence: low) [0x0078e290]
    unsigned int GetHash(int iA, int iB);
    // src: GUESS (confidence: low) [0x0078e160]
    void GetText(int iA, int iB, Text_0078e290& kText);
};

unsigned int Namer_0078e290::GetHash(int iA, int iB)
{
    Text_0078e290 kText;
    TextBuffer_0078e290 kBuffer(kText);
    GetText(iA, iB, kText);
    return g_kCrc32_00b48858.Update((const unsigned char*)kText.m_pszData, kText.GetHeader()->m_iLength, 0xffffffff);
}
