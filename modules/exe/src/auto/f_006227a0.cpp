// c5d-cflags: -/EHsc -/GL
// c5d-pch: string
// Marks the packed files of the given names, and the low detail ones that go with them, as wanted or not.
#include <string.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_006227a0();
// src: GUESS (confidence: low)
class String_006227a0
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
    __forceinline String_006227a0() { m_pszData = (char*)GetInitData_006227a0() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_006227a0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_006227a0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_006227a0() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low) [0x0045f130]
    void GetRest(String_006227a0& strRest, int iSeparator) const;
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_006227a0& strOther) { Assign(strOther.GetLength(), strOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const String_006227a0& strOther) { Insert(GetLength(), strOther.GetLength(), strOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }

    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }

    char* m_pszData;
};
// Room for the characters of a string.
// src: GUESS (confidence: low)
class StringBuffer_006227a0
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    StringBuffer_006227a0(String_006227a0& kString);
    int m_ai[0x44];
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_006227a0(String_006227a0& strText, const char* szFormat, ...);
// src: GUESS (confidence: low)
struct PackedFile_006227a0
{
    char m_ac000[0x280];
    bool m_bWanted;  // +0x280
};
// src: GUESS (confidence: low)
class PackedFiles_006227a0
{
public:
    // src: GUESS (confidence: low) [0x0046f020]
    PackedFile_006227a0* Find(const char* szName);

    int m_i00;
};
// src: GUESS (confidence: low)
struct Names_006227a0
{
    int m_i00;
    std::string* m_pBegin;
    std::string* m_pEnd;
};
// src: GUESS (confidence: low)
class FileSystem_006227a0
{
public:
    // src: GUESS (confidence: low) [0x006227a0]
    void SetWanted(const Names_006227a0& kNames, bool bWanted);

    PackedFiles_006227a0* m_pFiles;
};

void FileSystem_006227a0::SetWanted(const Names_006227a0& kNames, bool bWanted)
{
    for (const std::string* p = kNames.m_pBegin; p != kNames.m_pEnd; ++p)
    {
        PackedFiles_006227a0* pFiles = m_pFiles;
        if (pFiles)
        {
            PackedFile_006227a0* pFile = pFiles->Find(p->c_str());
            if (pFile)
            {
                pFile->m_bWanted = bWanted;
                String_006227a0 strName;
                StringBuffer_006227a0 kNameBuffer(strName);
                strName = p->c_str();
                String_006227a0 strRest;
                StringBuffer_006227a0 kRestBuffer(strRest);
                strName.GetRest(strRest, '\\');
                Format_006227a0(strName, "Resource\\DX9_LOW\\%sDX9Low.fpk", strRest.m_pszData);
                PackedFile_006227a0* pLowFile = pFiles->Find(strName.m_pszData);
                if (pLowFile)
                    pLowFile->m_bWanted = bWanted;
            }
        }
    }
}
