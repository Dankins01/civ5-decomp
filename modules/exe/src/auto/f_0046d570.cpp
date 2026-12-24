// c5d-cflags: -/EHsc +/GS-
// c5d-review: the string's destructor is __forceinline because the original has its body inside FileExists, next to
// calls of the same function.
// FireWorks' file functions (FFileIO.cpp): is there a file with this name? With the string function that gives the
// drive of a path.
#include <windows.h>
#include <string.h>
#include <stdlib.h>

// Gives a block back to the small-block allocator; false if it isn't one of its blocks.
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// The shared empty text.
// src: GUESS (confidence: medium) [0x060274c8]
extern char g_empty_00435a30;

// Per-thread pointer to the FireWorks thread object.
// src: GUESS (confidence: low)
struct ThreadLocal_00b4884c
{
    // src: GUESS (confidence: low)
    void* Get() const
    {
        if (m_dwIndex != (DWORD)-1)
            return TlsGetValue(m_dwIndex);
        return 0;
    }

    DWORD m_dwIndex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b4884c]
extern ThreadLocal_00b4884c g_kCurrentThread_00b4884c;

// src: GUESS (confidence: low)
struct Header_0046d570
{
    int m_iAllocLength;
    int m_iDataLength;
    unsigned short m_bLocked;
    unsigned short m_bFixed;
};
extern "C" Header_0046d570 s_kEmpty_0040a570;  // src: GUESS (confidence: medium) [0x060274bc]

// src: GUESS (confidence: low)
class FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
};
// src: GUESS (confidence: low)
class CountedString_0046f5e0
{
public:
    // src: GUESS (confidence: low) [0x00422de0]
    void Assign(const char* szText);
};
// src: GUESS (confidence: low)
class String_00422d30
{
public:
    // src: GUESS (confidence: low) [0x00422d30]
    String_00422d30& operator=(const String_00422d30& kOther);
};
// src: GUESS (confidence: low)
class Text_0045fda0
{
public:
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iOffset);
};

// FireWorks' narrow string (FStringA in FString.h); declared here with only what this file needs.
// src: SDK (FString.h)
class FStringA_0046d570
{
public:
    // src: SDK (FString.h)
    FStringA_0046d570() : m_pszString(&g_empty_00435a30) {}
    // src: SDK (FString.h)
    __forceinline ~FStringA_0046d570()
    {
        Header_0046d570* pkData = GetData();
        if (pkData && pkData != &s_kEmpty_0040a570 && !pkData->m_bFixed)
        {
            if (!TryFreeSmallObject_0045dc20(pkData))
                free(pkData);
        }
        m_pszString = &g_empty_00435a30;
    }
    // src: SDK (FString.h)
    FStringA_0046d570& operator=(const char* szText)
    {
        ((CountedString_0046f5e0*)this)->Assign(szText);
        return *this;
    }
    // src: SDK (FString.h)
    int GetLength() const { return GetData()->m_iDataLength; }
    // src: SDK (FString.h)
    void Empty()
    {
        if (GetData()->m_iDataLength != 0)
        {
            m_pszString[0] = 0;
            GetData()->m_iDataLength = 0;
        }
    }
    // src: SDK (FString.h)
    int Find(char cWanted) const
    {
        if (GetLength() > 0)
        {
            const char* szFound = strchr(m_pszString, cWanted);
            if (szFound)
                return szFound - m_pszString;
        }
        return -1;
    }
    // src: SDK (FString.h)
    void Replace(char cOld, char cNew)
    {
        char* pcEnd = m_pszString + GetLength();
        for (char* pc = m_pszString; pc < pcEnd; ++pc)
        {
            if (*pc == cOld)
                *pc = cNew;
        }
    }
    // The first characters of the text.
    // src: SDK (FString.h)
    void Left(FStringA_0046d570& strResult, int iCount) const
    {
        if (iCount < 0)
            iCount = 0;
        const int iLength = GetLength();
        if (iCount > iLength)
            iCount = iLength;
        if (iLength < 0)
            iCount = 0;
        if (iCount == iLength)
            (String_00422d30&)strResult = (const String_00422d30&)*this;
        else
            ((Text_0045fda0&)strResult).Assign(iCount, m_pszString, 0);
    }
    // The drive of a path, with its colon.
    // src: SDK (FString.h) [0x0045ebe0]
    void ExtractDriveLetter(FStringA_0046d570& strDrive) const;
    // src: SDK (FString.h)
    void SetFixedBuffer(Header_0046d570* pkData)
    {
        ((FStringRef_0040a6b0*)this)->Release();
        m_pszString = (char*)(pkData + 1);
    }
    // src: SDK (FString.h)
    operator const char*() const { return m_pszString; }

private:
    // src: SDK (FString.h)
    Header_0046d570* GetData() const { return (Header_0046d570*)m_pszString - 1; }

    // src: SDK (FString.h)
    char* m_pszString;
};

void FStringA_0046d570::ExtractDriveLetter(FStringA_0046d570& strDrive) const
{
    const int iColon = Find(':');
    if (iColon != -1)
        Left(strDrive, iColon + 1);
    else
        strDrive.Empty();
}

// Room for a string's text next to the string.
// src: SDK (FString.h)
template <int nLENGTH>
class FStringAFixedBuffer
{
public:
    // src: SDK (FString.h)
    FStringAFixedBuffer(FStringA_0046d570& str)
    {
        m_kData.m_bLocked = 0;
        m_kData.m_iAllocLength = nLENGTH;
        m_kData.m_iDataLength = 0;
        m_kData.m_bFixed = 1;
        m_szStringBuffer[0] = 0;
        str.SetFixedBuffer(&m_kData);
    }

private:
    Header_0046d570 m_kData;         // src: SDK (FString.h)
    char m_szStringBuffer[nLENGTH];  // src: SDK (FString.h)
};

// src: GUESS (confidence: medium) [0x0046d570]
bool FileExists_0046d570(const char* szPath)
{
    FStringA_0046d570 strPath;
    FStringAFixedBuffer<MAX_PATH> kPathBuffer(strPath);
    FStringA_0046d570 strDrive;
    FStringAFixedBuffer<MAX_PATH> kDriveBuffer(strDrive);
    strPath = szPath;
    strPath.Replace('/', '\\');
    strPath.ExtractDriveLetter(strDrive);
    g_kCurrentThread_00b4884c.Get();
    return GetFileAttributesA(strPath) != INVALID_FILE_ATTRIBUTES;
}
