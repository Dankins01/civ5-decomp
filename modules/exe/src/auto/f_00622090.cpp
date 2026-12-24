// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// c5d-pch: string
// Tells whether all of the given files exist. A packed file may also be in one of the two resource folders.
#include <string.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00622090();
// src: GUESS (confidence: low)
class String_00622090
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
    __forceinline String_00622090() { m_pszData = (char*)GetInitData_00622090() + 0x0c; }
  
    // src: GUESS (confidence: low)
    __forceinline ~String_00622090() { Clear(); }
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00622090() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_00622090() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low) [0x0045f130]
    void GetRest(String_00622090& strRest, char cSeparator) const;
  
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
  
  
  

  
    // src: GUESS (confidence: low) [0x0045ecf0]
    void GetExtension(String_00622090* pstrResult, char cSeparator) const;
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }

    char* m_pszData;  // src: GUESS (confidence: low)
};
// Room for the characters of a string.
// src: GUESS (confidence: low)
class StringBuffer_00622090
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    StringBuffer_00622090(String_00622090& kString);
    int m_ai[0x44];  // src: GUESS (confidence: low)
};
// The same room, set up in place.
// src: GUESS (confidence: low)
class LocalBuffer_00622090
{
public:
    // src: GUESS (confidence: low)
    __forceinline LocalBuffer_00622090(String_00622090& strOwner)
    {
        m_sRefs = 0;
        m_sNoFree = 1;
        m_iCapacity = 0x104;
        m_iLength = 0;
        m_acText[0] = 0;
        strOwner.Clear();
        strOwner.m_pszData = m_acText;
    }

    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sRefs;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
    char m_acText[0x104];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_00622090(String_00622090& strText, const char* szFormat, ...);
// src: GUESS (confidence: low)
// src: GUESS (confidence: low) [0x0046d570]
bool FileExists_0046d570(const char* szPath);
// src: GUESS (confidence: low)
struct Names_00622090
{
    int m_i00;  // src: GUESS (confidence: low)
    std::string* m_pBegin;  // src: GUESS (confidence: low)
    std::string* m_pEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00622090]
bool FilesExist_00622090(const Names_00622090& kNames)
{
    for (const std::string* p = kNames.m_pBegin; p != kNames.m_pEnd; ++p)
    {
        if (!FileExists_0046d570(p->c_str()))
        {
            String_00622090 strExtension;
            LocalBuffer_00622090 kExtensionBuffer(strExtension);
            String_00622090 strFile;
            LocalBuffer_00622090 kFileBuffer(strFile);
            strFile = p->c_str();
            strFile.GetExtension(&strExtension, '\\');
            if (_stricmp(strExtension.m_pszData, ".fpk") == 0)
            {
                String_00622090 strRest;
                StringBuffer_00622090 kRestBuffer(strRest);
                strFile.GetRest(strRest, '\\');
                Format_00622090(strFile, "Resource\\DX9\\%s.fpk", strRest.m_pszData);
                if (!FileExists_0046d570(strFile.m_pszData))
                {
                Format_00622090(strFile, "Resource\\Common\\%s.fpk", strRest.m_pszData);
                if (!FileExists_0046d570(strFile.m_pszData))
                    return false;
                }
            }
            else
                return false;
        }
    }
    return true;
}
