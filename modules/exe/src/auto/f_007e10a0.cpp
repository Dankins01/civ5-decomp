// c5d-cflags: -/EHsc -/GS +/GS-
// Ends the digest: adds the filling and the length, writes the digest out, and clears the rest.
#include <iostream>
#include <string.h>

// src: LIB
extern template std::ostream& std::operator<< <std::char_traits<char> >(std::ostream&, const char*);

// The bytes a digest is filled up with: 0x80, then zeros.
// src: GUESS (confidence: low) [0x00b2a898]
extern unsigned char g_aucFilling_00b2a898[64];
class MD5_005bc120
{
public:
    // src: GUESS (confidence: low) [0x007e0fc0]
    void update(unsigned char* pInput, unsigned int uiLength);
    // src: GUESS (confidence: low) [0x007e10a0]
    void finalize();

private:
    // src: GUESS (confidence: low) [0x007e0910]
    void transform(unsigned char* pBlock);
    static void Encode(unsigned char* pTo, const unsigned int* puiFrom, unsigned int uiBytes)
    {
        for (unsigned int i = 0, j = 0; j < uiBytes; i++, j += 4)
        {
            pTo[j] = (unsigned char)(puiFrom[i] & 0xff);
            pTo[j + 1] = (unsigned char)((puiFrom[i] >> 8) & 0xff);
            pTo[j + 2] = (unsigned char)((puiFrom[i] >> 16) & 0xff);
            pTo[j + 3] = (unsigned char)((puiFrom[i] >> 24) & 0xff);
        }
    }
    // src: GUESS (confidence: low)
    static void Copy(unsigned char* pTo, unsigned char* pFrom, unsigned int uiBytes)
    {
        for (unsigned int i = 0; i < uiBytes; i++)
            pTo[i] = pFrom[i];
    }

    unsigned int m_state[4];  // src: GUESS (confidence: low)
    unsigned int m_count[2];  // src: GUESS (confidence: low)
    unsigned char m_buffer[64];  // src: GUESS (confidence: low)
    unsigned char m_digest[16];  // src: GUESS (confidence: low)
    bool m_finalized;  // src: GUESS (confidence: low)
};

void MD5_005bc120::finalize()
{
    if (m_finalized)
    {
        std::cerr << "MD5::finalize:  Already finalized this digest!" << std::endl;
        return;
    }
    unsigned char aucBits[8];
    Encode(aucBits, m_count, 8);
    const unsigned int uiIndex = (m_count[0] >> 3) & 0x3f;
    const unsigned int uiFilling = uiIndex < 56 ? 56 - uiIndex : 120 - uiIndex;
    update(g_aucFilling_00b2a898, uiFilling);
    update(aucBits, 8);
    Encode(m_digest, m_state, 16);
    memset(m_buffer, 0, sizeof(m_buffer));
    m_finalized = true;
}
