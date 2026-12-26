// c5d-cflags: -/EHsc -/GL
// Drops the links of a graph that stick out: where a point's neighbours all lie on one side of it, its link goes to the end of
// the graph, and links with both ends there are taken away.
struct Edge_0054e400
{
    unsigned int m_uiFrom;  // src: GUESS (confidence: low)
    unsigned int m_uiTo;  // src: GUESS (confidence: low)
    bool m_bKeep;  // src: GUESS (confidence: low)
};
struct Point_0054e400
{
    // src: GUESS (confidence: low)
    void Drop(unsigned int uiEdge)
    {
        --m_uiEdges;
        Swap(m_apkEdges[uiEdge], m_apkEdges[m_uiEdges]);
    }
    // src: GUESS (confidence: low)
    static void Swap(Edge_0054e400*& pkFirst, Edge_0054e400*& pkSecond)
    {
        if (&pkFirst != &pkSecond)
        {
            Edge_0054e400* pkOld = pkFirst;
            pkFirst = pkSecond;
            pkSecond = pkOld;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void DropLoose(unsigned int uiEnd)
    {
        for (unsigned int ui = 0; ui < m_uiEdges;)
        {
            if (m_apkEdges[ui]->m_uiFrom == uiEnd && m_apkEdges[ui]->m_uiTo == uiEnd)
                Drop(ui);
            else
                ++ui;
        }
    }

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    unsigned int m_uiEdges;  // src: GUESS (confidence: low)
    Edge_0054e400** m_apkEdges;  // src: GUESS (confidence: low)
    int m_i10;
};
struct Graph_0054e400
{
    Point_0054e400* m_akPoints;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0054e400]
void DropSpikes_0054e400(Graph_0054e400* pkGraph, unsigned int uiPoints)
{
    for (unsigned int uiPoint = 0; uiPoint < uiPoints; ++uiPoint)
    {
        Point_0054e400& kPoint = pkGraph->m_akPoints[uiPoint];
        kPoint.DropLoose(uiPoints);
        for (unsigned int uiEdge = 0; uiEdge < kPoint.m_uiEdges;)
        {
            Edge_0054e400* pkEdge = kPoint.m_apkEdges[uiEdge];
            if (!pkEdge->m_bKeep)
            {
                const Point_0054e400& kTo = pkGraph->m_akPoints[pkEdge->m_uiFrom == uiPoint ? pkEdge->m_uiTo
                    : pkEdge->m_uiFrom];
                unsigned int uiOther;
                for (uiOther = 0; uiOther < kPoint.m_uiEdges; ++uiOther)
                {
                    const Edge_0054e400* pkOther = kPoint.m_apkEdges[uiOther];
                    const Point_0054e400& kOther = pkGraph->m_akPoints[pkOther->m_uiFrom == uiPoint ? pkOther->m_uiTo : pkOther->m_uiFrom];
                    if (uiOther != uiEdge && kPoint.m_fY == kTo.m_fY && kPoint.m_fY == kOther.m_fY)
                    {
                        if ((kTo.m_fX < kPoint.m_fX && kOther.m_fX < kPoint.m_fX) || (kTo.m_fX > kPoint.m_fX && kOther.m_fX > kPoint.m_fX))
                            break;
                    }
                }
                if (uiOther != kPoint.m_uiEdges)
                {
                    pkEdge->m_uiFrom = uiPoints;
                    kPoint.m_apkEdges[uiEdge]->m_uiTo = uiPoints;
                    kPoint.Drop(uiEdge);
                    continue;
                }
            }
            ++uiEdge;
        }
    }
    for (unsigned int uiPoint = 0; uiPoint < uiPoints; ++uiPoint)
        pkGraph->m_akPoints[uiPoint].DropLoose(uiPoints);
}
