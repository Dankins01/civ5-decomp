// c5d-cflags: -/arch:SSE2 -/GL
#include <math.h>
// src: GUESS (confidence: low)
struct Stop_00580ca0 {
    float m_fDistance;  // src: GUESS (confidence: low)
    float m_afColor[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Painter_00580ca0 {
public:
    void DrawRings(int iA, int iB, int iC, const Stop_00580ca0* pkStops, unsigned int uiStops);
private:
    // src: GUESS (confidence: low) [0x0057fb60]
    void DrawRing(int iA, int iB, int iC, float fWidth, const float* pfColor, unsigned int uiStops, int iFirst);
};
// src: GUESS (confidence: low) [0x00580ca0]
void Painter_00580ca0::DrawRings(int iA, int iB, int iC, const Stop_00580ca0* pkStops, unsigned int uiStops)
{
    DrawRing(iA, iB, iC, sqrtf(pkStops[0].m_fDistance), pkStops[0].m_afColor, uiStops, 1);
    for (unsigned int i = 1; i < uiStops; ++i)
        DrawRing(iA, iB, iC, sqrtf(pkStops[i].m_fDistance - pkStops[i - 1].m_fDistance), pkStops[i].m_afColor, uiStops, 0);
}
