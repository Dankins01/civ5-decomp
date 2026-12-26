// c5d-cflags: -/EHsc -/GL
// Loads the styles of the highlights from a file, and says so if that doesn't work.
// src: EXE [0x009520d4]
extern const char g_szNoStyleEntries_009520d4[];
// src: EXE [0x00952078]
extern const char g_szHighlightSystemError_00952078[];
// src: EXE [0x009520b4]
extern const char g_szStyle_009520b4[];
// src: EXE [0x009520bc]
extern const char g_szHighlightSystemError_009520bc[];
// src: EXE [0x009520e8]
extern const char g_szStyle_009520e8[];
// src: GUESS (confidence: low)
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void* pvWindow, const char* szText, const char* szTitle,
                                                           unsigned int uiType);
// src: GUESS (confidence: low)
struct XmlNodeRef_0047a7d0
{
    // src: GUESS (confidence: low)
    __forceinline XmlNodeRef_0047a7d0() { SetEmpty(); }
    // src: GUESS (confidence: low)
    __forceinline ~XmlNodeRef_0047a7d0() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNodeRef_0047a7d0* SetEmpty();
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(XmlNodeRef_0047a7d0* pkNode, const char* szName, unsigned int uiLength);
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool Next(XmlNodeRef_0047a7d0* pkOut, const char* szName, unsigned int uiLength);
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    void* m_pvNode;
};
// src: GUESS (confidence: low)
class XmlDocument_004f2430
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlDocument_004f2430();
    // src: GUESS (confidence: low) [0x004798e0]
    ~XmlDocument_004f2430();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(XmlNodeRef_0047a7d0* pkNode);
    // src: GUESS (confidence: low)
    int m_ai00[3];
};
// src: GUESS (confidence: low)
class Highlights_004f2430
{
public:
    // src: GUESS (confidence: low) [0x004f2430]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low) [0x004f2110]
    void AddStyle(XmlNodeRef_0047a7d0* pkNode);
};

// src: GUESS (confidence: low)
bool Highlights_004f2430::Load(const char* szFile)
{
    XmlDocument_004f2430 kDocument;
    if (!kDocument.Load(szFile))
    {
        MessageBoxA(0, "Could not load highlight xml file", g_szHighlightSystemError_00952078, 0x30);
        return false;
    }
    XmlNodeRef_0047a7d0 kRoot;
    XmlNodeRef_0047a7d0 kStyle;
    kDocument.GetRoot(&kRoot);
    if (!kRoot.FirstChild(&kStyle, g_szStyle_009520b4, 5))
    {
        MessageBoxA(0, g_szNoStyleEntries_009520d4, g_szHighlightSystemError_009520bc, 0x30);
        return false;
    }
    do
    {
        AddStyle(&kStyle);
    }
    while (kStyle.Next(&kStyle, g_szStyle_009520e8, 5));
    return true;
}
