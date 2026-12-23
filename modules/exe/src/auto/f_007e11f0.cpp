// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// Returns the finished digest as a new string of 32 hex digits; prints an error and returns it empty when
// it isn't finished.
#include <iostream>
#include <stdio.h>
#include <string.h>

// src: LIB
extern template std::ostream& std::operator<< <std::char_traits<char> >(std::ostream&, const char*);

// This function's own copy of the message's second half; f_007e1190 has another one.
// src: GUESS (confidence: low) [0x009c3194]
extern const char g_szFinalized_007e11f0[];

// "%02x". The exe has two copies of this text, and this function uses the first.
// src: EXE [0x009c31e0]
extern const char g_szHexByte_007e11f0[];

// src: GUESS (confidence: low)
class MD5_005bc120
{
public:
    // src: GUESS (confidence: low) [0x007e11f0]
    char* hex_digest();

    // src: GUESS (confidence: medium)
    unsigned int m_state[4];
    // src: GUESS (confidence: medium)
    unsigned int m_count[2];
    // src: GUESS (confidence: medium)
    unsigned char m_buffer[64];
    // src: GUESS (confidence: medium)
    unsigned char m_digest[16];
    // src: GUESS (confidence: medium)
    bool m_finalized;
};

char* MD5_005bc120::hex_digest()
{
    char* szDigest = new char[33];
    memset(szDigest, 0, 33);
    if (!m_finalized)
    {
        std::cerr << "MD5::hex_digest:  Can't get digest if you haven't " << g_szFinalized_007e11f0 << std::endl;
        return szDigest;
    }
    for (int i = 0; i < 16; i++)
        sprintf(szDigest + i * 2, g_szHexByte_007e11f0, m_digest[i]);
    szDigest[32] = '\0';
    return szDigest;
}
