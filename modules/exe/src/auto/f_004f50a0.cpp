// c5d-cflags: -/arch:SSE2 -/EHsc -/GL
// Adds a new highlight, made from a request, to the highlight system.

// The engine's tagged operator new.
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// The path of the source file, passed on for tracking.
// src: GUESS (confidence: low) [0x009524a4]
extern const char g_szFile_009524a4[];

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
struct Color_004f50a0
{
    int m_iR;  // src: GUESS (confidence: low)
    int m_iG;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iA;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Request_004f50a0
{
    int m_iKind;             // src: GUESS (confidence: low)
    int m_i04;
    float m_fSize;           // +0x08, src: GUESS (confidence: low)
    Color_004f50a0 m_kColor; // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Highlight_004f50a0
{
    // src: GUESS (confidence: low)
    __forceinline Highlight_004f50a0()
    {
        m_i28 = 0;
        m_i2c = 0;
        m_i24 = 0;
    }
    int m_iKind;             // src: GUESS (confidence: low)
    int m_i04;
    String_004f50a0 m_kName; // +0x08, src: GUESS (confidence: low)
    int m_i0c;
    float m_fSize;           // +0x10, src: GUESS (confidence: low)
    Color_004f50a0 m_kColor; // +0x14, src: GUESS (confidence: low)
    int m_i24;
    int m_i28;
    int m_i2c;
};
// src: GUESS (confidence: low)
class HighlightList_004f50a0
{
public:
    // src: GUESS (confidence: low) [0x004f3a40]
    void GrowSize(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline void push_back(Highlight_004f50a0* pHighlight)
    {
        if (m_uiSize == m_uiMax)
            GrowSize(m_uiMax);
        Highlight_004f50a0** ppSlot = m_ppData + m_uiSize;
        if (ppSlot != 0)
            *ppSlot = pHighlight;
        ++m_uiSize;
    }
    Highlight_004f50a0** m_ppData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;          // src: GUESS (confidence: low)
    unsigned int m_uiMax;           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HighlightSystem_004f50a0
{
public:
    // src: GUESS (confidence: low) [0x004f50a0]
    void Add(const Request_004f50a0& kRequest);
    char m_pad00[0x3c];
    HighlightList_004f50a0 m_kHighlights;  // +0x3c, src: GUESS (confidence: low)
};

void HighlightSystem_004f50a0::Add(const Request_004f50a0& kRequest)
{
    Highlight_004f50a0* pHighlight = new (1, g_szFile_009524a4, 0x47c, 0x2a, 0) Highlight_004f50a0;
    pHighlight->m_iKind = kRequest.m_iKind;
    pHighlight->m_i28 = 0;
    pHighlight->m_kColor = kRequest.m_kColor;
    pHighlight->m_fSize = kRequest.m_fSize;
    m_kHighlights.push_back(pHighlight);
}
