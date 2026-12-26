// c5d-cflags: -/EHsc -/GL
// Collects the soundscapes from an XML file and from the files that it includes.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00878af0();
// src: GUESS (confidence: low)
struct Header_00878af0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_00878af0
{
    // src: GUESS (confidence: low)
    __forceinline String_00878af0() { m_pszData = (char*)((Header_00878af0*)GetInitData_00878af0() + 1); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_00878af0* pkHeader = (Header_00878af0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_00878af0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_00878af0*)GetInitData_00878af0() + 1);
    }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Free();
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_00878af0*)m_pszData - 1)->m_iLength; }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buffer_00878af0
{
    // src: GUESS (confidence: low) [0x0045da80]
    explicit Buffer_00878af0(String_00878af0& kString);
    int m_ai00[0x43];
};
// Gives the string's block back at the end, in place or through the string's own function.
// src: GUESS (confidence: low)
class TextGuard_00878af0
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit TextGuard_00878af0(String_00878af0& kText) : m_kText(kText), m_bInPlace(false) {}
    // src: GUESS (confidence: low)
    __forceinline ~TextGuard_00878af0()
    {
        if (m_bInPlace)
            m_kText.Release();
        else
            m_kText.Free();
    }
    String_00878af0& m_kText;  // src: GUESS (confidence: low)
    bool m_bInPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlRoot_00878af0
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlRoot_00878af0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlRoot_00878af0();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlRoot_00878af0& kChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlRoot_00878af0& kNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_00878af0& kText) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlFile_00878af0
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlFile_00878af0();
    // src: GUESS (confidence: low) [0x004798e0]
    virtual ~XmlFile_00878af0();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szPath);
    // src: GUESS (confidence: low) [0x00479c80]
    bool GetRoot(XmlRoot_00878af0& kRoot, const char* szName);
    char* m_pcText;  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004620b0]
bool FileExists_0087f420(const char* szFile);
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// The file's texts; the program holds some of them more than once.
// src: EXE [0x009d0620]
extern const char g_szEndless_009d0620[];
// src: EXE [0x009d0698]
extern const char g_szLoading_009d0698[];
// src: EXE [0x009d06cc]
extern const char g_szNotParsed_009d06cc[];
// src: EXE [0x009d06f4]
extern const char g_szRoot_009d06f4[];
// src: EXE [0x009d070c]
extern const char g_szIncludeFiles_009d070c[];
// src: EXE [0x009d071c]
extern const char g_szIncludeFile_009d071c[];
// src: EXE [0x009d0740]
extern const char g_szNotFound_009d0740[];
// src: EXE [0x009d072c]
extern const char g_szNextIncludeFile_009d072c[];
// src: EXE [0x009d0798]
extern const char g_szScripts_009d0798[];
// src: EXE [0x009d07ac]
extern const char g_szNoScripts_009d07ac[];
// src: EXE [0x009d07e0]
extern const char g_szBadScripts_009d07e0[];
struct Input_00879360;
class Records_00879360;
// src: GUESS (confidence: low) [0x00877880]
bool ReadSoundscapes_00877880(Input_00879360* pkInput, const XmlRoot_00878af0* pkScripts, Records_00879360* pkRecords);

// src: GUESS (confidence: low) [0x00878af0]
bool Collect_00878af0(Input_00879360* pkInput, int iFile, Records_00879360* pkRecords, int iDepth)
{
    const char* szFile = (const char*)iFile;
    XmlFile_00878af0 kFile;
    if (iDepth > 50)
    {
        Log_00422eb0(1, g_szEndless_009d0620, szFile);
        return false;
    }
    Log_00422eb0(2, g_szLoading_009d0698, szFile);
    if (!kFile.Load(szFile))
    {
        Log_00422eb0(1, g_szNotParsed_009d06cc, szFile);
        return false;
    }
    XmlRoot_00878af0 kRoot;
    if (kFile.GetRoot(kRoot, g_szRoot_009d06f4))
    {
        XmlRoot_00878af0 kIncludes;
        if (kRoot.FindChild(kIncludes, g_szIncludeFiles_009d070c, 15))
        {
            XmlRoot_00878af0 kInclude;
            if (kIncludes.FindChild(kInclude, g_szIncludeFile_009d071c, 14))
            {
                do
                {
                    String_00878af0 kName;
                    Buffer_00878af0 kBuffer(kName);
                    TextGuard_00878af0 kGuard(kName);
                    if (kInclude.GetText(kName) && kName.GetLength() != 0)
                    {
                        if (!FileExists_0087f420(kName.m_pszData))
                        {
                            Log_00422eb0(1, g_szNotFound_009d0740, kName.m_pszData);
                            continue;
                        }
                        if (Collect_00878af0(pkInput, (int)kName.m_pszData, pkRecords, iDepth + 1))
                            continue;
                        return false;
                    }
                    else
                        kGuard.m_bInPlace = true;
                } while (kInclude.FindNext(kInclude, g_szNextIncludeFile_009d072c, 14));
            }
        }
        XmlRoot_00878af0 kScripts;
        if (!kRoot.FindChild(kScripts, g_szScripts_009d0798, 17))
        {
            Log_00422eb0(1, g_szNoScripts_009d07ac, szFile);
            return false;
        }
        if (!ReadSoundscapes_00877880(pkInput, &kScripts, pkRecords))
        {
            Log_00422eb0(1, g_szBadScripts_009d07e0, szFile);
            return false;
        }
    }
    return true;
}
