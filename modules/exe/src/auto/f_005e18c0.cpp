// c5d-cflags: -/GL
// Posts a trace record (as f_006e07b0.cpp, the first value in its last field) holding the minimap
// size and two other values.

// src: GUESS (confidence: low) [0x005e1780]
void* AllocTrace_005e1780();

// src: GUESS (confidence: low) [0x00a2e124]
extern int g_iMiniMapWidth_00a2e124;
// src: GUESS (confidence: low) [0x00a2e128]
extern int g_iMiniMapHeight_00a2e128;
// src: GUESS (confidence: low) [0x018915b0]
extern int g_iValue_018915b0;
// src: GUESS (confidence: low) [0x018916bc]
extern int g_iValue_018916bc;

// src: GUESS (confidence: low)
struct TraceRect_006e07b0
{
    // src: GUESS (confidence: low)
    int m_iB;
    // src: GUESS (confidence: low)
    int m_iC;
    // src: GUESS (confidence: low)
    int m_iD;
    // src: GUESS (confidence: low)
    int m_iA;
};

// src: GUESS (confidence: low) [0x005e18c0]
void PostMiniMapRect_005e18c0()
{
    TraceRect_006e07b0* p = (TraceRect_006e07b0*)AllocTrace_005e1780();
    p->m_iA = g_iValue_018915b0;
    p->m_iB = g_iMiniMapWidth_00a2e124;
    p->m_iC = g_iMiniMapHeight_00a2e128;
    p->m_iD = g_iValue_018916bc;
}
