// c5d-cflags: -/GL -/EHsc
// c5d-pch: string sstream
// Turns network "turn slicing" on or off, and writes the change to the net log.
#include <string>
#include <sstream>

// The network host object that also writes the net log (see f_007d3270.cpp).
// src: GUESS (confidence: low)
class NetLog_007bdcc0
{
public:
    // src: GUESS (confidence: low) [0x007d3270]
    void Log(const std::string& message);
};

// src: GUESS (confidence: low) [0x02c712e4]
extern NetLog_007bdcc0* g_netLog_007bdcc0;
// src: GUESS (confidence: medium) [0x02c63dc9]
extern bool g_bTurnSlicingActive_007bdcc0;

// src: EXE [0x007bdcc0]
void SetTurnSlicingActive_007bdcc0(bool bActive)
{
    if (bActive != g_bTurnSlicingActive_007bdcc0)
    {
        g_bTurnSlicingActive_007bdcc0 = bActive;
        std::ostringstream ss;
        ss << std::string("SetTurnSlicingActive ") << g_bTurnSlicingActive_007bdcc0;
        NetLog_007bdcc0* pLog = g_netLog_007bdcc0;
        pLog->Log(ss.str());
    }
}
