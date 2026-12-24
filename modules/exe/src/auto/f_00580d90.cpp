// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Adds the entries of one list to another, each with how many pieces its part has.
#include <new>

// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK [0x00564980]
    void GrowSize(unsigned int uiFit);
    // src: SDK
    __forceinline unsigned int push_back(const T& element)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new ((void*)&m_pData[m_uiCurrSize]) T(element);
        return m_uiCurrSize++;
    }
};
// src: GUESS (confidence: low)
struct Part_00580d90
{
    char m_ac00[0x20];
    int m_iBegin;  // +0x20, src: GUESS (confidence: low)
    int m_iEnd;    // +0x24, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_00580d90
{
    Part_00580d90* m_pPart;  // src: GUESS (confidence: low)
    int m_i04;              // src: GUESS (confidence: low)
    int m_i08;              // src: GUESS (confidence: low)
    int m_i0c;              // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00564980
{
    // src: GUESS (confidence: low)
    __forceinline Elem_00564980(Part_00580d90* pPart, int i04, int i08, int i0c, int iPieces)
        : m_pPart(pPart), m_i04(i04), m_i08(i08), m_i0c(i0c), m_iPieces(iPieces) {}
    Part_00580d90* m_pPart;  // src: GUESS (confidence: low)
    int m_i04;              // src: GUESS (confidence: low)
    int m_i08;              // src: GUESS (confidence: low)
    int m_i0c;              // src: GUESS (confidence: low)
    int m_iPieces;          // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Renderer_00589370
{
public:
    // src: GUESS (confidence: low) [0x00580d90]
    void AddEntries(const FFastVector<Entry_00580d90, true, 0x2e, 0>& kFrom, FFastVector<Elem_00564980, true, 0x2e,
                    0>& kTo);
    int m_i00;
};

void Renderer_00589370::AddEntries(const FFastVector<Entry_00580d90, true, 0x2e, 0>& kFrom, FFastVector<Elem_00564980,
                                   true, 0x2e, 0>& kTo)
{
    for (unsigned int i = 0; i < kFrom.m_uiCurrSize; ++i)
    {
        kTo.push_back(Elem_00564980(kFrom.m_pData[i].m_pPart, kFrom.m_pData[i].m_i08, kFrom.m_pData[i].m_i0c,
                                    kFrom.m_pData[i].m_i04, kFrom.m_pData[i].m_pPart->m_iEnd - kFrom.m_pData[i].m_pPart->m_iBegin));
    }
}
