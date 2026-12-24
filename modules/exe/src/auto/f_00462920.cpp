// c5d-cflags: -/EHsc
// The time a file was last written.
#include <windows.h>

// src: GUESS (confidence: low)
struct FileTime_00462920
{
    // src: GUESS (confidence: low)
    FileTime_00462920(const FILETIME& kTime) : m_uiLow(kTime.dwLowDateTime), m_uiHigh(kTime.dwHighDateTime) {}
    unsigned int m_uiLow;   // src: GUESS (confidence: medium)
    unsigned int m_uiHigh;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low) [0x00a1a3b4]
class FileBase_0045a220
{
public:
    // src: GUESS (confidence: low) [0x00444310]
    virtual ~FileBase_0045a220();
    int m_i04;           // src: GUESS (confidence: low)
    HANDLE m_hFile;      // +0x08, src: GUESS (confidence: high)
    int m_ai0c[0x8a];    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a1a40c]
class File_0045a220 : public FileBase_0045a220
{
public:
    // src: GUESS (confidence: low) [0x0045a220]
    File_0045a220(const char* szName, int iMode, int iA, int iB);
    // src: GUESS (confidence: medium)
    virtual ~File_0045a220() { Close(); }
    // src: GUESS (confidence: medium) [0x00461ba0]
    void Close();
    // src: GUESS (confidence: medium)
    FILETIME GetWriteTime()
    {
        FILETIME kTime;
        GetFileTime(m_hFile, 0, 0, &kTime);
        return kTime;
    }

    int m_ai234[3];      // +0x234, src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium) [0x00462920]
FileTime_00462920 GetWriteTime_00462920(const char* szName)
{
    File_0045a220 kFile(szName, 1, 0, 0);
    FileTime_00462920 kResult(kFile.GetWriteTime());
    kFile.Close();
    return kResult;
}
