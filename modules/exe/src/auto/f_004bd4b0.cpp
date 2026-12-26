// c5d-cflags: -/EHsc -/GL
// Switches the list of errors on the screen: shows the screen without it, or with it, emptied.
// src: GUESS (confidence: low)

// src: EXE [0x0094c16c]
extern const char g_szText_0094c16c[];
struct StringHeader_004bd4b0
{
    int m_iRoom;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Text_004bd4b0
{
public:
    __forceinline void Reset()
    {
        StringHeader_004bd4b0* pkHeader = (StringHeader_004bd4b0*)m_szText - 1;
        if (pkHeader != 0 && pkHeader != SaveString_007975e0::GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_szText = 0;
        m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c;
    }
    __forceinline ~Text_004bd4b0() { Reset(); }
    // src: GUESS (confidence: low) [0x004218f0]
    Text_004bd4b0(const char* szText);
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Label_006be5d0
{
public:
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);
};
// src: GUESS (confidence: low)
class Menu_004bd4b0
{
public:
    // src: GUESS (confidence: low) [0x00679750]
    Label_006be5d0* FindLabel(const char* szName);
    char m_ac000[0x594];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    // src: GUESS (confidence: low) [0x00681a60]
    void RemoveListener(Menu_004bd4b0* pkMenu);
    // src: GUESS (confidence: low) [0x00682a90]
    void AddScreen(Menu_004bd4b0* pkMenu);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pkUI_004bd4b0;
// src: GUESS (confidence: low)
class Lines_004bd4b0
{
public:
    // src: GUESS (confidence: low) [0x004bd040]
    void Clear();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Viewer_004bf750
{
public:
    // src: GUESS (confidence: low) [0x004bd4b0]
    void HideErrors(bool bHide);
    char m_ac000[0x1c];  // src: GUESS (confidence: low)
    Menu_004bd4b0 m_kErrors;  // src: GUESS (confidence: low)
    Menu_004bd4b0 m_kMain;  // src: GUESS (confidence: low)
    char m_acb44[0x1d];  // src: GUESS (confidence: low)
    bool m_bHidden;  // src: GUESS (confidence: low)
    char m_acb62[3];  // src: GUESS (confidence: low)
    bool m_bChanged;  // src: GUESS (confidence: low)
    char m_acb66[0x36];  // src: GUESS (confidence: low)
    Lines_004bd4b0 m_kLines;  // src: GUESS (confidence: low)
};

void Viewer_004bf750::HideErrors(bool bHide)
{
    m_bHidden = bHide;
    if (bHide)
    {
        g_pkUI_004bd4b0->RemoveListener(&m_kMain);
        g_pkUI_004bd4b0->AddScreen(&m_kErrors);
        m_bChanged = true;
    }
    else
    {
        {
            Text_004bd4b0 strText(g_szText_0094c16c);
            Label_006be5d0* pkLabel = m_kErrors.FindLabel("ErrorLog");
            if (pkLabel)
                pkLabel->SetText(strText.m_szText);
        }
        g_pkUI_004bd4b0->RemoveListener(&m_kErrors);
        g_pkUI_004bd4b0->AddScreen(&m_kMain);
        m_kLines.Clear();
    }
}
