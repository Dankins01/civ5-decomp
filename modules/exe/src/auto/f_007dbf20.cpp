// c5d-cflags: -/GL -/EHsc +/GS-
// c5d-pch: string
// Encodes bytes as base64. This is the widely used public base64 encoder by René Nyffenegger
// (the decoder is f_007dc080.cpp), written out here in the same form.
#include <string>

// "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"; it's set up at startup
// elsewhere.
// src: GUESS (confidence: high) [0x02c71334]
extern const std::string g_strBase64Chars_007dc080;

// src: GUESS (confidence: high) [0x007dbf20]
std::string Base64Encode_007dbf20(const unsigned char* pBytes, unsigned int uiLength)
{
    std::string strResult;
    int i = 0;
    int j = 0;
    unsigned char auc3[3];
    unsigned char auc4[4];

    while (uiLength--)
    {
        auc3[i++] = *(pBytes++);
        if (i == 3)
        {
            auc4[0] = (auc3[0] & 0xfc) >> 2;
            auc4[1] = ((auc3[0] & 0x03) << 4) + ((auc3[1] & 0xf0) >> 4);
            auc4[2] = ((auc3[1] & 0x0f) << 2) + ((auc3[2] & 0xc0) >> 6);
            auc4[3] = auc3[2] & 0x3f;

            for (i = 0; i < 4; i++)
                strResult += g_strBase64Chars_007dc080[auc4[i]];
            i = 0;
        }
    }

    if (i)
    {
        for (j = i; j < 3; j++)
            auc3[j] = '\0';

        auc4[0] = (auc3[0] & 0xfc) >> 2;
        auc4[1] = ((auc3[0] & 0x03) << 4) + ((auc3[1] & 0xf0) >> 4);
        auc4[2] = ((auc3[1] & 0x0f) << 2) + ((auc3[2] & 0xc0) >> 6);
        auc4[3] = auc3[2] & 0x3f;

        for (j = 0; j < i + 1; j++)
            strResult += g_strBase64Chars_007dc080[auc4[j]];

        while (i++ < 3)
            strResult += '=';
    }

    return strResult;
}
