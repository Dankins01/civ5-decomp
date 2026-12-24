// c5d-cflags: -/EHsc -/GL
// Lets go of everything an effect holds: its vertices, indices, shader and working memory.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Pool_004f0e50
{
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    void Free(int iItem);
};
// src: GUESS (confidence: low) [0x02ef9700]
extern Pool_004f0e50 g_kFirst_004f0e50;
// src: GUESS (confidence: low) [0x02ea5140]
extern Pool_004f0e50 g_kSecond_004f0e50;
// src: GUESS (confidence: low)
class Entry_004f0e50
{
public:
    // src: GUESS (confidence: low) [0x0082a120]
    ~Entry_004f0e50();
    // src: GUESS (confidence: low)
    __forceinline void operator delete(void* pBlock) { FStringFree(pBlock); }
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern HandleUser_0082a0e0* g_pkRenderer_005b21f0;
// src: GUESS (confidence: low)
class Owner_005b2ce0
{
    int m_ai000[16];
    void* m_apBlocks[514];     // +0x040, src: GUESS (confidence: low)
    Entry_004f0e50* m_pEntry;  // +0x848, src: GUESS (confidence: low)
    int m_iVertices;           // +0x84c, src: GUESS (confidence: low)
    int m_iIndices;            // +0x850, src: GUESS (confidence: low)
    int m_ai854[2];
    unsigned int m_uiShader;   // +0x85c, src: GUESS (confidence: low)
    int m_i860;
    void* m_p864;              // src: GUESS (confidence: low)
    int m_ai868[11];
    void* m_p894;              // src: GUESS (confidence: low)
    void* m_p898;              // src: GUESS (confidence: low)
    void* m_p89c;              // src: GUESS (confidence: low)
    int m_ai8a0[25];
    void* m_p904;              // src: GUESS (confidence: low)
    bool m_b908;
    bool m_bOwnsBlocks;        // +0x909, src: GUESS (confidence: low)
    unsigned int m_uiBlocks;   // +0x90c, src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x005b21f0]
    void Close();
};

void Owner_005b2ce0::Close()
{
    delete m_pEntry;
    m_pEntry = 0;
    g_kSecond_004f0e50.Free(m_iVertices);
    m_iVertices = 0;
    g_kFirst_004f0e50.Free(m_iIndices);
    m_iIndices = 0;
    g_pkRenderer_005b21f0->ReleaseHandle(m_uiShader);
    m_uiShader = 0;
    FStringFree(m_p894);
    m_p894 = 0;
    FStringFree(m_p864);
    m_p864 = 0;
    if (m_bOwnsBlocks)
    {
        for (unsigned int ui = 0; ui < m_uiBlocks; ++ui)
        {
            FStringFree(m_apBlocks[ui]);
            m_apBlocks[ui] = 0;
        }
    }
    FStringFree(m_p904);
    m_p904 = 0;
    FStringFree(m_p898);
    m_p898 = 0;
    FStringFree(m_p89c);
    m_p89c = 0;
}
