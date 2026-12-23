// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Writes a named value of any of the script kinds out as text: name, equals sign, value.
#include <stdio.h>
#include <string.h>
#include <windows.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_004a0300();
// src: GUESS (confidence: low)
class String_004a0300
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
    __forceinline String_004a0300() { m_pszData = (char*)GetInitData_004a0300() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_004a0300()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_004a0300() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_004a0300() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low) [0x00422de0]
    String_004a0300& operator=(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const String_004a0300& strOther) { Insert(GetLength(), strOther.GetLength(), strOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }

    char* m_pszData;
};
// Room for the characters of a short string.
// src: GUESS (confidence: low)
class StringBuffer_004a0300
{
public:
    // src: GUESS (confidence: low) [0x00435220]
    StringBuffer_004a0300(String_004a0300& kString);
    int m_ai[0x103];
};
// src: GUESS (confidence: low) [0x0093eab4]
extern const char g_szD_0093eab4[];
// src: GUESS (confidence: low) [0x0093eba4]
extern const char g_szD_0093eba4[];
// src: GUESS (confidence: low) [0x0093eba8]
extern const char g_szD_0093eba8[];
// src: GUESS (confidence: low) [0x0093ebac]
extern const char g_szD_0093ebac[];
// src: GUESS (confidence: low) [0x0093ebb0]
extern const char g_szD_0093ebb0[];
// src: GUESS (confidence: low) [0x0093ebb4]
extern const char g_szD_0093ebb4[];
// src: GUESS (confidence: low) [0x0093ebb8]
extern const char g_szD_0093ebb8[];
// src: GUESS (confidence: low) [0x0093ebbc]
extern const char g_szD_0093ebbc[];
// src: GUESS (confidence: low) [0x0093ebc0]
extern const char g_szD_0093ebc0[];
// src: GUESS (confidence: low) [0x0093ebc4]
extern const char g_szD_0093ebc4[];
// src: GUESS (confidence: low) [0x0093ebc8]
extern const char g_szTrue_0093ebc8[];
// src: GUESS (confidence: low) [0x0093ebd0]
extern const char g_szFalse_0093ebd0[];
// src: GUESS (confidence: low) [0x0093ebd8]
extern const char g_szF_0093ebd8[];
// src: GUESS (confidence: low) [0x0093ebdc]
extern const char g_szF_0093ebdc[];
// src: GUESS (confidence: low) [0x0093ebe0]
extern const char g_szS_0093ebe0[];
// src: GUESS (confidence: low) [0x0093ebfc]
extern const char g_szS_0093ebfc[];
// src: GUESS (confidence: low) [0x0093ec10]
extern const char g_szEquals_0093ec10[];
// Puts the text together as printf does.
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_004a0300(String_004a0300& strText, const char* szFormat, ...);
// The same text in single bytes.
// src: GUESS (confidence: low) [0x004616c0]
void Convert_004a0300(const wchar_t* szFrom, String_004a0300& strTo);

// src: GUESS (confidence: low)
class Bstr_004a0300
{
public:
    // src: GUESS (confidence: low) [0x00491780]
    Bstr_004a0300(const wchar_t* szText);
    // src: GUESS (confidence: low)
    __forceinline ~Bstr_004a0300() { Free(); }
    // src: GUESS (confidence: low) [0x0049fd90]
    const char* GetText() const;
    // src: GUESS (confidence: low) [0x00491a00]
    void Free();

    void* m_pvData;
};

// src: GUESS (confidence: low) [0x004a0300]
void WriteValue_004a0300(const wchar_t* szName, VARIANT kValue, char* szOut)
{
    String_004a0300 strName;
    StringBuffer_004a0300 kNameBuffer(strName);
    String_004a0300 strValue;
    StringBuffer_004a0300 kValueBuffer(strValue);
    Convert_004a0300(szName, strName);
    switch (kValue.vt)
    {
    case VT_I2:
        Format_004a0300(strValue, g_szD_0093eab4, kValue.iVal);
        break;
    case VT_I4:
        Format_004a0300(strValue, g_szD_0093eba4, kValue.lVal);
        break;
    case VT_I1:
        Format_004a0300(strValue, g_szD_0093eba8, kValue.cVal);
        break;
    case VT_UI1:
        Format_004a0300(strValue, g_szD_0093ebac, kValue.bVal);
        break;
    case VT_UI2:
        Format_004a0300(strValue, g_szD_0093ebb0, kValue.uiVal);
        break;
    case VT_UI4:
        Format_004a0300(strValue, g_szD_0093ebb4, kValue.ulVal);
        break;
    case VT_I8:
        Format_004a0300(strValue, g_szD_0093ebb8, kValue.llVal);
        break;
    case VT_UI8:
        Format_004a0300(strValue, g_szD_0093ebbc, (unsigned int)kValue.ullVal);
        break;
    case VT_INT:
        Format_004a0300(strValue, g_szD_0093ebc0, kValue.intVal);
        break;
    case VT_UINT:
        Format_004a0300(strValue, g_szD_0093ebc4, kValue.uintVal);
        break;
    case VT_BOOL:
        Format_004a0300(strValue, kValue.boolVal ? g_szTrue_0093ebc8 : g_szFalse_0093ebd0);
        break;
    case VT_R4:
        Format_004a0300(strValue, g_szF_0093ebd8, kValue.fltVal);
        break;
    case VT_R8:
        Format_004a0300(strValue, g_szF_0093ebdc, kValue.dblVal);
        break;
    case VT_BSTR:
        {
            Bstr_004a0300 kText(kValue.bstrVal);
            char szText[0x104];
            if (sprintf_s(szText, 0x100, kText.GetText()) > 0)
                Format_004a0300(strValue, g_szS_0093ebe0, szText);
            else
                strValue = "Failed to get parameter";
        }
        break;
    case VT_LPSTR:
        Format_004a0300(strValue, g_szS_0093ebfc, kValue.pcVal);
        break;
    default:
        strName += "UNKNOWN TYPE";
        break;
    }
    strName.Insert(strName.GetLength(), 3, g_szEquals_0093ec10, 0);
    strName += strValue;
    strcpy_s(szOut, 0x2000, strName.m_pszData);
}
