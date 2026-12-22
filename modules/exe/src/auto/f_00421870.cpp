// FStringA::FStringAHashTraits::operator(): the hash_map hash of a string, its CRC-32.

// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* data, unsigned int length, unsigned int crc) const;

    // src: GUESS (confidence: low)
    unsigned int m_table[256];
};

// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;

// FireWorks' narrow string (FString.h); declared here with only what this file needs.
// src: SDK (FString.h)
class FStringA
{
public:
    // src: SDK (FString.h)
    struct FStringAData
    {
        int m_iAllocLength;
        int m_iDataLength;
        unsigned short m_bLocked;
        unsigned short m_bFixed;
    };

    // src: SDK (FString.h)
    class FStringAHashTraits
    {
    public:
        // src: SDK (FString.h) [0x00421870]
        size_t operator()(const FStringA& str) const;
    };

    // src: SDK (FString.h)
    int GetLength() const { return GetData()->m_iDataLength; }

    // Hash() is g_CRC32.Calc(string, length); the CRC loop is written out here because our build
    // won't inline it from its own file.
    // src: SDK (FString.h)
    unsigned int Hash() const
    {
        unsigned int crc = 0xffffffff;
        const unsigned char* p = (const unsigned char*)m_pszString;
        unsigned int length = GetLength();
        while (length)
        {
            crc = g_kCrc32_00b48858.m_table[(*p ^ crc) & 0xff] ^ (crc >> 8);
            --length;
            ++p;
        }
        return crc;
    }

protected:
    // src: SDK (FString.h)
    FStringAData* GetData() const { return ((FStringAData*)m_pszString) - 1; }

private:
    // src: SDK (FString.h)
    char* m_pszString;
};

size_t FStringA::FStringAHashTraits::operator()(const FStringA& str) const
{
    return str.Hash();
}
