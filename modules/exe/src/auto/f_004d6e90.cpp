// Copies a path into the stored path, then runs Clear.
#include <wchar.h>

// src: GUESS (confidence: low) [0x004d6c60]
class PathResource_004d6c60
{
public:
    // src: GUESS (confidence: low) [0x004d6c60]
    void Clear();
    // src: GUESS (confidence: low) [0x004d6e90]
    PathResource_004d6c60& Assign(const wchar_t* pszPath);

    // src: GUESS (confidence: low)
    wchar_t m_szPath[0x104];
};

PathResource_004d6c60& PathResource_004d6c60::Assign(const wchar_t* pszPath)
{
    wcscpy_s(m_szPath, 0x104, pszPath);
    Clear();
    return *this;
}
