// c5d-cflags: -/EHsc -/GL
// Collects the sound files' names from an XML file and from the files that it includes.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0087b760();
// src: GUESS (confidence: low)
struct Header_0087b760
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_0087b760
{
    // src: GUESS (confidence: low)
    __forceinline String_0087b760() { m_pszData = (char*)((Header_0087b760*)GetInitData_0087b760() + 1); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_0087b760* pkHeader = (Header_0087b760*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_0087b760() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_0087b760*)GetInitData_0087b760() + 1);
    }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Free();
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_0087b760*)m_pszData - 1)->m_iLength; }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buffer_0087b760
{
    // src: GUESS (confidence: low) [0x0045da80]
    explicit Buffer_0087b760(String_0087b760& kString);
    int m_ai00[0x43];
};
// Gives the string's block back at the end, in place or through the string's own function.
// src: GUESS (confidence: low)
class TextGuard_0087b760
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit TextGuard_0087b760(String_0087b760& kText) : m_kText(kText), m_bInPlace(false) {}
    // src: GUESS (confidence: low)
    __forceinline ~TextGuard_0087b760()
    {
        if (m_bInPlace)
            m_kText.Release();
        else
            m_kText.Free();
    }
    String_0087b760& m_kText;  // src: GUESS (confidence: low)
    bool m_bInPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlRoot_0087b760
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlRoot_0087b760();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlRoot_0087b760();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlRoot_0087b760& kChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlRoot_0087b760& kNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_0087b760& kText) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlFile_0087b760
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlFile_0087b760();
    // src: GUESS (confidence: low) [0x004798e0]
    virtual ~XmlFile_0087b760();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szPath);
    // src: GUESS (confidence: low) [0x00479c80]
    bool GetRoot(XmlRoot_0087b760& kRoot, const char* szName);
    char* m_pcText;  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004620b0]
bool FileExists_0087f420(const char* szFile);
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// The file's texts; the program holds some of them more than once.
// src: EXE [0x009d0a58]
extern const char g_szEndless_009d0a58[];
// src: EXE [0x009d09bc]
extern const char g_szLoading_009d09bc[];
// src: EXE [0x009d0adc]
extern const char g_szNotParsed_009d0adc[];
// src: EXE [0x009d0b04]
extern const char g_szRoot_009d0b04[];
// src: EXE [0x009d0b18]
extern const char g_szIncludeFiles_009d0b18[];
// src: EXE [0x009d0b28]
extern const char g_szIncludeFile_009d0b28[];
// src: EXE [0x009d0b48]
extern const char g_szNotFound_009d0b48[];
// src: EXE [0x009d0b38]
extern const char g_szNextIncludeFile_009d0b38[];
// src: EXE [0x009d0ba0]
extern const char g_szScripts_009d0ba0[];
// src: EXE [0x009d0bac]
extern const char g_szNoScripts_009d0bac[];
// src: EXE [0x009d0bd8]
extern const char g_szBadScripts_009d0bd8[];
struct Input_0087ba00;
class Records_0087ba00;
// src: GUESS (confidence: low) [0x0087b090]
bool ReadSoundDatas_0087b090(Input_0087ba00* pkInput, const XmlRoot_0087b760* pkScripts, Records_0087ba00* pkRecords);

// src: GUESS (confidence: low) [0x0087b760]
bool Read_0087ba00(Input_0087ba00* pkInput, int iFile, Records_0087ba00* pkRecords, int iDepth)
{
    const char* szFile = (const char*)iFile;
    XmlFile_0087b760 kFile;
    if (iDepth > 50)
    {
        Log_00422eb0(1, g_szEndless_009d0a58, szFile);
        return false;
    }
    Log_00422eb0(2, g_szLoading_009d09bc, szFile);
    if (!kFile.Load(szFile))
    {
        Log_00422eb0(1, g_szNotParsed_009d0adc, szFile);
        return false;
    }
    XmlRoot_0087b760 kRoot;
    if (kFile.GetRoot(kRoot, g_szRoot_009d0b04))
    {
        XmlRoot_0087b760 kIncludes;
        if (kRoot.FindChild(kIncludes, g_szIncludeFiles_009d0b18, 15))
        {
            XmlRoot_0087b760 kInclude;
            if (kIncludes.FindChild(kInclude, g_szIncludeFile_009d0b28, 14))
            {
                do
                {
                    String_0087b760 kName;
                    Buffer_0087b760 kBuffer(kName);
                    TextGuard_0087b760 kGuard(kName);
                    if (kInclude.GetText(kName) && kName.GetLength() != 0)
                    {
                        if (!FileExists_0087f420(kName.m_pszData))
                        {
                            Log_00422eb0(1, g_szNotFound_009d0b48, kName.m_pszData);
                            continue;
                        }
                        if (Read_0087ba00(pkInput, (int)kName.m_pszData, pkRecords, iDepth + 1))
                            continue;
                        return false;
                    }
                    else
                        kGuard.m_bInPlace = true;
                } while (kInclude.FindNext(kInclude, g_szNextIncludeFile_009d0b38, 14));
            }
        }
        XmlRoot_0087b760 kScripts;
        if (!kRoot.FindChild(kScripts, g_szScripts_009d0ba0, 10))
        {
            Log_00422eb0(1, g_szNoScripts_009d0bac, szFile);
            return false;
        }
        if (!ReadSoundDatas_0087b090(pkInput, &kScripts, pkRecords))
        {
            Log_00422eb0(1, g_szBadScripts_009d0bd8, szFile);
            return false;
        }
    }
    return true;
}
