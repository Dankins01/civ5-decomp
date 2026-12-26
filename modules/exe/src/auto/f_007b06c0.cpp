// c5d-cflags: -/EHsc -/GL +/GS-
// Asks the scripts for the path of the game core library.
#include <string.h>
// src: GUESS (confidence: low)
class Path_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x004d6a90]
    Path_0049ce50();
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_0049ce50();
    // src: GUESS (confidence: low)
    Path_0049ce50& operator=(const Path_0049ce50& kOther);
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();

    // src: GUESS (confidence: low)
    char m_ac00[0x218];
};
// src: GUESS (confidence: low)
class Mods_007b46f0
{
public:
    // src: GUESS (confidence: low) [0x00408740]
    void Call_00408740(const char* szHook);
    // src: GUESS (confidence: low) [0x007b06c0]
    bool GetLibraryPath(Path_0049ce50& kPath);

    // src: GUESS (confidence: low)
    char m_ac00[0x464];
    // src: GUESS (confidence: low)
    Path_0049ce50 m_kPath;
};

// src: GUESS (confidence: low) [0x007b06c0]
bool Mods_007b46f0::GetLibraryPath(Path_0049ce50& kPath)
{
    Path_0049ce50 kEmpty;
    m_kPath = kEmpty;
    Call_00408740("OnGetDLLPath");
    if (wcslen(m_kPath.c_str()) != 0)
    {
        kPath = m_kPath;
        return true;
    }
    return false;
}
