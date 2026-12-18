// Reads the source's text (only when it is all 7-bit ASCII) as a bool: a leading t/T is true,
// f/F is false, anything else is parsed.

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
    // src: GUESS (confidence: low) [0x0047a1f0]
    bool ReadBool(bool* pOut);
};

// Parses the first len characters of text as a T; false if that fails.
// src: GUESS (confidence: medium)
template <class T>
bool __stdcall ParseValue(T& out, const char* text, int len);

bool ByteSource_0047a400::ReadBool(bool* pOut)
{
    unsigned int uiSize = 0;
    const char* pszText = 0;
    if (GetAscii(&pszText, &uiSize) && uiSize > 0)
    {
        const char c = pszText[0];
        if (c == 't' || c == 'T')
        {
            *pOut = true;
            return true;
        }
        if (c == 'f' || c == 'F')
        {
            *pOut = false;
            return true;
        }
        return ParseValue<bool>(*pOut, pszText, uiSize);
    }
    return false;
}
