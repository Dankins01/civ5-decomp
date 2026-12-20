// c5d-cflags: -/EHsc -/GL
// Grows a byte buffer by the given number of zero bytes and returns where the new bytes start,
// for the caller to fill in. The same append-to-a-char-vector step as f_0049b280.cpp.
#include <vector>

// A growable byte buffer; only what this needs is declared.
// src: GUESS (confidence: low)
class ByteBuffer_0049af60
{
public:
    // src: GUESS (confidence: low) [0x0049af60]
    char* Extend(unsigned int uiBytes);

    // src: GUESS (confidence: medium)
    std::vector<char> m_data;
};

char* ByteBuffer_0049af60::Extend(unsigned int uiBytes)
{
    size_t offset = m_data.size();
    m_data.insert(m_data.begin() + offset, uiBytes, char(0));
    return &m_data[0] + offset;
}
