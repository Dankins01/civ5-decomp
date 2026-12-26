// c5d-cflags: -/EHsc -/GL +/GS-
// Loads the variation of a sound that gets played next.
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low)
class Text_00884900
{
public:
    __forceinline Text_00884900() { m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c; }
    __forceinline ~Text_00884900() { Release(); }
    // src: GUESS (confidence: low) [0x00422de0]
    Text_00884900& operator=(const char* szText);
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_00884900
{
public:
    // src: GUESS (confidence: low) [0x00884550]
    Buffer_00884900(Text_00884900& strOwner);
    int m_ai00[3];  // src: GUESS (confidence: low)
    char m_acText[0x34];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Item_0086ce40
{
public:
    char m_ac00[0xac];  // src: GUESS (confidence: low)
    bool m_bVariations;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0087f740]
int GetVariation_00884900(int iSound, const Text_00884900& strName);
// src: GUESS (confidence: low)
class Engine_00884900
{
public:
    // src: GUESS (confidence: low) [0x0086ce40]
    Item_0086ce40* FindItem(unsigned int uiSound);
    // src: GUESS (confidence: low) [0x0086db70]
    const char* GetDeviceName(int iSound, bool bQuiet);
    // src: GUESS (confidence: low) [0x0086d150]
    void SetOrderCount(unsigned int uiSound, int iCount);
    // src: GUESS (confidence: low) [0x0086d1c0]
    int Load(int iSound, const Text_00884900& strName);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00884900* g_pkEngine_00884900;
// src: GUESS (confidence: low)
class Player_00884f70
{
public:
    // src: GUESS (confidence: low) [0x00884900]
    int FindVariation(unsigned int uiScript);
};

int Player_00884f70::FindVariation(unsigned int uiScript)
{
    if (uiScript == -1)
        return -1;
    Item_0086ce40* pkItem = g_pkEngine_00884900->FindItem(uiScript);
    if (!pkItem)
        return -1;
    if (!pkItem->m_bVariations)
        return -1;
    Text_00884900 strName;
    Buffer_00884900 kBuffer(strName);
    strName = g_pkEngine_00884900->GetDeviceName(uiScript, false);
    g_pkEngine_00884900->SetOrderCount(uiScript, GetVariation_00884900(uiScript, strName));
    return g_pkEngine_00884900->Load(uiScript, strName);
}
