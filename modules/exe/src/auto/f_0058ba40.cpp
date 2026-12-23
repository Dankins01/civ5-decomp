// c5d-cflags: -/EHsc -/GL
// Puts a text into a string at the given place.
#include <string.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0058ba40();

// src: GUESS (confidence: low)
class String_0058ba40
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };

    // src: GUESS (confidence: low)
    __forceinline String_0058ba40() { m_pszData = (char*)GetInitData_0058ba40() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_0058ba40()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_0058ba40() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_0058ba40() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int* piUnused);
    // The first characters, up to a place.
    // src: GUESS (confidence: low) [0x0045ef70]
    void GetLeft(String_0058ba40& strResult, int iAt) const;
    // The characters from a place on.
    // src: GUESS (confidence: low) [0x0045f130]
    void GetRest(String_0058ba40& strResult, int iAt) const;
    // src: GUESS (confidence: low) [0x0058ba40]
    void InsertText(const char* szText, int iAt);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_0058ba40& strOther) { Assign(strOther.GetLength(), strOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const String_0058ba40& strOther) { Insert(GetLength(), strOther.GetLength(), strOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }

    char* m_pszData;
};
// Room for the characters of a short string.
// src: GUESS (confidence: low)
class StringBuffer_0058ba40
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    StringBuffer_0058ba40(String_0058ba40& kString);
    int m_ai[0x44];
};

void String_0058ba40::InsertText(const char* szText, int iAt)
{
    String_0058ba40 strLeft;
    StringBuffer_0058ba40 kLeftBuffer(strLeft);
    String_0058ba40 strRest;
    StringBuffer_0058ba40 kRestBuffer(strRest);
    GetLeft(strLeft, iAt);
    GetRest(strRest, iAt);
    *this = strLeft;
    *this += strRest;
    *this += szText;
}
