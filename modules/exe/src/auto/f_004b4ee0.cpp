#include <string>

// src: GUESS (confidence: low)
class Unk_004b83f0
{
public:
    // src: GUESS (confidence: low) [0x004b83f0]
    void ClearAdvisorMessagesViewed() const;
};

// src: GUESS (confidence: low)
struct EngineOwner_00cc8e74
{
    char m_pad[0x9c0];
    Unk_004b83f0 m_advisors;
};

// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_00cc8e74* g_pEngineOwner_00cc8e74;
// src: GUESS (confidence: low) [0x00b4f720]
extern bool g_advisorFlagA_00b4f720;
// src: GUESS (confidence: low) [0x00b4f721]
extern bool g_advisorFlagB_00b4f721;
// src: GUESS (confidence: low) [0x00b4f6ec]
extern bool g_bOption_00b4f6ec;
// src: GUESS (confidence: low) [0x00b4f6ed]
extern bool g_bOption_00b4f6ed;
// src: GUESS (confidence: low) [0x00b4f6ee]
extern bool g_bOption_00b4f6ee;
// src: GUESS (confidence: low) [0x00b4f6ef]
extern bool g_bOption_00b4f6ef;
// src: GUESS (confidence: low) [0x00b4f6f0]
extern bool g_bOption_00b4f6f0;
// src: GUESS (confidence: low) [0x00b4f6f1]
extern bool g_bOption_00b4f6f1;
// src: GUESS (confidence: low) [0x00b4f6f2]
extern bool g_bOption_00b4f6f2;
// src: GUESS (confidence: low) [0x00b4f6f3]
extern bool g_bOption_00b4f6f3;
// src: GUESS (confidence: low) [0x00b4f6fb]
extern bool g_bOption_00b4f6fb;
// src: GUESS (confidence: low) [0x00b4f70c]
extern int g_iOption_00b4f70c;
// src: GUESS (confidence: low) [0x00b4f710]
extern int g_iOption_00b4f710;
// src: GUESS (confidence: low) [0x00b4f6e8]
extern int g_iOption_00b4f6e8;
// src: GUESS (confidence: low) [0x00b4f722]
extern bool g_bOption_00b4f722;
// src: GUESS (confidence: low) [0x00b4f723]
extern bool g_bOption_00b4f723;
// src: GUESS (confidence: low) [0x00b4f724]
extern bool g_bOption_00b4f724;
// src: GUESS (confidence: low) [0x00b4f725]
extern bool g_bOption_00b4f725;
// src: GUESS (confidence: low) [0x00b4f726]
extern bool g_bOption_00b4f726;
// src: GUESS (confidence: low) [0x00b4f727]
extern bool g_bOption_00b4f727;
// src: GUESS (confidence: low) [0x00b4f734]
extern bool g_bOption_00b4f734;
// src: GUESS (confidence: low) [0x00b4f754]
extern bool g_bOption_00b4f754;
// src: GUESS (confidence: low) [0x00b4f755]
extern bool g_bOption_00b4f755;
// src: GUESS (confidence: low) [0x00b4f758]
extern std::string g_strOption_00b4f758;
// src: GUESS (confidence: low) [0x00b4f774]
extern std::string g_strOption_00b4f774;
// src: GUESS (confidence: low) [0x00b4f790]
extern std::string g_strOption_00b4f790;
// src: GUESS (confidence: low) [0x00b4f7ac]
extern int g_iOption_00b4f7ac;
// src: GUESS (confidence: low) [0x00b4f7b0]
extern std::string g_strOption_00b4f7b0;
// src: GUESS (confidence: low) [0x00b4f7cc]
extern std::string g_strOption_00b4f7cc;
// src: GUESS (confidence: low) [0x00b4f7e8]
extern bool g_bOption_00b4f7e8;
// src: GUESS (confidence: low) [0x00b4f6ff]
extern bool g_bOption_00b4f6ff;
// src: GUESS (confidence: low) [0x00b4f6f5]
extern bool g_bOption_00b4f6f5;
// src: GUESS (confidence: low) [0x00b4f6fd]
extern bool g_bOption_00b4f6fd;
// src: GUESS (confidence: medium) [0x00b4f718]
extern int g_iTurnsBetweenAutosaveCached;
// src: GUESS (confidence: medium) [0x00b4f71c]
extern int g_iNumAutosavesKeptCached;
// src: GUESS (confidence: low) [0x00b4f708]
extern int g_iOption_00b4f708;
// src: GUESS (confidence: low) [0x00b4f700]
extern bool g_bOption_00b4f700;
// src: GUESS (confidence: low) [0x00b4f701]
extern bool g_bOption_00b4f701;
// src: GUESS (confidence: low) [0x00b4f6f6]
extern bool g_bOption_00b4f6f6;
// src: GUESS (confidence: low) [0x00b4f6fc]
extern bool g_bOption_00b4f6fc;
// src: GUESS (confidence: low) [0x00b4f728]
extern bool g_bOption_00b4f728;
// src: GUESS (confidence: low) [0x00b4f72c]
extern float g_fOption_00b4f72c;
// src: GUESS (confidence: low) [0x00b4f730]
extern float g_fOption_00b4f730;

