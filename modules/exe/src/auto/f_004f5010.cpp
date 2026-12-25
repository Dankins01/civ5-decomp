// c5d-cflags: -/EHsc -/GL
// Adds a new highlight of a set of plots, made from a request, to the highlight system.
// The engine's tagged operator new.
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// The path of the source file, passed on for tracking.
// src: GUESS (confidence: low) [0x00952480]
extern const char g_szFile_00952480[];

// src: GUESS (confidence: low)
class String_004f50a0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low)
    __forceinline String_004f50a0() { m_pszData = (char*)GetInitData() + 0x0c; }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Request_004f5010
{
    int m_iKind;        // src: GUESS (confidence: low)
    char m_ac04[0x18];  // src: GUESS (confidence: low)
    int m_iPlots;       // The start of the plots; +0x1c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Highlight_004f5010
{
    // src: GUESS (confidence: low)
    __forceinline Highlight_004f5010()
    {
        m_i18 = 0;
        m_i1c = 0;
        m_i14 = 0;
    }
    int m_iKind;             // src: GUESS (confidence: low)
    int m_i04;               // src: GUESS (confidence: low)
    String_004f50a0 m_kName; // src: GUESS (confidence: low)
    int m_i0c;               // src: GUESS (confidence: low)
    int m_i10;               // src: GUESS (confidence: low)
    int m_i14;               // src: GUESS (confidence: low)
    int m_i18;               // src: GUESS (confidence: low)
    int m_i1c;               // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HighlightList_004f5010
{
public:
    // src: GUESS (confidence: low) [0x004f3a40]
    void GrowSize(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline void push_back(Highlight_004f5010* pHighlight)
    {
        if (m_uiSize == m_uiMax)
            GrowSize(m_uiMax);
        Highlight_004f5010** ppSlot = m_ppData + m_uiSize;
        if (ppSlot != 0)
            *ppSlot = pHighlight;
        ++m_uiSize;
    }
    Highlight_004f5010** m_ppData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;          // src: GUESS (confidence: low)
    unsigned int m_uiMax;           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HighlightSystem_004f50a0
{
public:
    // src: GUESS (confidence: low) [0x004f5010]
    void Add(const Request_004f5010& kRequest);

private:
    // src: GUESS (confidence: low) [0x004f25b0]
    void SetPlots(Highlight_004f5010* pHighlight, const int* piPlots);

    char m_ac00[0x30];                     // src: GUESS (confidence: low)
    HighlightList_004f5010 m_kHighlights;  // src: GUESS (confidence: low)
};

void HighlightSystem_004f50a0::Add(const Request_004f5010& kRequest)
{
    Highlight_004f5010* pHighlight = new (1, g_szFile_00952480, 0x470, 0x2a, 0) Highlight_004f5010;
    pHighlight->m_i18 = 0;
    pHighlight->m_iKind = kRequest.m_iKind;
    pHighlight->m_i10 = 0;
    m_kHighlights.push_back(pHighlight);
    SetPlots(pHighlight, &kRequest.m_iPlots);
}
