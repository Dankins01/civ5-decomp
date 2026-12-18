// Constructor from a path: no shared resources yet; copies the path in, then runs Clear.
#include <wchar.h>

// src: GUESS (confidence: low)
struct PathBuf_004d6600
{
    // src: GUESS (confidence: low)
    wchar_t m_path[260];
};

// src: GUESS (confidence: low)
struct RefCount_004d6c60;

// src: GUESS (confidence: low)
struct SharedRef_004d6c60
{
    SharedRef_004d6c60() : m_pCount(0) { m_p = 0; }

    // src: GUESS (confidence: low)
    void* m_p;
    // src: GUESS (confidence: low)
    RefCount_004d6c60* m_pCount;
};

// A path with two shared resources loaded from it.
// src: GUESS (confidence: low)
struct PathResource_004d6c60 : PathBuf_004d6600
{
    // src: GUESS (confidence: low) [0x004d6e50]
    PathResource_004d6c60(const wchar_t* pszPath);
    // src: GUESS (confidence: low) [0x004d6c60]
    void Clear();

    // src: GUESS (confidence: low)
    SharedRef_004d6c60 m_kFirst;
    // src: GUESS (confidence: low)
    SharedRef_004d6c60 m_kSecond;
};

PathResource_004d6c60::PathResource_004d6c60(const wchar_t* pszPath)
{
    wcscpy_s(m_path, 0x104, pszPath);
    Clear();
}
