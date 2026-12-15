// UTF-8 to UTF-16 conversion in the style of the Unicode consortium's early ConvertUTF code:
// no legality checks; characters beyond U+10FFFF become U+FFFD, and ones above U+FFFF become
// surrogate pairs. Stops when the source runs out mid-character or the target is full.

// src: LIB
typedef unsigned long UTF32;
// src: LIB
typedef unsigned short UTF16;
// src: LIB
typedef unsigned char UTF8;

// src: LIB
enum ConversionResult
{
    conversionOK,
    sourceExhausted,
    targetExhausted
};

extern "C" {
// How many bytes follow each possible first byte.
// src: LIB
extern const char trailingBytesForUTF8[256];
// What to subtract after adding up the bytes of a sequence of each length.
// src: LIB
extern const UTF32 offsetsFromUTF8[6];

// src: LIB [0x00480d50]
ConversionResult ConvertUTF8toUTF16(const UTF8** sourceStart, const UTF8* sourceEnd, UTF16** targetStart,
                                    const UTF16* targetEnd)
{
    ConversionResult result = conversionOK;
    const UTF8* source = *sourceStart;
    UTF16* target = *targetStart;
    while (source < sourceEnd)
    {
        UTF32 ch = 0;
        unsigned short extraBytesToWrite = trailingBytesForUTF8[*source];
        if (source + extraBytesToWrite > sourceEnd)
        {
            result = sourceExhausted;
            break;
        }
        switch (extraBytesToWrite)
        {
        case 5: ch += *source++; ch <<= 6;
        case 4: ch += *source++; ch <<= 6;
        case 3: ch += *source++; ch <<= 6;
        case 2: ch += *source++; ch <<= 6;
        case 1: ch += *source++; ch <<= 6;
        case 0: ch += *source++;
        }
        ch -= offsetsFromUTF8[extraBytesToWrite];

        if (target >= targetEnd)
        {
            result = targetExhausted;
            break;
        }
        if (ch <= 0xFFFF)
        {
            *target++ = (UTF16)ch;
        }
        else if (ch > 0x10FFFF)
        {
            *target++ = 0xFFFD;
        }
        else
        {
            if (target + 1 >= targetEnd)
            {
                result = targetExhausted;
                break;
            }
            ch -= 0x10000;
            *target++ = (UTF16)((ch >> 10) + 0xD800);
            *target++ = (UTF16)((ch & 0x3FF) + 0xDC00);
        }
    }
    *sourceStart = source;
    *targetStart = target;
    return result;
}
}
