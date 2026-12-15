// c5d-cflags: -/GL -/EHsc +/GS-
// c5d-pch: string
// Decodes a base64 string. This is the widely used public base64 decoder by
// René Nyffenegger, written out here in the same form.
#include <string>
#include <ctype.h>

// "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"; it's set up at startup
// elsewhere.
// src: GUESS (confidence: high) [0x02c71334]
extern const std::string g_strBase64Chars_007dc080;

inline bool IsBase64_007dc080(unsigned char c)
{
    return isalnum(c) || c == '+' || c == '/';
}

// src: GUESS (confidence: high) [0x007dc080]
std::string Base64Decode_007dc080(const std::string& strEncoded)
{
    int iLength = strEncoded.size();
    int i = 0;
    int j = 0;
    int iIn = 0;
    unsigned char aucIn[4];
    unsigned char aucOut[3];
    std::string strResult;

    while (iLength-- && strEncoded[iIn] != '=' && IsBase64_007dc080(strEncoded[iIn]))
    {
        aucIn[i++] = strEncoded[iIn];
        iIn++;
        if (i == 4)
        {
            for (i = 0; i < 4; i++)
                aucIn[i] = (unsigned char)g_strBase64Chars_007dc080.find(aucIn[i]);

            aucOut[0] = (aucIn[0] << 2) + ((aucIn[1] & 0x30) >> 4);
            aucOut[1] = ((aucIn[1] & 0xf) << 4) + ((aucIn[2] & 0x3c) >> 2);
            aucOut[2] = ((aucIn[2] & 0x3) << 6) + aucIn[3];

            for (i = 0; i < 3; i++)
                strResult += aucOut[i];
            i = 0;
        }
    }

    if (i)
    {
        for (j = i; j < 4; j++)
            aucIn[j] = 0;

        for (j = 0; j < 4; j++)
            aucIn[j] = (unsigned char)g_strBase64Chars_007dc080.find(aucIn[j]);

        aucOut[0] = (aucIn[0] << 2) + ((aucIn[1] & 0x30) >> 4);
        aucOut[1] = ((aucIn[1] & 0xf) << 4) + ((aucIn[2] & 0x3c) >> 2);
        aucOut[2] = ((aucIn[2] & 0x3) << 6) + aucIn[3];

        for (j = 0; j < i - 1; j++)
            strResult += aucOut[j];
    }

    return strResult;
}
