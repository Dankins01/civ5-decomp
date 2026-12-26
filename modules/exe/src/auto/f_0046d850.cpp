// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// c5d-review: the buffer's constructor and the string's operator= are declared with __declspec(noalias): the original
// does not read again what it already has in registers after these calls.
// The size of a file, or 0 when there is no such file.
// src: LIB
struct FileData_0046d850
{
    int m_iAttributes;
    int m_aiTimes[6];
    int m_iSizeHigh;
    unsigned long m_uiSizeLow;
};
// src: LIB
extern "C" __declspec(dllimport) int __stdcall GetFileAttributesExW(const wchar_t* szFile, int iLevel, void* pkData);

struct StringData_0046d850
{
    int m_iMaxLength;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sLocked;  // src: GUESS (confidence: low)
    short m_sFixed;  // src: GUESS (confidence: low)
};
// src: SDK [0x060274cc]
extern "C" StringData_0046d850 s_FStringWInitData;
// src: GUESS (confidence: low) [0x060274d8]
extern wchar_t* g_wszEmpty_00489900;
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
extern "C" __declspec(dllimport) void __cdecl free(void* pBlock);
// src: SDK
class FStringW
{
public:
    // src: SDK [0x0045e2e0]
    __declspec(noalias) const FStringW& operator=(const wchar_t* lpszSource);
};
struct String_00464ce0
{
    // src: GUESS (confidence: low)
    __forceinline String_00464ce0() { m_szText = (wchar_t*)&g_wszEmpty_00489900; }
    // src: GUESS (confidence: low)
    __forceinline ~String_00464ce0()
    {
        StringData_0046d850* pkData = (StringData_0046d850*)m_szText - 1;
        if (pkData && pkData != &s_FStringWInitData && pkData->m_sFixed == 0)
        {
            if (!TryFreeSmallObject_0045dc20(pkData))
                free(pkData);
        }
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const StringData_0046d850*)m_szText)[-1].m_iLength; }

    wchar_t* m_szText;  // src: GUESS (confidence: low)
};
struct Buffer_00464ce0
{
    // src: GUESS (confidence: low) [0x00464ce0]
    __declspec(noalias) Buffer_00464ce0(String_00464ce0& kString);

    StringData_0046d850 m_kData;  // src: GUESS (confidence: low)
    unsigned int m_auiText[130];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0046d850]
unsigned long GetFileSize_0046d850(const wchar_t* szFile)
{
    String_00464ce0 strFile;
    Buffer_00464ce0 kBuffer(strFile);
    (FStringW&)strFile = szFile;
    wchar_t* pwc = strFile.m_szText;
    wchar_t* pwcEnd = pwc + strFile.GetLength();
    for (; pwc < pwcEnd; ++pwc)
    {
        if (*pwc == L'/')
            *pwc = L'\\';
    }
    FileData_0046d850 kData;
    if (GetFileAttributesExW(strFile.m_szText, 0, &kData))
        return kData.m_uiSizeLow;
    return 0;
}
