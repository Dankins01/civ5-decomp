// c5d-cflags: -/EHsc -/GL
// Makes a path object from an ANSI path, with no resources loaded yet.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <string.h>

// src: GUESS (confidence: low)
struct SharedRef_004d6d90
{
    // src: GUESS (confidence: low)
    __forceinline SharedRef_004d6d90()
    {
        m_pCount = 0;
        m_p = 0;
    }
    void* m_p;       // src: GUESS (confidence: low)
    void* m_pCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PathResource_004d6d90
{
    // src: GUESS (confidence: low)
    __forceinline PathResource_004d6d90(const char* szPath)
    {
        memset(m_wszPath, 0, sizeof(m_wszPath));
        if (szPath)
            MultiByteToWideChar(CP_ACP, 0, szPath, -1, m_wszPath, 260);
        Clear();
    }
    // src: GUESS (confidence: low) [0x004d6c60]
    void Clear();
    wchar_t m_wszPath[260];        // src: GUESS (confidence: low)
    SharedRef_004d6d90 m_kFirst;   // +0x208, src: GUESS (confidence: low)
    SharedRef_004d6d90 m_kSecond;  // +0x210, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x004d6d90]
PathResource_004d6d90 MakePath_004d6d90(const char* szPath)
{
    return PathResource_004d6d90(szPath);
}
