// c5d-cflags: -/GL -/Ob1 +/Ob0
// Built without inlining: the original calls std::string's c_str() and size() through
// msvcp90.dll instead of inlining them.
#include <string>
#include "FStringA.h"
// FireWorks string from a std::string (the SDK's FStringA has this constructor): starts as
// the shared empty block, then takes the source's characters.

// Temporary narrow string (Jah's f_007975e0); only what this file needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    // src: SDK
    SaveString_007975e0(const std::string& strSource);
    // src: SDK
    SaveString_007975e0& operator=(const std::string& strSource);
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// src: SDK [0x00771860]
SaveString_007975e0::SaveString_007975e0(const std::string& strSource)
{
    m_pszData = (char*)GetInitData() + 0x0c;
    Assign((int)strSource.size(), strSource.c_str(), 0);
}
