// c5d-cflags: -/EHsc -/GL
// Puts together the path of an entry in a file system: the folder it is in, and its own name from the table of names.
// src: GUESS (confidence: low)
struct StringData_0047f3a0
{
    int m_iMaxLength;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sLocked;  // src: GUESS (confidence: low)
    short m_sFixed;  // src: GUESS (confidence: low)
};
// src: SDK [0x060274cc]
extern "C" StringData_0047f3a0 s_FStringWInitData;
// src: GUESS (confidence: low) [0x060274d8]
extern wchar_t* g_wszEmpty_00489900;
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: LIB
extern "C" __declspec(dllimport) void __cdecl free(void* pBlock);
// The game's wide string: a pointer to its characters, with a small header just before them.
// src: SDK
class FStringW
{
public:
    // src: SDK
    __forceinline FStringW() { m_pszString = (wchar_t*)&g_wszEmpty_00489900; }
    // src: SDK
    __forceinline ~FStringW()
    {
        StringData_0047f3a0* pkData = (StringData_0047f3a0*)m_pszString - 1;
        if (pkData && pkData != &s_FStringWInitData && pkData->m_sFixed == 0)
        {
            if (!TryFreeSmallObject_0045dc20(pkData))
                free(pkData);
        }
    }
    // src: SDK [0x0045e2e0]
    const FStringW& operator=(const wchar_t* lpszSource);
    // src: SDK [0x0045e360]
    const FStringW& operator+=(const FStringW& strSource);
    // src: SDK [0x004615b0]
    void CopySystemLocale(const char* lpszSource);

    // src: SDK
    wchar_t* m_pszString;
};
struct String_00464ce0;
struct Buffer_00464ce0
{
    // src: GUESS (confidence: low) [0x00464ce0]
    Buffer_00464ce0(String_00464ce0& kString);

    StringData_0047f3a0 m_kData;  // src: GUESS (confidence: low)
    unsigned int m_auiText[131];  // src: GUESS (confidence: low)
};
// A name of the table, by its number.
// src: GUESS (confidence: low)
struct NameNode_0047f3a0
{
    unsigned int m_uiKey;  // src: GUESS (confidence: low)
    const char* m_szName;  // src: GUESS (confidence: low)
    NameNode_0047f3a0* m_pkNext;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NameTable_0047f3a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline const char* Find(unsigned int uiKey) const
    {
        if (m_uiNames == 0)
            return 0;
        for (NameNode_0047f3a0* pkNode = m_apkBuckets[uiKey * 127 % m_uiBuckets]; pkNode; pkNode = pkNode->m_pkNext)
        {
            if (pkNode->m_uiKey == uiKey)
                return pkNode->m_szName;
        }
        return 0;
    }

    unsigned int m_uiBuckets;  // src: GUESS (confidence: low)
    int m_ai04[2];  // src: GUESS (confidence: low)
    unsigned int m_uiNames;  // src: GUESS (confidence: low)
    NameNode_0047f3a0** m_apkBuckets;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b48c64]
extern NameTable_0047f3a0 g_kNames_00b48c64;
// src: GUESS (confidence: low) [0x0602750c]
extern unsigned int g_uiFolders_0602750c;
// src: GUESS (confidence: low) [0x06013120]
extern const wchar_t* g_aszFolders_06013120[];
struct Entry_004d64e0
{
    // src: GUESS (confidence: low) [0x0047f3a0]
    void GetPath(FStringW& kPath) const;
    // src: GUESS (confidence: low)
    __forceinline const wchar_t* GetFolder() const
    {
        const unsigned int uiFolder = m_uiFlags >> 20;
        if (uiFolder >= g_uiFolders_0602750c)
            return 0;
        return g_aszFolders_06013120[uiFolder];
    }

    unsigned int m_uiName;  // src: GUESS (confidence: low)
    int m_ai04[2];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};

void Entry_004d64e0::GetPath(FStringW& kPath) const
{
    FStringW strName;
    Buffer_00464ce0 kBuffer((String_00464ce0&)strName);
    strName.CopySystemLocale(g_kNames_00b48c64.Find(m_uiName));
    kPath = GetFolder();
    kPath += strName;
}
