// Appends a component to the stored path, then runs Clear.

// src: SDK [0x009398c0]
extern "C" __declspec(dllimport) int __stdcall PathAppendW(wchar_t* pszPath, const wchar_t* pszMore);

// src: GUESS (confidence: low) [0x004d6c60]
class PathResource_004d6c60
{
public:
    // src: GUESS (confidence: low) [0x004d6c60]
    void Clear();
    // src: GUESS (confidence: low) [0x004d6ec0]
    void Append(const wchar_t* pszMore);

    // src: GUESS (confidence: low)
    wchar_t m_szPath[0x104];
};

void PathResource_004d6c60::Append(const wchar_t* pszMore)
{
    PathAppendW(m_szPath, pszMore);
    Clear();
}
