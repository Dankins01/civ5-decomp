extern "C" __declspec(dllimport) unsigned int __cdecl strnlen(const char* szText, unsigned int uiSize);
extern "C" __declspec(dllimport) char* __cdecl strncpy(char* szTarget, const char* szSource, unsigned int uiSize);
// src: GUESS (confidence: low)
class String_006991f0 {
public:
    virtual void Unused0();
    virtual void Release();
    char* m_szText;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Screen_006991f0 {
public:
    // src: GUESS (confidence: low) [0x0067b2d0]
    void Refresh(void* pkPanel);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Strings_006991f0 {
public:
    // src: GUESS (confidence: low) [0x006861b0]
    String_006991f0* Alloc(unsigned int uiSize);
    int m_ai00[10];  // src: GUESS (confidence: low)
    Screen_006991f0 m_kScreen;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Strings_006991f0* g_pkStrings_006991f0;
// src: GUESS (confidence: low)
class Control_006991f0 {
public:
    void SetTip(const char* szText);
private:
    int m_ai00[16];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_ai44[4];  // src: GUESS (confidence: low)
    String_006991f0* m_pkTip;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006991f0]
void Control_006991f0::SetTip(const char* szText)
{
    if (m_pkTip)
    {
        m_pkTip->Release();
        m_pkTip = 0;
    }
    if (!szText)
    {
        m_uiFlags &= ~0x4000;
        return;
    }
    m_uiFlags |= 0x4000;
    unsigned int uiSize = strnlen(szText, 0x4000) + 1;
    m_pkTip = g_pkStrings_006991f0->Alloc(uiSize);
    if (m_pkTip)
    {
        strncpy(m_pkTip->m_szText, szText, uiSize);
        m_pkTip->m_uiSize = uiSize;
    }
    g_pkStrings_006991f0->m_kScreen.Refresh(this);
}
