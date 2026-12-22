// FStringA::TrimRight: removes the whitespace at the end of the string.

// src: LIB
extern "C" __declspec(dllimport) int __cdecl isspace(int c);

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

    // src: SDK (FString.h) [0x0045f240]
    void TrimRight();

    // src: SDK (FString.h)
    int GetLength() const { return GetData()->m_iDataLength; }

protected:
    // src: SDK (FString.h) [0x00460580]
    void SetLength(size_t iLength);

    // src: SDK (FString.h)
    FStringAData* GetData() const { return ((FStringAData*)m_pszString) - 1; }

private:
    // src: SDK (FString.h)
    char* m_pszString;
};

void FStringA::TrimRight()
{
    if (GetLength() == 0)
        return;
    // Walks back from the last character; pLast ends on the first of the trailing spaces.
    char* pLast = 0;
    for (char* p = m_pszString + GetLength() - 1; p >= m_pszString; --p)
    {
        if (!isspace((unsigned char)*p))
            break;
        pLast = p;
    }
    if (pLast)
        SetLength(pLast - m_pszString);
}
