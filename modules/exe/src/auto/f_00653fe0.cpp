// c5d-cflags: -/arch:SSE2
#include <string.h>

// A set of 256 flags.
// src: GUESS (confidence: low)
class BitSet_00653fe0
{
public:
    void Clear() { memset(m_aucBits, 0, sizeof(m_aucBits)); }
    void Set(unsigned int uiBit)
    {
        unsigned int uiByte = uiBit / 8;
        if (uiByte < 32)
            m_aucBits[uiByte] |= (unsigned char)(1 << (uiBit & 7));
    }
    // src: GUESS (confidence: low) [0x00653fe0]
    void Assign(const unsigned int* puiBits, unsigned int nBits);

private:
    unsigned char m_aucBits[32];  // src: GUESS (confidence: low)
};

// Makes the set hold just the listed flags.
void BitSet_00653fe0::Assign(const unsigned int* puiBits, unsigned int nBits)
{
    Clear();
    if (puiBits)
    {
        while (nBits--)
        {
            Set(*puiBits);
            ++puiBits;
        }
    }
}
