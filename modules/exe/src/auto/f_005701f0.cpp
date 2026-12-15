// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Converts packed source vertices to the render format: the position is copied, the four colour
// bytes become floats in [0, 1], and four more bytes are copied as they are. A colour that comes
// out all zero gets its first channel set to 1 so the vertex isn't invisible.

// src: GUESS (confidence: low)
struct Vec3_005701f0
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};

// src: GUESS (confidence: low)
struct SourceVertex_005701f0
{
    // src: GUESS (confidence: low)
    Vec3_005701f0 m_kPosition;          // +0x00
    char m_pad0c[0x1c];
    // src: GUESS (confidence: low)
    unsigned char m_aucColour[4];       // +0x28
    // src: GUESS (confidence: low)
    unsigned char m_aucBlend[4];        // +0x2c
};

// src: GUESS (confidence: low)
struct RenderVertex_005701f0
{
    // src: GUESS (confidence: low)
    Vec3_005701f0 m_kPosition;          // +0x00
    // src: GUESS (confidence: low)
    unsigned char m_aucBlend[4];        // +0x0c
    // src: GUESS (confidence: low)
    float m_afColour[4];                // +0x10
};

// src: GUESS (confidence: low) [0x005701f0]
void __stdcall ConvertVertices_005701f0(RenderVertex_005701f0* pOut, unsigned int uiCount,
                                        const SourceVertex_005701f0* pIn)
{
    for (unsigned int ui = 0; ui < uiCount; ++ui)
    {
        pOut[ui].m_kPosition = pIn[ui].m_kPosition;
        for (int i = 0; i < 4; ++i)
        {
            pOut[ui].m_afColour[i] = pIn[ui].m_aucColour[i] * (1.0f / 255.0f);
            pOut[ui].m_aucBlend[i] = pIn[ui].m_aucBlend[i];
        }
        if (pOut[ui].m_afColour[0] == 0.0f && pOut[ui].m_afColour[1] == 0.0f &&
            pOut[ui].m_afColour[2] == 0.0f && pOut[ui].m_afColour[3] == 0.0f)
            pOut[ui].m_afColour[0] = 1.0f;
    }
}
