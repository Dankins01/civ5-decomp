// c5d-cflags: -/GL
// Sets up a particle-like renderer: its buffers, enough linked pages for every entry, the shared parameter
// blocks (filled in once per kind), and the pointers from each view to the parts of its block.

// src: GUESS (confidence: low) [0x004690a0]
unsigned int GetLimit_004690a0();

// src: GUESS (confidence: low)
struct Page_005a1ce0
{
    char m_pad00[0x38];
    Page_005a1ce0* m_pNext;  // +0x38
};
// src: GUESS (confidence: low)
struct Buffers_005a1ce0;
// src: GUESS (confidence: low)
class Renderer_005a1ce0
{
public:
    // src: GUESS (confidence: low) [0x00823180]
    Buffers_005a1ce0* CreateBuffers(int iWidth, int iHeight, int iFormat, int iFlags);
    // src: GUESS (confidence: low) [0x0082cba0]
    Page_005a1ce0* CreatePage(int iFormat, unsigned int uiEntries);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_005a1ce0* g_pRenderer_005a1ce0;

// src: GUESS (confidence: low)
struct Part_005a1ce0
{
    int m_ai[32];
};
// A block of parameters: three parts, each with a word per kind.
// src: GUESS (confidence: low)
class Block_005a1ce0
{
public:
    // src: GUESS (confidence: low) [0x004da320]
    void Fill(int iKind);
    Part_005a1ce0 m_akParts[3];
};
// src: GUESS (confidence: low)
struct View_005a1ce0
{
    Part_005a1ce0* m_apParts[3];
    char m_pad0c[0x234];
};

// src: GUESS (confidence: low)
struct Size_005a1ce0
{
    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Particles_005a1ce0
{
public:
    // src: GUESS (confidence: low) [0x005a1ce0]
    void Init(int iColumns, int iRows, int iFormat, int iUnused, int iPageFormat, unsigned int uiPerPage, int iKind,
        Block_005a1ce0* pBlocks);

    unsigned int m_uiLimit;            // +0x00
    int m_i04;
    unsigned int m_uiCapacity;         // +0x08
    Buffers_005a1ce0* m_pBuffers;        // +0x0c
    Page_005a1ce0* m_pPages;             // +0x10
    unsigned int m_uiEntries;          // +0x14
    unsigned int m_uiPerPage;          // +0x18
    int m_iPageFormat;                 // +0x1c
    char m_pad020[0x480];
    Size_005a1ce0 m_akSizes[20];       // +0x4a0
    char m_pad540[0x22c];
    View_005a1ce0 m_akViews[4];          // +0x76c
};

void Particles_005a1ce0::Init(int iColumns, int iRows, int iFormat, int iUnused, int iPageFormat, unsigned int uiPerPage,
    int iKind, Block_005a1ce0* pBlocks)
{
    unsigned int uiViews = GetLimit_004690a0();
    for (int i = 0; i < 20; ++i)
    {
        m_akSizes[i].m_iWidth = 0x200;
        m_akSizes[i].m_iHeight = 0x200;
    }
    m_uiLimit = GetLimit_004690a0();
    m_uiCapacity = m_uiLimit * 2;
    m_pBuffers = g_pRenderer_005a1ce0->CreateBuffers(iColumns * 32, iRows * 32, iFormat, 0);
    m_uiEntries = (m_uiCapacity << 1) * uiPerPage;
    m_iPageFormat = iPageFormat;
    m_pPages = 0;
    m_uiPerPage = uiPerPage;
    for (unsigned int uiPages = (m_uiEntries + uiPerPage - 1) / uiPerPage; uiPages != 0; --uiPages)
    {
        Page_005a1ce0* pPage = g_pRenderer_005a1ce0->CreatePage(m_iPageFormat, m_uiPerPage);
        pPage->m_pNext = m_pPages;
        m_pPages = pPage;
    }
    m_uiEntries = 0;
    if (pBlocks->m_akParts[0].m_ai[iKind] == 0 && uiViews > 0)
    {
        for (unsigned int i = 0; i < uiViews; ++i)
            pBlocks[i].Fill(iKind);
    }
    for (unsigned int i = 0; i < uiViews; ++i)
    {
        View_005a1ce0& kView = m_akViews[i];
        Block_005a1ce0& kBlock = pBlocks[i];
        kView.m_apParts[0] = &kBlock.m_akParts[0];
        kView.m_apParts[1] = &kBlock.m_akParts[1];
        kView.m_apParts[2] = &kBlock.m_akParts[2];
    }
}
