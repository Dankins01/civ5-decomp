// c5d-cflags: -/EHsc -/GL
// Writes the settings for the leader scenes to the settings file, each with a line that explains it.
// src: EXE [0x0095a31c]
extern const char g_szSection_0095a31c[];
// src: EXE [0x0095a30c]
extern const char g_szName_0095a30c[];
// src: EXE [0x0095a2f4]
extern const char g_szText_0095a2f4[];
// src: EXE [0x0095a360]
extern const char g_szSection_0095a360[];
// src: EXE [0x0095a350]
extern const char g_szName_0095a350[];
// src: EXE [0x0095a330]
extern const char g_szText_0095a330[];
// src: EXE [0x0095a3ac]
extern const char g_szSection_0095a3ac[];
// src: EXE [0x0095a3a0]
extern const char g_szName_0095a3a0[];
// src: EXE [0x0095a374]
extern const char g_szText_0095a374[];
// src: EXE [0x0095a3f8]
extern const char g_szSection_0095a3f8[];
// src: EXE [0x0095a3ec]
extern const char g_szName_0095a3ec[];
// src: EXE [0x0095a3c0]
extern const char g_szText_0095a3c0[];
// src: EXE [0x0095a46c]
extern const char g_szSection_0095a46c[];
// src: EXE [0x0095a454]
extern const char g_szName_0095a454[];
// src: EXE [0x0095a410]
extern const char g_szText_0095a410[];
// src: EXE [0x0095a4d4]
extern const char g_szSection_0095a4d4[];
// src: EXE [0x0095a4c4]
extern const char g_szName_0095a4c4[];
// src: EXE [0x0095a480]
extern const char g_szText_0095a480[];
// src: EXE [0x0095a540]
extern const char g_szSection_0095a540[];
// src: EXE [0x0095a534]
extern const char g_szName_0095a534[];
// src: EXE [0x0095a4e8]
extern const char g_szText_0095a4e8[];
// src: EXE [0x0095a578]
extern const char g_szSection_0095a578[];
// src: EXE [0x0095a56c]
extern const char g_szName_0095a56c[];
// src: EXE [0x0095a554]
extern const char g_szText_0095a554[];
// src: EXE [0x0095a5b4]
extern const char g_szSection_0095a5b4[];
// src: EXE [0x0095a5a8]
extern const char g_szName_0095a5a8[];
// src: EXE [0x0095a58c]
extern const char g_szText_0095a58c[];
// src: EXE [0x0095a610]
extern const char g_szSection_0095a610[];
// src: EXE [0x0095a5fc]
extern const char g_szName_0095a5fc[];
// src: EXE [0x0095a5c8]
extern const char g_szText_0095a5c8[];
// src: EXE [0x0095a6f8]
extern const char g_szSection_0095a6f8[];
// src: EXE [0x0095a6e8]
extern const char g_szName_0095a6e8[];
// src: EXE [0x0095a628]
extern const char g_szText_0095a628[];
// src: EXE [0x0095a77c]
extern const char g_szSection_0095a77c[];
// src: EXE [0x0095a768]
extern const char g_szName_0095a768[];
// src: EXE [0x0095a710]
extern const char g_szText_0095a710[];
// src: EXE [0x0095a824]
extern const char g_szSection_0095a824[];
// src: EXE [0x0095a810]
extern const char g_szName_0095a810[];
// src: EXE [0x0095a790]
extern const char g_szText_0095a790[];
// src: EXE [0x0095a89c]
extern const char g_szSection_0095a89c[];
// src: EXE [0x0095a884]
extern const char g_szName_0095a884[];
// src: EXE [0x0095a838]
extern const char g_szText_0095a838[];
// src: EXE [0x0095a918]
extern const char g_szSection_0095a918[];
// src: EXE [0x0095a8fc]
extern const char g_szName_0095a8fc[];
// src: EXE [0x0095a8b0]
extern const char g_szText_0095a8b0[];
// src: EXE [0x0095a9a0]
extern const char g_szSection_0095a9a0[];
// src: EXE [0x0095a990]
extern const char g_szName_0095a990[];
// src: EXE [0x0095a930]
extern const char g_szText_0095a930[];
// src: EXE [0x0095aa30]
extern const char g_szSection_0095aa30[];
// src: EXE [0x0095aa1c]
extern const char g_szName_0095aa1c[];
// src: EXE [0x0095a9b8]
extern const char g_szText_0095a9b8[];
// src: GUESS (confidence: low)
class IniFile_0046b580
{
public:
    // src: GUESS (confidence: low) [0x0046b580]
    void SetSection(const char* szSection);
    // src: GUESS (confidence: low) [0x0046bd50]
    bool SetValue(const char* szName, const int* piValue, const char* szText);
    // src: GUESS (confidence: low) [0x0046bd20]
    bool SetValue(const char* szName, const bool* pbValue, const char* szText);

    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SettingsFile_005641f0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void Save();
    template <class T>
    // src: GUESS (confidence: low)
    __forceinline void SetValue(const char* szSection, const char* szName, const T& kValue, const char* szText)
    {
        m_kFile.SetSection(szSection);
        m_kFile.SetValue(szName, &kValue, szText);
        if (m_bSaveAtOnce && m_bOpen)
            Save();
    }

