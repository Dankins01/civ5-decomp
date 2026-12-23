// c5d-cflags: -/EHsc
// Makes a path from UTF-8 text; a null text gives an empty path.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <string.h>

// src: GUESS (confidence: low)
struct PathBuf_004d6600
{
    // src: GUESS (confidence: low)
    PathBuf_004d6600() { memset(m_szPath, 0, sizeof(m_szPath)); }
    // src: GUESS (confidence: low)
    wchar_t m_szPath[260];
};
// src: GUESS (confidence: low)
struct SharedRef_004d6c60
{
    // src: GUESS (confidence: low)
    SharedRef_004d6c60() { m_i00 = m_i04 = 0; }
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
};
// src: GUESS (confidence: low)
struct PathResource_004d6c60
{
    // src: GUESS (confidence: low)
    __forceinline PathResource_004d6c60(const char* szPath)
    {
        memset(m_szPath, 0, sizeof(m_szPath));
        if (szPath)
            MultiByteToWideChar(CP_UTF8, 0, szPath, -1, m_szPath, 260);
        Clear();
    }
    // src: GUESS (confidence: low) [0x004d6c60]
    void Clear();
    // src: GUESS (confidence: low)
    wchar_t m_szPath[260];
    // src: GUESS (confidence: low)
    SharedRef_004d6c60 m_kFirst;
    // src: GUESS (confidence: low)
    SharedRef_004d6c60 m_kSecond;
};

// src: GUESS (confidence: low) [0x004d6df0]
PathResource_004d6c60 MakePath_004d6df0(const char* szPath)
{
    return PathResource_004d6c60(szPath);
}
