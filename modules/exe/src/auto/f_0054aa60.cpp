// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Collects the loops of a graph: from each link not used yet it goes from point to point, always along the next link, until
// it is back at the start.
#include <new>

struct Elem_0054a080
{
    // src: GUESS (confidence: low)
    Elem_0054a080(int iA, int iB) : m_iA(iA), m_iB(iB), m_iC(0) {}

    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_iD;  // src: GUESS (confidence: low)
};

// FireWorks' growing array, only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
    };

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    __forceinline void Append(const T& kItem)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new (&this->m_pData[this->m_uiCurrSize]) T(kItem);
        ++this->m_uiCurrSize;
    }
};

struct Edge_0054aa60
{
    // src: GUESS (confidence: low)
    unsigned int Other(unsigned int uiPoint) const { return m_uiFrom == uiPoint ? m_uiTo : m_uiFrom; }

    unsigned int m_uiFrom;  // src: GUESS (confidence: low)
    unsigned int m_uiTo;  // src: GUESS (confidence: low)
};
struct Point_0054aa60
{
    int m_ai00[2];
    Edge_0054aa60** m_apkEdges;  // src: GUESS (confidence: low)
    bool* m_abUsed;  // src: GUESS (confidence: low)
    unsigned int m_uiEdges;  // src: GUESS (confidence: low)
};
struct Graph_0054aa60
{
    // src: GUESS (confidence: low)
    unsigned int Find(unsigned int uiAt, unsigned int uiFrom) const
    {
        const Point_0054aa60& kPoint = m_akPoints[uiAt];
        for (unsigned int ui = 0; ui < kPoint.m_uiEdges; ++ui)
        {
            const Edge_0054aa60* pkEdge = kPoint.m_apkEdges[ui];
            if ((pkEdge->m_uiFrom == uiAt && pkEdge->m_uiTo == uiFrom) || (pkEdge->m_uiTo == uiAt && pkEdge->m_uiFrom == uiFrom))
                return ui;
        }
        return 0;
    }

    // src: GUESS (confidence: low)
    __forceinline Point_0054aa60* GetPoints() const { return m_akPoints; }
    Point_0054aa60* m_akPoints;  // src: GUESS (confidence: low)
    int m_ai04[3];
    unsigned int m_uiPoints;  // src: GUESS (confidence: low)
};

struct Result_0054aa60
{
    // src: GUESS (confidence: low)
    int AddLoop()
    {
        const int iLoop = m_iLoops;
        m_iLoops = iLoop + 1;
        return iLoop;
    }

    int m_i00;
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_ai08[2];
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_ai14[4];
    int m_iLoops;  // src: GUESS (confidence: low)
};
class LoopMaker_0054aa60
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Begin()
    {
        m_iLength = 0;
        m_pkLoops->Append(Elem_0054a080(m_pkResult->m_iFirst, m_pkResult->m_iSecond));
        m_iLoop = m_pkResult->AddLoop();
        m_bClosed = false;
    }
    // src: GUESS (confidence: low) [0x0054a5f0]
    void Add(Graph_0054aa60* pkGraph, unsigned int uiFrom, unsigned int uiTo);
    // src: GUESS (confidence: low) [0x0054a860]
    void End();

    FFastVector<Elem_0054a080, true, 0x2c, 8>* m_pkLoops;  // src: GUESS (confidence: low)
    Result_0054aa60* m_pkResult;  // src: GUESS (confidence: low)
    int m_i08;
    int m_iLength;  // src: GUESS (confidence: low)
    int m_i10;
    int m_iLoop;  // src: GUESS (confidence: low)
    bool m_bClosed;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0054aa60]
void FindLoops_0054aa60(Graph_0054aa60* pkGraph, LoopMaker_0054aa60* pkMaker)
{
    const unsigned int uiPoints = pkGraph->m_uiPoints;
    for (unsigned int uiPoint = 0; uiPoint < uiPoints; ++uiPoint)
    {
        const unsigned int uiEdges = pkGraph->m_akPoints[uiPoint].m_uiEdges;
        for (unsigned int uiEdge = 0; uiEdge < uiEdges; ++uiEdge)
        {
            if (!pkGraph->m_akPoints[uiPoint].m_abUsed[uiEdge])
            {
                pkMaker->Begin();
                pkGraph->m_akPoints[uiPoint].m_abUsed[uiEdge] = true;
                unsigned int uiNext = pkGraph->m_akPoints[uiPoint].m_apkEdges[uiEdge]->Other(uiPoint);
                const unsigned int uiNextEdges = pkGraph->m_akPoints[uiNext].m_uiEdges;
                unsigned int uiAt = (pkGraph->Find(uiNext, uiPoint) + 1) % uiNextEdges;
                pkMaker->Add(pkGraph, uiPoint, uiNext);
                while (uiNext != uiPoint || uiAt != uiEdge)
                {
                    pkGraph->m_akPoints[uiNext].m_abUsed[uiAt] = true;
                    const unsigned int uiOld = uiNext;
                    Point_0054aa60* const& akPoints = pkGraph->GetPoints();
                    uiNext = akPoints[uiOld].m_apkEdges[uiAt]->Other(uiOld);
                    uiAt = pkGraph->Find(uiNext, uiOld);
                    pkMaker->Add(pkGraph, uiOld, uiNext);
                    uiAt = (uiAt + 1) % pkGraph->m_akPoints[uiNext].m_uiEdges;
                }
                pkMaker->End();
            }
        }
    }
}
