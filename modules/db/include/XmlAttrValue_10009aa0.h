// Attribute-value decoder of the XML reader: SkipAndExpandCharRefs with the stop tables
// picked by the quote character (0x10009aa0 for ', 0x10009cd0 for ").
#pragma once
#include "XmlCharRefs_10009f00.h"

// src: GUESS (confidence: low)
extern const unsigned char g_xmlCharClass_10078f60[256];
// src: GUESS (confidence: low)
extern const unsigned char g_xmlCharClass_10079060[256];
// src: GUESS (confidence: low)
extern const unsigned char g_xmlCharClass_10079160[256];
// src: GUESS (confidence: low)
extern const unsigned char g_xmlCharClass_10079260[256];

// src: GUESS (confidence: low)
template<char Quote>
struct AttrValuePred {
    static unsigned char Test(char ch) {
        if (Quote == '\'') {
            return g_xmlCharClass_10078f60[(unsigned char)ch];
        }
        if (Quote == '"') {
            return g_xmlCharClass_10079060[(unsigned char)ch];
        }
        return 0;
    }
};

// src: GUESS (confidence: low)
template<char Quote>
struct AttrValuePurePred {
    static unsigned char Test(char ch) {
        if (Quote == '\'') {
            return g_xmlCharClass_10079160[(unsigned char)ch];
        }
        if (Quote == '"') {
            return g_xmlCharClass_10079260[(unsigned char)ch];
        }
        return 0;
    }
};

// src: GUESS (confidence: low)
template<class StopPred, class StopPredPure>
char* ExpandAttrValue(char*& text)
{
    char* tmp = text;
    while (StopPredPure::Test(*tmp)) {
        ++tmp;
    }
    text = tmp;
    char* src = text;
    char* dest = src;
    // Copy of dest that EncodeUtf8 writes through, kept in step with it.
    char* d = dest;
    while (StopPred::Test(*src)) {
        if (src[0] == '&') {
            switch (src[1]) {
            case 'a':
                if (src[2] == 'm' && src[3] == 'p' && src[4] == ';') {
                    *dest = '&';
                    ++dest;
                    d = dest;
                    src += 5;
                    continue;
                }
                if (src[2] == 'p' && src[3] == 'o' && src[4] == 's' && src[5] == ';') {
                    *dest = '\'';
                    ++dest;
                    d = dest;
                    src += 6;
                    continue;
                }
                break;
            case 'q':
                if (src[2] == 'u' && src[3] == 'o' && src[4] == 't' && src[5] == ';') {
                    *dest = '"';
                    ++dest;
                    d = dest;
                    src += 6;
                    continue;
                }
                break;
            case 'g':
                if (src[2] == 't' && src[3] == ';') {
                    *dest = '>';
                    ++dest;
                    d = dest;
                    src += 4;
                    continue;
                }
                break;
            case 'l':
                if (src[2] == 't' && src[3] == ';') {
                    *dest = '<';
                    ++dest;
                    d = dest;
                    src += 4;
                    continue;
                }
                break;
            case '#':
                if (src[2] == 'x') {
                    unsigned int code = 0;
                    src += 3;
                    while (1) {
                        unsigned char digit = g_xmlDigitValue_10079660[(unsigned char)*src];
                        if (digit == 0xff) {
                            break;
                        }
                        code = code * 16 + digit;
                        ++src;
                    }
                    EncodeUtf8_10008c60(d, code);
                } else {
                    unsigned int code = 0;
                    src += 2;
                    while (1) {
                        unsigned char digit = g_xmlDigitValue_10079660[(unsigned char)*src];
                        if (digit == 0xff) {
                            break;
                        }
                        code = code * 10 + digit;
                        ++src;
                    }
                    EncodeUtf8_10008c60(d, code);
                }
                if (*src == ';') {
                    dest = d;
                    ++src;
                } else {
                    return 0;
                }
                continue;
            default:
                break;
            }
        }
        *dest++ = *src++;
        d = dest;
    }
    text = src;
    return dest;
}
