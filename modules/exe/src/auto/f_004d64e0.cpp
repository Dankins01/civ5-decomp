// c5d-cflags: -/EHsc -/GL
#include "FStringW.h"
// src: GUESS (confidence: low)
class Path_004d64e0 {
public:
    // src: GUESS (confidence: low) [0x004d6a90]
    Path_004d64e0();
    ~Path_004d64e0();
    // src: GUESS (confidence: low) [0x004d6ec0]
    void Append(const wchar_t* szText);
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_004d64e0 {
    bool IsHidden() const { return m_uiHidden; }
    // src: GUESS (confidence: low) [0x0047f3a0]
    void GetPath(FStringW& kPath) const;
    int m_ai00[3];  // src: GUESS (confidence: low)
    unsigned int m_uiLow : 19;
    unsigned int m_uiHidden : 1;
    unsigned int m_uiHigh : 12;
};
// src: GUESS (confidence: low) [0x00462b80]
const Entry_004d64e0* FindEntry_004d64e0(const char* szName, int iA, int iB, int iC);
// src: GUESS (confidence: low) [0x004d64e0]
Path_004d64e0 GetEntryPath_004d64e0(const char* szName)
{
    const Entry_004d64e0* pkEntry = FindEntry_004d64e0(szName, 0, 1, 0);
    Path_004d64e0 kResult;
    if (pkEntry && !pkEntry->IsHidden())
    {
        FStringW kPath;
        pkEntry->GetPath(kPath);
        kResult.Append(kPath.c_str());
    }
    return kResult;
}
