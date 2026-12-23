// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Marks a triple of numbers in a list: its entry's flags are or-ed with the given ones, and a triple
// that isn't in the list yet is added.
#include <new>

// src: GUESS (confidence: low)
struct Triple_005fe070
{
    Triple_005fe070(const Triple_005fe070& kOther) : m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_iC(kOther.m_iC) {}
    bool operator==(const Triple_005fe070& kOther) const
    {
        return m_iA == kOther.m_iA && m_iB == kOther.m_iB && m_iC == kOther.m_iC;
    }

    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Elem_005fc7c0
{
    Elem_005fc7c0(const Triple_005fe070& kTriple, unsigned char ucFlags) : m_kTriple(kTriple), m_ucFlags(ucFlags) {}

    // src: GUESS (confidence: low)
    Triple_005fe070 m_kTriple;
    // src: GUESS (confidence: low)
    unsigned char m_ucFlags;
};

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    T& operator[](unsigned int uiIndex) { return m_pData[uiIndex]; }
    unsigned int size() const { return m_uiCurrSize; }

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);

    // src: SDK
    unsigned int push_back(const T& element)
    {
        m_bIsResized = false;
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)&this->m_pData[this->m_uiCurrSize]) T(element);
        return this->m_uiCurrSize++;
    }

    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};
// src: SDK [0x005fc7c0]
template <> void FStaticVector<Elem_005fc7c0, 16, true, 0x2f, 0>::GrowSize(unsigned int);

// src: GUESS (confidence: low)
class TripleMarks_005fe070
{
public:
    // src: GUESS (confidence: low) [0x005fe070]
    void Mark(const Triple_005fe070& kTriple, unsigned char ucFlags);

    char m_ac00[0x1624c8];
    // src: GUESS (confidence: low)
    FStaticVector<Elem_005fc7c0, 16, true, 0x2f, 0> m_kMarks;  // +0x1624c8
};

void TripleMarks_005fe070::Mark(const Triple_005fe070& kTriple, unsigned char ucFlags)
{
    for (unsigned int i = 0; i < m_kMarks.size(); ++i)
    {
        if (m_kMarks[i].m_kTriple == kTriple)
        {
            m_kMarks[i].m_ucFlags |= ucFlags;
            return;
        }
    }
    m_kMarks.push_back(Elem_005fc7c0(kTriple, ucFlags));
}
