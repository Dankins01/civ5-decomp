// c5d-cflags: -/EHsc -/GL +/GS-
// Goes through all the packages of content that there are, and adds the scenario folders of those that are in use to the
// folders that maps are looked for in, and takes out those of the others. Tells whether that changed anything.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_007b0420();
// src: GUESS (confidence: low)
class String_007b0420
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
    __forceinline String_007b0420() { m_pszData = (char*)GetInitData_007b0420() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_007b0420() { Reset(); }
    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_007b0420() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_007b0420() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045ec50]
    void GetFolder(String_007b0420* pstrFolder, char cSeparator) const;
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(unsigned int uiAt, int iLength, const char* szText, int iUnused);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void Append(const char* szText, int iLength) { Insert(GetLength(), iLength, szText, 0); }

    char* m_pszData;
};
// Room for the characters of a short string.
// src: GUESS (confidence: low)
template <int N>
class StringBuffer_007b0420
{
public:
    // src: GUESS (confidence: low)
    __forceinline StringBuffer_007b0420(String_007b0420& strText)
    {
        m_sRefs = 0;
        m_sNoFree = 1;
        m_iCapacity = N;
        m_iLength = 0;
        m_acText[0] = 0;
        strText.Reset();
        strText.m_pszData = m_acText;
    }

    int m_iCapacity;
    int m_iLength;
    short m_sRefs;
    short m_sNoFree;
    char m_acText[N];
};
// src: GUESS (confidence: low)
class Path_007b0420
{
public:
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_007b0420();
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str() const;

    int m_ai000[0x86];
};
// src: GUESS (confidence: low) [0x004d6d90]
Path_007b0420 MakePath_007b0420(const char* szPath);

// src: GUESS (confidence: low)
class Package_007b0420
{
public:
    // src: GUESS (confidence: low) [0x00621130]
    bool IsHidden() const;
    // src: GUESS (confidence: low)
    __forceinline bool IsEnabled() const { return m_bEnabled; }
    // src: GUESS (confidence: low) [0x00621110]
    bool HasFlag(unsigned int uiFlag) const;

    String_007b0420 m_strFile;
    int m_ai04[16];
    unsigned int m_ui44 : 2;    // +0x44
    unsigned int m_bEnabled : 1;
};
// src: GUESS (confidence: low) [0x00621850]
unsigned int GetPackageCount_007b0420();
// src: GUESS (confidence: low) [0x00621860]
Package_007b0420* GetPackage_007b0420(unsigned int uiPackage);

// src: GUESS (confidence: low)
class Folders_007b0420
{
public:
    // src: GUESS (confidence: low) [0x0040f110]
    bool Add(const wchar_t* szFolder, bool bFirst);
    // src: GUESS (confidence: low) [0x0040f200]
    bool Remove(const wchar_t* szFolder);
};
// src: GUESS (confidence: low)
class Maps_007b0420
{
public:
    // src: GUESS (confidence: low) [0x007b0420]
    bool UpdateFolders();

    int m_ai000[0x4f];
    Folders_007b0420 m_kFolders;    // +0x13c
};

bool Maps_007b0420::UpdateFolders()
{
    bool bChanged = false;
    Folders_007b0420& kFolders = m_kFolders;
    const unsigned int uiPackages = GetPackageCount_007b0420();
    for (unsigned int i = 0; i != uiPackages; ++i)
    {
        Package_007b0420* pkPackage = GetPackage_007b0420(i);
        if (!pkPackage)
            continue;
        String_007b0420 strFolder;
        StringBuffer_007b0420<0x104> kBuffer(strFolder);
        pkPackage->m_strFile.GetFolder(&strFolder, '\\');
        strFolder.Append("Scenarios\\", 10);
        const Path_007b0420 kPath(MakePath_007b0420(strFolder.m_pszData));
        if (pkPackage->IsEnabled() && !pkPackage->IsHidden() && pkPackage->HasFlag(1))
            bChanged |= kFolders.Add(kPath.c_str(), false);
        else
            bChanged |= kFolders.Remove(kPath.c_str());
    }
    return bChanged;
}
