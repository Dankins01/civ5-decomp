// Encodes a text for use in a web address: letters, digits and a few signs as they are, a space as +, all else as % and two digits.
// Returns 2 if there is no more room for the result.
// src: GUESS (confidence: low) [0x0042dd60]
void EncodeHex_0042dd60(char c, char* pOut);

// src: GUESS (confidence: low)
inline bool IsPlain_0042ddd0(char c)
{
    return (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9') || c == '-' || c == '_' || c == '.' || c == '~';
}

// src: GUESS (confidence: low) [0x0042ddd0]
int EncodeUrl_0042ddd0(const char* pIn, unsigned int uiIn, char* pOut, unsigned int uiOut, unsigned int* puiRead, unsigned int* puiWritten)
{
    *puiRead = 0;
    *puiWritten = 0;
    while (*puiRead < uiIn)
    {
        char c = pIn[(*puiRead)++];
        if (IsPlain_0042ddd0(c))
        {
            if (*puiWritten >= uiOut)
                return 2;
            pOut[(*puiWritten)++] = c;
        }
        else if (c == ' ')
        {
            if (*puiWritten >= uiOut)
                return 2;
            pOut[(*puiWritten)++] = '+';
        }
        else
        {
            if (*puiWritten >= uiOut - 2)
                return 2;
            pOut[(*puiWritten)++] = '%';
            EncodeHex_0042dd60(c, pOut + *puiWritten);
            *puiWritten += 2;
        }
    }
    return 0;
}
