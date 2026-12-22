// FStringA::Truncate: shortens the string to the given length when it is longer.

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

    // src: SDK (FString.h) [0x0045f3e0]
    void Truncate(int iNewLength);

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

void FStringA::Truncate(int iNewLength)
{
    if ((size_t)iNewLength < (size_t)GetLength())
    {
        SetLength(iNewLength);
        m_pszString[GetLength()] = '\0';
    }
}