// src: GUESS (confidence: low) [0x0094711f]
extern const char g_szEmpty_0094711f[];
// src: GUESS (confidence: low) [0x0094712b]
extern const char g_szEmpty_0094712b[];
// src: GUESS (confidence: low) [0x00947131]
extern const char g_szEmpty_00947131[];
// src: GUESS (confidence: low) [0x00947132]
extern const char g_szEmpty_00947132[];
// src: GUESS (confidence: low) [0x00947133]
extern const char g_szEmpty_00947133[];

// Puts the setup screens' cached options back to their defaults.
// src: GUESS (confidence: low) [0x004b4ee0]
void ResetCachedOptions_004b4ee0()
{
    g_bOption_00b4f6ec = false;
    g_bOption_00b4f6ed = false;
    g_bOption_00b4f6ee = false;
    g_bOption_00b4f6ef = false;
    g_bOption_00b4f6f0 = false;
    g_bOption_00b4f6f1 = false;
    g_bOption_00b4f6f2 = false;
    g_bOption_00b4f6f3 = false;
    g_bOption_00b4f6fb = false;
    g_iOption_00b4f70c = 150;
    g_iOption_00b4f710 = 500;
    g_iOption_00b4f6e8 = 0;
    g_bOption_00b4f722 = false;
    g_bOption_00b4f723 = false;
    g_bOption_00b4f724 = false;
    g_bOption_00b4f725 = false;
    g_bOption_00b4f726 = false;
    g_bOption_00b4f727 = false;
    g_bOption_00b4f734 = false;
    g_bOption_00b4f754 = false;
    g_bOption_00b4f755 = false;
    g_strOption_00b4f758.assign(g_szEmpty_0094711f);
    g_strOption_00b4f774.assign(g_szEmpty_0094712b);
    g_strOption_00b4f790.assign(g_szEmpty_00947131);
    g_iOption_00b4f7ac = 0;
    g_strOption_00b4f7b0.assign(g_szEmpty_00947132);
    g_strOption_00b4f7cc.assign(g_szEmpty_00947133);
    g_bOption_00b4f7e8 = false;
    g_advisorFlagA_00b4f720 = true;
    g_advisorFlagB_00b4f721 = true;
    g_pEngineOwner_00cc8e74->m_advisors.ClearAdvisorMessagesViewed();
    g_bOption_00b4f6ff = false;
    g_bOption_00b4f6f5 = false;
    g_bOption_00b4f6fd = false;
    g_iTurnsBetweenAutosaveCached = 10;
    g_iNumAutosavesKeptCached = 5;
    g_iOption_00b4f708 = 1;
    g_bOption_00b4f700 = true;
    g_bOption_00b4f701 = true;
    g_bOption_00b4f6f6 = true;
    g_bOption_00b4f6fc = true;
    g_bOption_00b4f728 = true;
    g_fOption_00b4f72c = 1.0f;
    g_fOption_00b4f730 = 1.0f;
}
