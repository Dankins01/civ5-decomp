// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Collects what is known about the player's computer as text for an error report: versions, processor, graphics
// devices, screen, keyboard, names and folders.
#include <windows.h>
#include <shlobj.h>
#include <stdlib.h>
#include <string.h>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_004a06f0();
// src: GUESS (confidence: low)
class String_004a06f0
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_s08;
        short m_sNoFree;
    };
    // src: GUESS (confidence: low)
    __forceinline String_004a06f0() { m_pszData = (char*)GetInitData_004a06f0() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_004a06f0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_004a06f0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_004a06f0() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Write(int iAt, int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x00460160]
    int ToInt(int iBase, bool bTrim) const;
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Write(GetLength(), szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline operator const char*() const { return m_pszData; }
    char* m_pszData;
};
// Room for the characters of a string.
// src: GUESS (confidence: low)
class Buffer_004a06f0
{
public:
    // src: GUESS (confidence: low) [0x0049fe00]
    Buffer_004a06f0(String_004a06f0& kString);
    String_004a06f0::Header m_kHeader;
    char m_ac[0x2000];
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_004a06f0(String_004a06f0& strText, const char* szFormat, ...);
// The version that is stored in a program file.
// src: GUESS (confidence: low)
class FileVersion_004a06f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline FileVersion_004a06f0() : m_us0(0), m_us1(0), m_us2(0), m_us3(0) {}
    // src: GUESS (confidence: low) [0x00476bc0]
    void Read(HMODULE hModule);
    unsigned short m_us0;
    unsigned short m_us1;
    unsigned short m_us2;
    unsigned short m_us3;
    String_004a06f0 m_strBuild;
    String_004a06f0 m_strVersion;
};

// src: GUESS (confidence: low)
struct DiagnosisSettings_004a06f0
{
    DWORD m_dwSize;
    DWORD m_dwVersion;
    BOOL m_bSigned;
    void* m_pReserved;
};
// src: GUESS (confidence: low)
struct DiagnosisItem_004a06f0
{
    virtual void __stdcall v00() = 0;
    virtual void __stdcall v01() = 0;
    // src: GUESS (confidence: low)
    virtual unsigned long __stdcall Release() = 0;
    virtual void __stdcall v03() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT __stdcall EnumItems(DWORD dwIndex, wchar_t* szName, DWORD dwSize) = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT __stdcall GetItem(const wchar_t* szName, DiagnosisItem_004a06f0** ppItem) = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT __stdcall GetValueCount(DWORD* pdwCount) = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT __stdcall EnumValues(DWORD dwIndex, wchar_t* szName, DWORD dwSize) = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT __stdcall GetValue(const wchar_t* szName, VARIANT* pkValue) = 0;
};
// src: GUESS (confidence: low)
struct Diagnosis_004a06f0
{
    virtual void __stdcall v00() = 0;
    virtual void __stdcall v01() = 0;
    // src: GUESS (confidence: low)
    virtual unsigned long __stdcall Release() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT __stdcall Initialize(DiagnosisSettings_004a06f0* pkSettings) = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT __stdcall GetRoot(DiagnosisItem_004a06f0** ppItem) = 0;
};
// src: GUESS (confidence: low) [0x009c7c88]
extern const GUID g_kDiagnosisClass_004a06f0;
// src: GUESS (confidence: low) [0x009c7c98]
extern const GUID g_kDiagnosisInterface_004a06f0;
// src: GUESS (confidence: low)
struct Entry_004a06f0
{
    DiagnosisItem_004a06f0* m_pItem;
    int m_i04;
};
// src: GUESS (confidence: low) [0x004a0300]
void WriteValue_004a06f0(const wchar_t* szName, VARIANT kValue, char* szOut);

// src: GUESS (confidence: low)
struct Folder_004a06f0
{
    int m_iId;
    const char* m_szName;
};
// src: GUESS (confidence: low) [0x0093ef54]
extern const Folder_004a06f0 g_akFolders_004a06f0[5];
// src: GUESS (confidence: low) [0x0093ef80]
extern const int g_aiMetrics_004a06f0[16];
// src: GUESS (confidence: low) [0x0093efc0]
extern const DWORD g_adwFeatures_004a06f0[14];
// src: EXE [0x0093eca8]
extern const char g_szY_0093eca8[];
// src: EXE [0x0093ecac]
extern const char g_szN_0093ecac[];
// src: EXE [0x0093ed00]
extern const char g_szD_0093ed00[];
// src: EXE [0x0093ed80]
extern const char g_szSS_0093ed80[];
// src: GUESS (confidence: low) [0x0085b020]
void OnInvalidParameter_004a06f0(const wchar_t* szExpression, const wchar_t* szFunction, const wchar_t* szFile, unsigned int uiLine, uintptr_t uiReserved);

// src: GUESS (confidence: low)
class SystemReport_004a06f0
{
public:
    // src: GUESS (confidence: low) [0x004a06f0]
    SystemReport_004a06f0();
    // src: GUESS (confidence: low) [0x0049fdc0]
    bool AppendLine(const char* szText);
    // src: GUESS (confidence: low) [0x004a0210]
    void AppendError(const char* szFunction);
    // src: GUESS (confidence: low)
    __forceinline void Append(const char* szText)
    {
        if (strcat_s(m_szText, sizeof(m_szText), szText) == 0)
            strcat_s(m_szText, sizeof(m_szText), "\n");
    }
    char m_szText[0x2000];
    int m_iBuild;                   // +0x2000
};

SystemReport_004a06f0::SystemReport_004a06f0()
{
    _set_invalid_parameter_handler(OnInvalidParameter_004a06f0);
    m_szText[0] = 0;
    m_iBuild = 0;
    String_004a06f0 strLine;
    Buffer_004a06f0 kLine(strLine);
    String_004a06f0 strPart;
    Buffer_004a06f0 kPart(strPart);

    FileVersion_004a06f0 kVersion;
    kVersion.Read(0);
    m_iBuild = kVersion.m_strBuild.ToInt(10, true);
    Format_004a06f0(strLine, "gamver: %s (%d)", kVersion.m_strVersion.m_pszData, m_iBuild);
    Append(strLine);

    OSVERSIONINFOEXA kWindows;
    kWindows.dwOSVersionInfoSize = sizeof(kWindows);
    if (GetVersionExA((OSVERSIONINFOA*)&kWindows))
    {
        Format_004a06f0(strLine, "winver: %d.%d.%d (id=%d). SP=%d.%d. SM = 0x%x.", kWindows.dwMajorVersion, kWindows.dwMinorVersion,
            kWindows.dwBuildNumber, kWindows.dwPlatformId, kWindows.wServicePackMajor, kWindows.wServicePackMinor,
            kWindows.wSuiteMask);
        Append(strLine);
    }
    else
        AppendError("GetVersionEx");

    SYSTEM_INFO kSystem;
    GetNativeSystemInfo(&kSystem);
    Format_004a06f0(strLine, "sysinf: %d, %d, 0x%d, 0x%d, 0x%x, %d, %d, %d, %d, %d", kSystem.wProcessorArchitecture, kSystem.dwPageSize,
        kSystem.lpMinimumApplicationAddress, kSystem.lpMaximumApplicationAddress, kSystem.dwActiveProcessorMask,
        kSystem.dwNumberOfProcessors, kSystem.dwProcessorType, kSystem.dwAllocationGranularity, kSystem.wProcessorLevel,
        kSystem.wProcessorRevision);
    Append(strLine);

    strLine = "cpufea: ";
    for (unsigned int i = 0; i < 14; i++)
    {
        BOOL bPresent = IsProcessorFeaturePresent(g_adwFeatures_004a06f0[i]);
        if (i == 0)
            strLine += bPresent ? g_szY_0093eca8 : g_szN_0093ecac;
        else
            strLine += bPresent ? ", Y" : ", N";
    }
    Append(strLine);

    Diagnosis_004a06f0* pDiagnosis = 0;
    CoInitialize(0);
    if (SUCCEEDED(CoCreateInstance(g_kDiagnosisClass_004a06f0, 0, CLSCTX_INPROC_SERVER, g_kDiagnosisInterface_004a06f0, (void**)&pDiagnosis)) &&
        pDiagnosis != 0)
    {
        DiagnosisSettings_004a06f0 kSettings;
        kSettings.m_dwSize = sizeof(kSettings);
        kSettings.m_bSigned = FALSE;
        kSettings.m_dwVersion = 111;
        kSettings.m_pReserved = 0;
        pDiagnosis->Initialize(&kSettings);
        Entry_004a06f0 akItems[3];
        pDiagnosis->GetRoot(&akItems[0].m_pItem);
        akItems[0].m_i04 = 0;
        Append("DXDIAG\n-----\n");
        if (SUCCEEDED(akItems[0].m_pItem->GetItem(L"DxDiag_DisplayDevices", &akItems[1].m_pItem)))
        {
            wchar_t szName[0x100];
            if (SUCCEEDED(akItems[1].m_pItem->EnumItems(0, szName, 0x100)))
            {
                if (SUCCEEDED(akItems[1].m_pItem->GetItem(szName, &akItems[2].m_pItem)))
                {
                    DWORD dwValues;
                    akItems[2].m_pItem->GetValueCount(&dwValues);
                    for (DWORD i = 0; i < dwValues; i++)
                    {
                        if (SUCCEEDED(akItems[2].m_pItem->EnumValues(i, szName, 0x100)))
                        {
                            VARIANT kValue;
                            if (SUCCEEDED(akItems[2].m_pItem->GetValue(szName, &kValue)))
                            {
                                char szValue[0x2000];
                                WriteValue_004a06f0(szName, kValue, szValue);
                                if ((int)strlen(szValue) < 0x100)
                                    AppendLine(szValue);
                            }
                        }
                    }
                }
            }
        }
        pDiagnosis->Release();
    }
    CoUninitialize();

    strLine = "sysmet: ";
    for (unsigned int i = 0; i < 16; i++)
    {
        int iValue = GetSystemMetrics(g_aiMetrics_004a06f0[i]);
        Format_004a06f0(strPart, i == 0 ? g_szD_0093ed00 : ",%d", iValue);
        strLine += strPart;
    }
    Append(strLine);

    char szLayout[KL_NAMELENGTH];
    if (GetKeyboardLayoutNameA(szLayout))
        Format_004a06f0(strLine, "locale: %s", szLayout);
    else
        AppendError("GetKeyboardLayoutName");

    char szComputer[16];
    char szUser[0x101];
    DWORD dwComputer = sizeof(szComputer);
    DWORD dwUser = sizeof(szUser);
    if (GetComputerNameA(szComputer, &dwComputer) && GetUserNameA(szUser, &dwUser))
    {
        Format_004a06f0(strLine, "names : %s, %s", szComputer, szUser);
        Append(strLine);
    }
    else
        AppendError("GetComputerName|GetUserName");

    for (unsigned int i = 0; i < 5; i++)
    {
        LPITEMIDLIST pFolder;
        char szFolder[MAX_PATH];
        switch (SHGetFolderLocation(0, g_akFolders_004a06f0[i].m_iId, 0, 0, &pFolder))
        {
        case S_OK:
            SHGetPathFromIDListA(pFolder, szFolder);
            Format_004a06f0(strLine, g_szSS_0093ed80, g_akFolders_004a06f0[i].m_szName, szFolder);
            break;
        case ERROR_FILE_NOT_FOUND:
            Format_004a06f0(strLine, "%s: Does not exist.");
            break;
        case E_INVALIDARG:
            Format_004a06f0(strLine, "%s: Invalid CLSID.");
            break;
        }
        Append(strLine);
    }
}
