// Gets the shader input layout data for a vertex format, building it the first time it is asked for.

// src: GUESS (confidence: low)
struct VertexDecl_008492f0
{
    const void* m_pElements;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Layout_008492f0
{
    char m_ac[0x800];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Renderer_008492f0;
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_008492f0* g_pRenderer_008492f0;
// src: GUESS (confidence: low) [0x00b310c8]
extern const VertexDecl_008492f0 g_akDecls_008492f0[];
// src: GUESS (confidence: low) [0x05de5e60]
extern Layout_008492f0 g_akLayouts_05de5e60[];
// src: GUESS (confidence: low) [0x05df466c]
extern bool g_abBuilt_05df466c[];

// src: GUESS (confidence: low) [0x00848f40]
void BuildLayout_00848f40(const void* pElements, unsigned int uiCount, Layout_008492f0* pOut);

// src: GUESS (confidence: low) [0x008492f0]
Layout_008492f0* GetLayout_008492f0(int iFormat)
{
    if (!g_abBuilt_05df466c[iFormat])
    {
        if (g_pRenderer_008492f0 == 0)
            return 0;
        BuildLayout_00848f40(g_akDecls_008492f0[iFormat].m_pElements, g_akDecls_008492f0[iFormat].m_uiCount,
                             &g_akLayouts_05de5e60[iFormat]);
        g_abBuilt_05df466c[iFormat] = true;
    }
    return &g_akLayouts_05de5e60[iFormat];
}
