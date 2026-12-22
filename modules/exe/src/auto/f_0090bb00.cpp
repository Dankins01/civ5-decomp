// c5d-cflags: -/GL
// Copies the position and orientation out of a track's current state and hands them to the
// installed handler.

// src: GUESS (confidence: low)
struct State_0090bb00
{
    char m_pad00[0x14];
    float m_afPosition[3];     // +0x14, src: GUESS (confidence: low)
    float m_afOrientation[4];  // +0x20, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
typedef void (*Handler_0090bb00)(float* pfPosition, float* pfOrientation, void* pA, void* pB);

// src: GUESS (confidence: low) [0x00b42494]
extern Handler_0090bb00 g_pfnHandler_00b42494;

// src: GUESS (confidence: low) [0x0090bb00]
void Forward_0090bb00(void*, void*, const State_0090bb00* pState, void*, void* pA, void* pB)
{
    float afPosition[3];
    float afOrientation[4];
    afPosition[0] = pState->m_afPosition[0];
    afPosition[1] = pState->m_afPosition[1];
    afPosition[2] = pState->m_afPosition[2];
    afOrientation[0] = pState->m_afOrientation[0];
    afOrientation[1] = pState->m_afOrientation[1];
    afOrientation[2] = pState->m_afOrientation[2];
    afOrientation[3] = pState->m_afOrientation[3];
    g_pfnHandler_00b42494(afPosition, afOrientation, pA, pB);
}
