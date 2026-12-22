// c5d-cflags: -/EHsc -/GL
// Constructs a string from a text or, when the pointer is really a small number, from the string resource of that id.
#include <windows.h>

// src: LIB [0x007b7170]
HINSTANCE AtlFindStringResourceInstance(UINT nID, WORD wLanguage);

// src: GUESS (confidence: low)
struct StringData_007b7620
{
    int m_ai[4];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline char* Data() { return (char*)(this + 1); }
};
// src: GUESS (confidence: low)
class StringManager_007b7620
{
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    // src: GUESS (confidence: low)
    virtual StringData_007b7620* GetNilString();
};
// src: GUESS (confidence: low) [0x05efd820]
extern StringManager_007b7620 g_kStringManager_05efd820;

// src: GUESS (confidence: low)
class String_007b7620
{
public:
    // src: GUESS (confidence: low) [0x007b7620]
    String_007b7620(const char* szText);
    // src: GUESS (confidence: low) [0x007b74c0]
    bool LoadFromResource(HINSTANCE hInstance, UINT uiId);
    // src: GUESS (confidence: low) [0x007b7590]
    void SetString(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline void LoadFromResource(UINT uiId)
    {
        HINSTANCE hInstance = AtlFindStringResourceInstance(uiId, 0);
        if (hInstance)
            LoadFromResource(hInstance, uiId);
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(StringManager_007b7620* pManager) { m_pszData = pManager->GetNilString()->Data(); }
    // src: GUESS (confidence: low)
    __forceinline bool CheckImplicitLoad(const void* pText)
    {
        bool bLoaded = false;
        if (pText != 0 && ((unsigned long)pText >> 16) == 0)
        {
            LoadFromResource((UINT)LOWORD(pText));
            bLoaded = true;
        }
        return bLoaded;
    }
    char* m_pszData;  // src: GUESS (confidence: low)
};

String_007b7620::String_007b7620(const char* szText)
{
    Attach(&g_kStringManager_05efd820);
    if (!CheckImplicitLoad(szText))
        SetString(szText);
}
