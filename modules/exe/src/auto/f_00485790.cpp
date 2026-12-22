// c5d-cflags: +/GS- -/EHsc
// Writes a 16-byte digest as 32 lowercase hex digits and returns it as a FireWorks string.
#include <stdio.h>
#include <string.h>

// FireWorks' narrow string (FString.h); declared here with only what this file needs.
// src: SDK (FString.h)
class FStringA
{
public:
    // src: SDK (FString.h) [0x004218f0]
    FStringA(const char* lpszSource);
    // src: SDK (FString.h)
    FStringA(const FStringA& strSource);
    // src: SDK (FString.h)
    ~FStringA();

private:
    // src: SDK (FString.h)
    char* m_pszString;
};

// src: GUESS (confidence: low) [0x00485790]
FStringA DigestToHex_00485790(const unsigned char* pDigest)
{
    char szHex[0x100];
    memset(szHex, 0, sizeof(szHex));
    char szByte[10];
    memset(szByte, 0, sizeof(szByte));
    for (int i = 0; i < 16; ++i)
    {
        sprintf(szByte, "%02x", pDigest[i]);
        strncat(szHex, szByte, 10);
    }
    return FStringA(szHex);
}
