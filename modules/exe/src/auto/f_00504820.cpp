// c5d-cflags: -/GL
// c5d-review: __declspec(noalias) on the called fill function, for the order of the stores.
// Sets up a particle-like renderer: its buffers, enough linked pages for every entry, the shared parameter
// blocks (filled in once per kind), and the pointers from each view to the parts of its block.

// src: GUESS (confidence: low) [0x004690a0]
unsigned int GetLimit_004690a0();

// src: GUESS (confidence: low)
struct Page_004dd3c0
{
    char m_pad00[0x38];
    Page_004dd3c0* m_pNext;  // +0x38
};
// src: GUESS (confidence: low)
struct Buffers_004dd3c0;
// src: GUESS (confidence: low)
class Renderer_004dd3c0
{
public:
    // src: GUESS (confidence: low) [0x00823180]
    Buffers_004dd3c0* CreateBuffers(int iWidth, int iHeight, int iFormat, int iFlags);
    // src: GUESS (confidence: low) [0x0082cba0]
    Page_004dd3c0* CreatePage(int iFormat, unsigned int uiEntries);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_004dd3c0* g_pRenderer_004dd3c0;

// src: GUESS (confidence: low)
struct Part_004dd3c0
{
    int m_ai[32];
};
// A block of parameters: three parts, each with a word per kind.
// src: GUESS (confidence: low)
class Block_004dd3c0
{
public:
    // src: GUESS (confidence: low) [0x004da320]
    __declspec(noalias) void Fill(int iKind);
    Part_004dd3c0 m_akParts[3];
};
// src: GUESS (confidence: low)
struct Side_00504820
{
    Part_004dd3c0* m_apParts[3];
    char m_pad0c[0x228];
};

// Both sides of a view use the same block.
// src: GUESS (confidence: low)
struct View_00504820
{
    Side_00504820 m_akSides[2];
    char m_pad468[0x1f4];
};

// src: GUESS (confidence: low)
class Particles_00504820
{
public:
    // src: GUESS (confidence: low) [0x00504820]
    void Init(int iColumns, int iRows, int iFormat, int iUnused, int iPageFormat, unsigned int uiPerPage, int iKind,
        Block_004dd3c0* pBlocks);

    unsigned int m_uiLimit;            // +0x00
    int m_i04;
    unsigned int m_uiCapacity;         // +0x08
    Buffers_004dd3c0* m_pBuffers;        // +0x0c
    Page_004dd3c0* m_pPages;             // +0x10
    unsigned int m_uiEntries;          // +0x14
    unsigned int m_uiPerPage;          // +0x18
    int m_iPageFormat;                 // +0x1c
    char m_pad020[0x800];
    int m_aiSizes[12];                 // +0x820
    char m_pad850[0x218];
    View_00504820 m_akViews[4];        // +0xa68
};

void Particles_00504820::Init(int iColumns, int iRows, int iFormat, int iUnused, int iPageFormat,
                              unsigned int uiPerPage,
    int iKind, Block_004dd3c0* pBlocks)
{
    unsigned int uiViews = GetLimit_004690a0();
    for (int i = 0; i < 12; ++i)
        m_aiSizes[i] = 0x200;
    m_uiLimit = GetLimit_004690a0();
    m_uiCapacity = 2 * m_uiLimit;
    m_pBuffers = g_pRenderer_004dd3c0->CreateBuffers(iColumns * 32, iRows * 32, iFormat, 0);
    m_uiEntries = (m_uiCapacity << 1) * uiPerPage;
    m_pPages = 0;
    m_iPageFormat = iPageFormat;
    m_uiPerPage = uiPerPage;
    for (unsigned int uiPages = (m_uiEntries + uiPerPage - 1) / uiPerPage; uiPages != 0; --uiPages)
    {
        Page_004dd3c0* pPage = g_pRenderer_004dd3c0->CreatePage(m_iPageFormat, m_uiPerPage);
        pPage->m_pNext = m_pPages;
        m_pPages = pPage;
    }
    m_uiEntries = 0;
    if (0 == pBlocks->m_akParts[0].m_ai[iKind] && 0 < uiViews)
    {
        for (unsigned int i = 0; uiViews > i; i += 1)
            pBlocks[i].Fill(iKind);
    }
    for (unsigned int i = 0; i < uiViews; ++i)
    {
        Block_004dd3c0& kBlock = pBlocks[i];
        {
            Side_00504820& kSide = m_akViews[i].m_akSides[0];
            kSide.m_apParts[0] = &kBlock.m_akParts[0];
            kSide.m_apParts[1] = &kBlock.m_akParts[1];
            kSide.m_apParts[2] = &kBlock.m_akParts[2];
        }
        {
            Side_00504820& kSide = m_akViews[i].m_akSides[1];
            kSide.m_apParts[0] = &kBlock.m_akParts[0];
            kSide.m_apParts[2] = &kBlock.m_akParts[2];
            kSide.m_apParts[1] = &kBlock.m_akParts[1];
        }
    }
}
