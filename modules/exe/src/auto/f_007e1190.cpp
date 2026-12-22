// c5d-cflags: -/EHsc
// Returns a new copy of the finished digest; prints an error and returns "" when it isn't finished.
#include <iostream>

// The empty string next to this file's messages.
// src: GUESS (confidence: low) [0x009c3117]
extern const char g_szEmpty_009c3117[];

// src: LIB
extern template std::ostream& std::operator<< <std::char_traits<char> >(std::ostream&, const char*);

// src: GUESS (confidence: low)
class MD5_005bc120
{
public:
    // src: GUESS (confidence: low) [0x007e1190]
    unsigned char* raw_digest();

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

unsigned char* MD5_005bc120::raw_digest()
{
    unsigned char* pDigest = new unsigned char[16];
    if (!m_finalized)
    {
        std::cerr << "MD5::raw_digest:  Can't get digest if you haven't " << "finalized the digest!" << std::endl;
        return (unsigned char*)g_szEmpty_009c3117;
    }
    for (unsigned int i = 0; i < 16; i++)
        pDigest[i] = m_digest[i];
    return pDigest;
}
