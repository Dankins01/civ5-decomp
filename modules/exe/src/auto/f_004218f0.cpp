// c5d-cflags: -/GL
// FStringA::FStringA(LPCSTR): starts as the shared empty string, then copies the text in (none
// for a null pointer).
#include <string.h>

// FireWorks' narrow string (FString.h); declared here with only what this file needs.
// src: SDK (FString.h)
class FStringA
{
public:
    // src: SDK (FString.h)
    struct FStringAData
    {
        int m_iAllocLength;
        int m_iDataLength;
        unsigned short m_bLocked;
        unsigned short m_bFixed;
    };

    // src: SDK (FString.h) [0x004218f0]
    FStringA(const char* lpszSource);

    // src: SDK (FString.h)
    int GetLength() const { return GetData()->m_iDataLength; }

protected:
    // src: SDK (FString.h) [0x00460580]
    void SetLength(size_t iLength);
    // src: SDK (FString.h)
    FStringAData* GetData() const { return ((FStringAData*)m_pszString) - 1; }
    // c5d-review: the file is built without /GL so the tool can check the references into
    // s_FStringAInitData (they point inside it); Copy and Empty are forced inline to stay in the
    // constructor, as in the original.
    // src: SDK (FString.h)
    __forceinline void Copy(int iLength, const char* lpszSource)
    {
        if (iLength < 0 || lpszSource == m_pszString)
            return;
        if (iLength == 0 || lpszSource == 0)
        {
            Empty();
            return;
        }
        SetLength(iLength);
        memmove(m_pszString, lpszSource, iLength);
        m_pszString[GetLength()] = 0;
    }

    // src: SDK (FString.h)
    __forceinline void Empty()
    {
        if (GetLength() != 0)
        {
            m_pszString[0] = 0;
            GetData()->m_iDataLength = 0;
        }
    }

private:
    // src: SDK (FString.h)
    char* m_pszString;
};

// The shared empty string: its header, then its characters (CoreExports.cpp's name).
// src: SDK [0x060274bc]
extern "C" FStringA::FStringAData s_FStringAInitData;

FStringA::FStringA(const char* lpszSource)
{
    m_pszString = (char*)(&s_FStringAInitData + 1);
    Copy(lpszSource ? (int)strlen(lpszSource) : 0, lpszSource);
}
