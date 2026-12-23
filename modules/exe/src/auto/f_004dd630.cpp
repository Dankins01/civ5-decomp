// c5d-cflags: -/GL
// Sets up a particle-like renderer: its buffers, enough linked pages for every entry, and the shared parameter
// blocks (filled in once per kind).

// src: GUESS (confidence: low) [0x004690a0]
unsigned int GetLimit_004690a0();

// src: GUESS (confidence: low)
struct Page_004dd630
{
    char m_pad00[0x38];
    Page_004dd630* m_pNext;  // +0x38
};
// src: GUESS (confidence: low)
struct Buffers_004dd630;
// src: GUESS (confidence: low)
class Renderer_004dd630
{
public:
    // src: GUESS (confidence: low) [0x00823180]
    Buffers_004dd630* CreateBuffers(int iWidth, int iHeight, int iFormat, int iFlags);
    // src: GUESS (confidence: low) [0x0082cba0]
    Page_004dd630* CreatePage(int iFormat, unsigned int uiEntries);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_004dd630* g_pRenderer_004dd630;

// src: GUESS (confidence: low)
struct Part_004dd630
{
    int m_ai[32];
};
// A block of parameters: three parts, each with a word per kind.
// src: GUESS (confidence: low)
class Block_004dd630
{
public:
    // src: GUESS (confidence: low) [0x004da320]
    void Fill(int iKind);
    Part_004dd630 m_akParts[3];
};
// src: GUESS (confidence: low)
class Particles_004dd630
{
public:
    // src: GUESS (confidence: low) [0x004dd630]
    void Init(int iColumns, int iRows, int iFormat, int iUnused, int iPageFormat, unsigned int uiPerPage, int iKind,
        Block_004dd630* pBlocks);

    unsigned int m_uiLimit;            // +0x00
    int m_i04;
    unsigned int m_uiCapacity;         // +0x08
    Buffers_004dd630* m_pBuffers;        // +0x0c
    Page_004dd630* m_pPages;             // +0x10
    unsigned int m_uiEntries;          // +0x14
    unsigned int m_uiPerPage;          // +0x18
    int m_iPageFormat;                 // +0x1c
    char m_pad020[0x200];
    int m_aiSizes[12];                 // +0x220
};

void Particles_004dd630::Init(int iColumns, int iRows, int iFormat, int iUnused, int iPageFormat, unsigned int uiPerPage,
    int iKind, Block_004dd630* pBlocks)
{
    unsigned int uiViews = GetLimit_004690a0();
    for (int i = 0; i < 12; ++i)
        m_aiSizes[i] = 0x200;
    m_uiLimit = GetLimit_004690a0();
    m_uiCapacity = m_uiLimit * 2;
    m_pBuffers = g_pRenderer_004dd630->CreateBuffers(iColumns * 32, iRows * 32, iFormat, 0);
    m_uiEntries = m_uiCapacity * uiPerPage;
    m_iPageFormat = iPageFormat;
    m_pPages = 0;
    m_uiPerPage = uiPerPage;
    for (unsigned int uiPages = (m_uiEntries + uiPerPage - 1) / uiPerPage; uiPages != 0; --uiPages)
    {
        Page_004dd630* pPage = g_pRenderer_004dd630->CreatePage(m_iPageFormat, m_uiPerPage);
        pPage->m_pNext = m_pPages;
        m_pPages = pPage;
    }
    m_uiEntries = 0;
    if (pBlocks->m_akParts[0].m_ai[iKind] == 0)
    {
        for (unsigned int i = 0; i < uiViews; ++i)
            pBlocks[i].Fill(iKind);
    }
}
