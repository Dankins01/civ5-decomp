// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Draws every edge of the rivers.
// src: GUESS (confidence: low)
struct Edge_006348e0
{
    // src: GUESS (confidence: low)
    int m_ai00[4];
};
// src: GUESS (confidence: low)
class Rivers_006356c0
{
public:
    // src: GUESS (confidence: low) [0x006356c0]
    void DrawEdge(const Edge_006348e0* pkEdge, int iFirst, int iSecond);
};
// src: GUESS (confidence: low)
class Table_005dc3b0;
// src: GUESS (confidence: low) [0x00a34b88]
extern Table_005dc3b0 g_kObject_00a34b88;
// src: GUESS (confidence: low)
struct Point_0062b8c0
{
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
};
// src: GUESS (confidence: low)
struct Line_0062b8c0
{
    // src: GUESS (confidence: low)
    Point_0062b8c0* m_pkPoints;
    // src: GUESS (confidence: low)
    unsigned int m_bA : 1;
    // src: GUESS (confidence: low)
    unsigned int m_uiEdges : 31;
    // src: GUESS (confidence: low)
    int m_ai08[2];
};
// src: GUESS (confidence: low)
struct Lines_0062b8c0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Line_0062b8c0* m_pkLines;
    // src: GUESS (confidence: low)
    unsigned int m_uiLines;
};
// src: GUESS (confidence: low)
struct EdgeList_0062b8c0
{
    // src: GUESS (confidence: low)
    Edge_006348e0* m_pkEdges;
    // src: GUESS (confidence: low)
    int m_ai04[2];
};
// src: GUESS (confidence: low)
struct EdgeLists_0062b8c0
{
    // src: GUESS (confidence: low)
    EdgeList_0062b8c0* m_pkLists;
};
// src: GUESS (confidence: low)
struct Ends_0062b8c0
{
    // src: GUESS (confidence: low)
    float m_afFirst[2];
    // src: GUESS (confidence: low)
    float m_afSecond[2];
};
// src: GUESS (confidence: low)
class RiverLines_0062b8c0 : public Lines_0062b8c0
{
public:
    // src: GUESS (confidence: low) [0x0062b8c0]
    void Draw(const EdgeLists_0062b8c0& kEdges);
};

// src: GUESS (confidence: low) [0x0062b8c0]
void RiverLines_0062b8c0::Draw(const EdgeLists_0062b8c0& kEdges)
{
    const unsigned int uiLines = m_uiLines;
    for (unsigned int ui = 0; ui < uiLines; ++ui)
    {
        const Line_0062b8c0& kLine = m_pkLines[ui];
        unsigned int uiPoints = kLine.m_uiEdges * 2;
        if (uiPoints)
        {
            const unsigned int uiLast = uiPoints - 1;
            for (unsigned int uiPoint = 0; uiPoint < uiLast; uiPoint += 2)
            {
                const Edge_006348e0* pkEdge = &kEdges.m_pkLists[ui].m_pkEdges[uiPoint / 2];
                Ends_0062b8c0 kEnds;
                kEnds.m_afFirst[0] = kLine.m_pkPoints[uiPoint].m_fX;
                kEnds.m_afFirst[1] = kLine.m_pkPoints[uiPoint].m_fY;
                kEnds.m_afSecond[0] = kLine.m_pkPoints[uiPoint + 1].m_fX;
                kEnds.m_afSecond[1] = kLine.m_pkPoints[uiPoint + 1].m_fY;
                ((Rivers_006356c0&)g_kObject_00a34b88).DrawEdge(pkEdge, (int)&kEnds, 2);
            }
        }
    }
}