    bool m_bOpen;                // +0x04, src: GUESS (confidence: low)
    IniFile_0046b580 m_kFile;    // +0x08, src: GUESS (confidence: low)
    bool m_bSaveAtOnce;          // +0x38, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct LeaderSettings_005641f0
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    bool m_b08;  // src: GUESS (confidence: low)
    bool m_b09;  // src: GUESS (confidence: low)
    bool m_b0a;  // src: GUESS (confidence: low)
    char m_ac0b[1];  // src: GUESS (confidence: low)
    bool m_b0c;  // src: GUESS (confidence: low)
    bool m_b0d;  // src: GUESS (confidence: low)
    char m_ac0e[2];  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    char m_ac1c[8];  // src: GUESS (confidence: low)
    bool m_b24;  // src: GUESS (confidence: low)
    bool m_b25;  // src: GUESS (confidence: low)
    bool m_b26;  // src: GUESS (confidence: low)
    char m_ac27[1];  // src: GUESS (confidence: low)
    int m_i28;  // src: GUESS (confidence: low)
    int m_i2c;  // src: GUESS (confidence: low)
    bool m_b30;  // src: GUESS (confidence: low)
    char m_ac31[1];  // src: GUESS (confidence: low)
    bool m_b32;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005641f0]
void SaveLeaderSettings_005641f0(const LeaderSettings_005641f0& kSettings, SettingsFile_005641f0* pkFile)
{
    if (!pkFile)
        return;
    pkFile->SetValue(g_szSection_0095a31c, g_szName_0095a30c, kSettings.m_i2c, g_szText_0095a2f4);
    pkFile->SetValue(g_szSection_0095a360, g_szName_0095a350, kSettings.m_b0c, g_szText_0095a330);
    pkFile->SetValue(g_szSection_0095a3ac, g_szName_0095a3a0, kSettings.m_b08, g_szText_0095a374);
    pkFile->SetValue(g_szSection_0095a3f8, g_szName_0095a3ec, kSettings.m_b09, g_szText_0095a3c0);
    pkFile->SetValue(g_szSection_0095a46c, g_szName_0095a454, kSettings.m_i10, g_szText_0095a410);
    pkFile->SetValue(g_szSection_0095a4d4, g_szName_0095a4c4, kSettings.m_i18, g_szText_0095a480);
    pkFile->SetValue(g_szSection_0095a540, g_szName_0095a534, kSettings.m_i14, g_szText_0095a4e8);
    pkFile->SetValue(g_szSection_0095a578, g_szName_0095a56c, kSettings.m_b24, g_szText_0095a554);
    pkFile->SetValue(g_szSection_0095a5b4, g_szName_0095a5a8, kSettings.m_b25, g_szText_0095a58c);
    pkFile->SetValue(g_szSection_0095a610, g_szName_0095a5fc, kSettings.m_b26, g_szText_0095a5c8);
    pkFile->SetValue(g_szSection_0095a6f8, g_szName_0095a6e8, kSettings.m_b0a, g_szText_0095a628);
    pkFile->SetValue(g_szSection_0095a77c, g_szName_0095a768, kSettings.m_b0d, g_szText_0095a710);
    pkFile->SetValue(g_szSection_0095a824, g_szName_0095a810, kSettings.m_i28, g_szText_0095a790);
    pkFile->SetValue(g_szSection_0095a89c, g_szName_0095a884, kSettings.m_i00, g_szText_0095a838);
    pkFile->SetValue(g_szSection_0095a918, g_szName_0095a8fc, kSettings.m_i04, g_szText_0095a8b0);
    pkFile->SetValue(g_szSection_0095a9a0, g_szName_0095a990, kSettings.m_b30, g_szText_0095a930);
    pkFile->SetValue(g_szSection_0095aa30, g_szName_0095aa1c, kSettings.m_b32, g_szText_0095a9b8);
}
