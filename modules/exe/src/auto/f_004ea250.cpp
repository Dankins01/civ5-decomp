// c5d-cflags: -/EHsc -/GL
// Empties the borders: clears the grid of plots and frees the two lists of edges.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
struct Edge_004ea250
{
    int m_i00;
};
// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T> class FFastVector
{
public:
    // src: SDK
    __forceinline void setsize(unsigned int uiNewSize)
    {
        SetSize(uiNewSize);
        m_uiCurrSize = uiNewSize < m_uiCurrMaxSize ? uiNewSize : m_uiCurrMaxSize;
    }
    // Only what's left for an empty vector.
    // src: SDK
    __forceinline void SetSize(unsigned int uiFit)
    {
        unsigned int nOld = m_uiCurrSize;
        m_uiCurrSize = m_uiCurrSize < uiFit ? m_uiCurrSize : uiFit;
        m_uiCurrMaxSize = 0;
        Free(m_pData, nOld);
        m_pData = 0;
    }
    // src: SDK
    __forceinline void Free(T* pElements, unsigned int) { FireFreeAligned(pElements); }
    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: GUESS (confidence: low)
class Grid_004e9600
{
public:
    // src: GUESS (confidence: low) [0x004e9600]
    void Clear();
    char m_ac0000[0x9ce8];
};
// src: GUESS (confidence: low)
class Third_004fbd10
{
public:
    // src: GUESS (confidence: low) [0x004ea250]
    void Reset();
    Grid_004e9600 m_kGrid;                // src: GUESS (confidence: low)
    FFastVector<Edge_004ea250> m_kFirst;   // +0x9ce8, src: GUESS (confidence: low)
    FFastVector<Edge_004ea250> m_kSecond;  // +0x9cf4, src: GUESS (confidence: low)
    char m_ac9d00[0x7068];
    int m_iEdges;                         // +0x10d68, src: GUESS (confidence: low)
};

void Third_004fbd10::Reset()
{
    m_iEdges = 0;
    m_kGrid.Clear();
    m_kFirst.setsize(0);
    m_kSecond.setsize(0);
}
