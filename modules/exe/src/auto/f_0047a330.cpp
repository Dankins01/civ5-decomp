// Reads the source's text (only when it is all 7-bit ASCII) and parses it as a unsigned int.

// src: GUESS (confidence: low)
class ByteSource_0047a400
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: low)
    virtual bool GetData(const char** ppData, unsigned int* puiSize);

    // src: GUESS (confidence: low) [0x0047a400]
    bool GetAscii(const char** ppData, unsigned int* puiSize);
    // src: GUESS (confidence: low) [0x0047a330]
    bool ReadUInt(unsigned int* pOut);
};

// Parses the first len characters of text as a T; false if that fails.
// src: GUESS (confidence: medium)
template <class T>
bool __stdcall ParseValue(T& out, const char* text, int len);

bool ByteSource_0047a400::ReadUInt(unsigned int* pOut)
{
    unsigned int uiSize = 0;
    const char* pszText = 0;
    if (GetAscii(&pszText, &uiSize))
        return ParseValue<unsigned int>(*pOut, pszText, uiSize);
    return false;
}
