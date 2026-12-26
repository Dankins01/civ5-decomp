// c5d-cflags: -/EHsc
// Takes more bytes into the digest: fills up the block that was begun, takes the whole blocks from the input, and keeps the rest.
#include <iostream>

// src: LIB
extern template std::ostream& std::operator<< <std::char_traits<char> >(std::ostream&, const char*);

class MD5_005bc120
{
public:
    // src: GUESS (confidence: low) [0x007e0fc0]
    void update(unsigned char* pInput, unsigned int uiLength);

private:
    // src: GUESS (confidence: low) [0x007e0910]
    void transform(unsigned char* pBlock);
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

void MD5_005bc120::update(unsigned char* pInput, unsigned int uiLength)
{
    if (m_finalized)
    {
        std::cerr << "MD5::update:  Can't update a finalized digest!" << std::endl;
        return;
    }
    unsigned int uiUsed = (m_count[0] >> 3) & 0x3f;
    if ((m_count[0] += uiLength << 3) < (uiLength << 3))
        m_count[1]++;
    m_count[1] += uiLength >> 29;
    unsigned int uiRoom = 64 - uiUsed;
    unsigned int uiTaken;
    if (uiLength >= uiRoom)
    {
        Copy(m_buffer + uiUsed, pInput, uiRoom);
        transform(m_buffer);
        for (uiTaken = uiRoom; uiTaken + 63 < uiLength; uiTaken += 64)
            transform(pInput + uiTaken);
        uiUsed = 0;
    }
    else
        uiTaken = 0;
    Copy(m_buffer + uiUsed, pInput + uiTaken, uiLength - uiTaken);
}
