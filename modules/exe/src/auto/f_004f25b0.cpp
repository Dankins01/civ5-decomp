// c5d-cflags: -/EHsc -/GL
// Sets up the material of a highlight: a new state with the highlight's buffers and the given texture.

// The state of a drawing as the renderer keeps it.
// src: GUESS (confidence: low)
struct Record_004f25b0
{
    short m_sType;            // src: GUESS (confidence: low)
    short m_s02;
    int m_iVertices;          // +0x04, src: GUESS (confidence: low)
    int m_iIndices;           // +0x08, src: GUESS (confidence: low)
    int m_iPrimitive;         // +0x0c, src: GUESS (confidence: low)
    int m_ai10[2];
    unsigned short m_usTexture;  // +0x18, src: GUESS (confidence: low)
    char m_ac1a[0x32];
    unsigned short m_usFlags;    // +0x4c, src: GUESS (confidence: low)
    char m_ac4e[0x2e];
    unsigned char m_ucMode;      // +0x7c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x0082ca50]
    void AcquireRecord(Record_004f25b0** ppRecord, unsigned int* puiHandle, short sType);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low) [0x008477c0]
unsigned short LoadTexture_008477c0(const char* szFile, int iFlags, int iOptions);
// src: GUESS (confidence: low)
struct Highlight_004f25b0
{
    int m_ai00[4];
    unsigned int m_uiState;  // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HighlightSystem_004f50a0
{
public:
    // src: GUESS (confidence: low) [0x004f25b0]
    void CreateState(Highlight_004f25b0& kHighlight, const char* szTexture);
    char m_ac00[0x4c];
    int m_iIndices;   // +0x4c, src: GUESS (confidence: low)
    int m_iVertices;  // +0x50, src: GUESS (confidence: low)
};

void HighlightSystem_004f50a0::CreateState(Highlight_004f25b0& kHighlight, const char* szTexture)
{
    Record_004f25b0* pRecord;
    g_pkTextures_0044d0f0->AcquireRecord(&pRecord, &kHighlight.m_uiState, 0x43);
    pRecord->m_iVertices = m_iVertices;
    pRecord->m_iIndices = m_iIndices;
    pRecord->m_usTexture = LoadTexture_008477c0(szTexture, 0x20000, 0);
    pRecord->m_usFlags = 5;
    pRecord->m_ucMode = 3;
    pRecord->m_iPrimitive = 2;
}
