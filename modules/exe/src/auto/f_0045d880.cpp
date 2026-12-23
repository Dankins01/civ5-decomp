// c5d-cflags: -/EHsc -/GL
#include <string.h>
// src: GUESS (confidence: low)
struct Header_0045d880
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_s08;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060274c8]
extern char g_szEmpty_0045d880[];
// src: GUESS (confidence: low)
class String_0045d880
{
public:
    String_0045d880(const String_0045d880& kOther) : m_pszData(g_szEmpty_0045d880) { Assign(kOther); }
    ~String_0045d880();
    String_0045d880 operator+(const char* szRight) const;
    // src: GUESS (confidence: low) [0x00460580]
    void SetLength(int iLength);
    // src: GUESS (confidence: low) [0x00422d30]
    void Assign(const String_0045d880& kOther);
    int GetLength() const { return ((const Header_0045d880*)m_pszData)[-1].m_iLength; }
    static int SafeStrlen(const char* sz) { return sz ? (int)strlen(sz) : 0; }
    void Replace(int iPosition, int iLength, const char* szSource)
    {
        int iOldLength = GetLength();
        if (iLength > 0 && (unsigned int)iPosition <= (unsigned int)iOldLength && szSource)
        {
            int iNewLength = iPosition + iLength;
            if (iNewLength > iOldLength)
            {
                SetLength(iNewLength);
                m_pszData[GetLength()] = 0;
            }
            memmove(m_pszData + iPosition, szSource, iLength);
        }
    }
    char* m_pszData;  // src: GUESS (confidence: low)
};
String_0045d880 String_0045d880::operator+(const char* szRight) const
{
    String_0045d880 kResult(*this);
    kResult.Replace(kResult.GetLength(), SafeStrlen(szRight), szRight);
    return kResult;
}
