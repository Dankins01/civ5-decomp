// c5d-cflags: -/arch:SSE2 +/arch:SSE
// The intersection step of a Fortune-style Voronoi sweep: where do the bisector lines of two
// neighbouring half-edges meet, if that point lies on the correct side of the half-edge whose
// site is lower (then further left)? Records live in one array; iPair names a record holding
// the indices of the two half-edges.

// src: GUESS (confidence: low)
struct Point2_005418f0
{
    float x;
    float y;
};

// A bisector line a*x + b*y = c and which end of it a half-edge is.
// src: GUESS (confidence: low)
struct SweepLine_005418f0
{
    // src: GUESS (confidence: low)
    float m_fA;                         // +0x00
    // src: GUESS (confidence: low)
    float m_fB;                         // +0x04
    // src: GUESS (confidence: low)
    float m_fC;                         // +0x08
    // src: GUESS (confidence: low)
    int m_iSide;                        // +0x0c: 0 left, 1 right
};

// A pair of neighbouring half-edges.
// src: GUESS (confidence: low)
struct SweepPair_005418f0
{
    // src: GUESS (confidence: low)
    int m_iFirst;
    // src: GUESS (confidence: low)
    int m_iSecond;
};

// src: GUESS (confidence: low)
struct SweepRecord_005418f0
{
    unsigned char m_pad0[0x10];
    // src: GUESS (confidence: low)
    const Point2_005418f0* m_pSite;     // +0x10: the site above the bisector
    unsigned int m_ui14;
    union
    {
        // src: GUESS (confidence: low)
        SweepLine_005418f0 m_kLine;     // +0x18 (a half-edge)
        // src: GUESS (confidence: low)
        SweepPair_005418f0 m_kPair;     // +0x18 (a pair)
    };
};

// src: GUESS (confidence: low)
class VoronoiSweep_005418f0
{
public:
    bool Intersect(int iPair, Point2_005418f0* pOut) const;

    // src: GUESS (confidence: low)
    SweepRecord_005418f0* m_pRecords;   // +0x00
};

// src: GUESS (confidence: low) [0x005418f0]
bool VoronoiSweep_005418f0::Intersect(int iPair, Point2_005418f0* pOut) const
{
    const SweepRecord_005418f0& kFirst = m_pRecords[m_pRecords[iPair].m_kPair.m_iFirst];
    const SweepRecord_005418f0& kSecond = m_pRecords[m_pRecords[iPair].m_kPair.m_iSecond];
    const Point2_005418f0* pSite1 = kFirst.m_pSite;
    const Point2_005418f0* pSite2 = kSecond.m_pSite;
    if (pSite1 == pSite2)
        return false;

    const SweepLine_005418f0* pLine1 = &kFirst.m_kLine;
    const SweepLine_005418f0* pLine2 = &kSecond.m_kLine;
    const float fDet = pLine1->m_fA * pLine2->m_fB - pLine1->m_fB * pLine2->m_fA;
    if (-1.0e-10 < fDet && fDet < 1.0e-10)
        return false;

    const float fX = (pLine1->m_fC * pLine2->m_fB - pLine2->m_fC * pLine1->m_fB) / fDet;
    const float fY = (pLine2->m_fC * pLine1->m_fA - pLine1->m_fC * pLine2->m_fA) / fDet;

    const SweepRecord_005418f0* pEdge;
    const SweepLine_005418f0* pLine;
    if (pSite1->y < pSite2->y || (pSite1->y == pSite2->y && pSite1->x < pSite2->x))
    {
        pEdge = &kFirst;
        pLine = pLine1;
    }
    else
    {
        pEdge = &kSecond;
        pLine = pLine2;
    }

    const bool bRightOfSite = fX >= pEdge->m_pSite->x;
    if ((bRightOfSite && pLine->m_iSide == 0) || (!bRightOfSite && pLine->m_iSide == 1))
        return false;

    pOut->x = fX;
    pOut->y = fY;
    return true;
}
