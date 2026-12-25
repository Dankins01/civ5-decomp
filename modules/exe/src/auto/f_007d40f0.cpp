// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// Fills in what the list of a game's settings says about this version, then gives the settings out.

#include <string>

// src: GUESS (confidence: low)
class Text_007d4090
{
public:
    // src: GUESS (confidence: low) [0x0043ad40]
    Text_007d4090();
    // src: GUESS (confidence: low) [0x0043ada0]
    ~Text_007d4090();

    int m_ai00[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_00429ae0
{
public:
    // src: GUESS (confidence: low) [0x00429ae0]
    void SetValue(const char* szName, const char* szValue, int iUnknown, int iFlags);
};
// src: GUESS (confidence: low)
class MemberAddress_007e3800
{
public:
    // src: GUESS (confidence: low) [0x0042c3d0]
    int* GetMember();
};
// src: GUESS (confidence: low)
class Source_007d4090
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual int Read(Text_007d4090& kText, int iFlags);
};
struct ServiceSettings_007d3980;
// src: GUESS (confidence: low) [0x007d3980]
void __stdcall InitSettings_007d3980(ServiceSettings_007d3980* pSettings);
// src: GUESS (confidence: low)
class Unk_00435a30
{
public:
    // src: GUESS (confidence: medium) [0x00435a30]
    Unk_00435a30();
    // src: GUESS (confidence: low) [0x00436390]
    ~Unk_00435a30();

    int m_ai00[9];         // src: GUESS (confidence: low)
    const char* m_szFolder;  // src: GUESS (confidence: low)
};
// src: EXE [0x009c14a4]
extern const char g_sz1_009c14a4[];
// src: GUESS (confidence: low) [0x00427520]
int* GetGlobal_06196b30();
// src: GUESS (confidence: low)
class Reader_007d4090
{
public:
    // src: GUESS (confidence: low) [0x007d40f0]
    int Publish();
private:
    // src: GUESS (confidence: low) [0x007d3eb0]
    bool Prepare(int iMode);

    int m_iState;                    // src: GUESS (confidence: low)
    int m_i04;                       // src: GUESS (confidence: low)
    Source_007d4090* m_pkSource;     // src: GUESS (confidence: low)
    const char* m_szAssetsHash;      // src: GUESS (confidence: low)
};
int Reader_007d4090::Publish()
{
    int iResult = 4;
    if (m_iState == 0 && Prepare(2))
    {
        if (m_pkSource)
        {
            List_00429ae0* pList = (List_00429ae0*)((MemberAddress_007e3800*)m_pkSource)->GetMember();
            pList->SetValue("assets_hash", m_szAssetsHash, 0, 3);
            Unk_00435a30 kSettings;
            typedef void (__thiscall *InitFunction)(void*, Unk_00435a30*);
            ((InitFunction)InitSettings_007d3980)(this, &kSettings);
            pList->SetValue("gamedir", kSettings.m_szFolder, 0, 2);
            pList->SetValue("secure", g_sz1_009c14a4, 0, 2);
            pList->SetValue("game_version", ((const std::string*)GetGlobal_06196b30())->c_str(), 0, 3);
        }
        {
            Text_007d4090 kText;
            iResult = m_pkSource->Read(kText, 0);
        }
    }
    return iResult;
}
