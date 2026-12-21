// src: GUESS (confidence: medium) [0x0045d550]
unsigned char DecodeUtf8_0045d550(const char* text, int pos, unsigned int* pCodePoint);

// src: GUESS (confidence: low)
struct TextData_006a0c90 {
    int m_i00;  // src: GUESS (confidence: low)
    const char* m_pText;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class TextControl_006a0c90 {
public:
    unsigned int ByteOffsetOf(unsigned int count);

    char m_ac00[0x9c];  // src: GUESS (confidence: low)
    TextData_006a0c90* m_pData;  // src: GUESS (confidence: low)
};

// The byte offset of the character after the first count UTF-8 characters.
// src: GUESS (confidence: low) [0x006a0c90]
unsigned int TextControl_006a0c90::ByteOffsetOf(unsigned int count) {
    unsigned int pos = 0;
    unsigned int codePoint = 0;
    if (count > 0) {
        const char* text = m_pData->m_pText;
        do {
            pos += DecodeUtf8_0045d550(text, pos, &codePoint) + 1;
        } while (--count);
    }
    return pos;
}
