// src: GUESS (confidence: low)
class UserConfig_00849f40 {
public:
    // src: GUESS (confidence: low) [0x00493280]
    bool SetInt(const char* szSection, const char* szKey, const int& iValue, const char* szComment);
};
// src: GUESS (confidence: low)
struct Fader_00849f40 {
    float m_fValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Engine_00849f40 {
public:
    // src: GUESS (confidence: low) [0x0086e740]
    int Find(int iType, const char* szName, int iA, int iB);
    // src: GUESS (confidence: low) [0x0086cb30]
    Fader_00849f40* GetEntry(int iIndex);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00849f40* g_pkEngine_00849f40;
// src: GUESS (confidence: low) [0x009ca360]
extern const char g_szSection_00849f40[];
// src: GUESS (confidence: low) [0x00849f40]
bool __stdcall SaveVolume_00849f40(UserConfig_00849f40* pkConfig, const char* szKey, const char* szFader)
{
    if (!pkConfig)
        return false;
    Fader_00849f40* pkFader = g_pkEngine_00849f40->GetEntry(g_pkEngine_00849f40->Find(2, szFader, 0, 0));
    if (!pkFader)
        return false;
    int iVolume = (int)(pkFader->m_fValue * 100.0f);
    if (iVolume < 0)
        iVolume = 0;
    else if (iVolume > 100)
        iVolume = 100;
    const int iSaved = iVolume;
    pkConfig->SetInt(g_szSection_00849f40, szKey, iSaved, 0);
    return true;
}
