// Decodes one UTF-8 sequence at a byte offset; returns its trailing-byte count (0 for an invalid lead byte).

// Trailing bytes for each lead byte (0xc0-0xf4 are the valid multi-byte leads).
// src: GUESS (confidence: low) [0x00999a10]
extern const unsigned char g_aucUtf8TrailingBytes_00999a10[256];

// src: GUESS (confidence: low) [0x0045d550]
unsigned char DecodeUtf8_0045d550(const char* szText, int iOffset, unsigned int* puiCodePoint)
{
    *puiCodePoint = (unsigned char)szText[iOffset++];
    if ((unsigned char)(*puiCodePoint + 0x40) < 0x35)
    {
        unsigned char ucTrailing = g_aucUtf8TrailingBytes_00999a10[(unsigned char)*puiCodePoint];
        *puiCodePoint &= (1 << (6 - ucTrailing)) - 1;
        switch (ucTrailing)
        {
        case 3:
            *puiCodePoint = (*puiCodePoint << 6) | (szText[iOffset++] & 0x3f);
        case 2:
            *puiCodePoint = (*puiCodePoint << 6) | (szText[iOffset++] & 0x3f);
        case 1:
            *puiCodePoint = (*puiCodePoint << 6) | (szText[iOffset] & 0x3f);
            break;
        }
        return ucTrailing;
    }
    return 0;
}
