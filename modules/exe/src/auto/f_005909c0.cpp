// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Adds an all-zero entry to the owner's list with push_back (0x00590960, out of line), then
// fills it in: three values, the source object, a span measured from the source (its +0x24
// minus its +0x20) and two more values.

// FFastVector.h: the members and the out-of-line push_back.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;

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
    unsigned int push_back(const T& element);
};

// The object an entry is measured from; only the two ends of its span are known.
// src: GUESS (confidence: low)
struct Source_005909c0
{
    // src: GUESS (confidence: low)
    unsigned char m_pad00[0x20];
    // src: GUESS (confidence: low)
    int m_iBegin;
    // src: GUESS (confidence: low)
    int m_iEnd;
};

// The 24-byte entry (plain data, as in f_00590960.cpp).
// src: GUESS (confidence: low)
struct Elem_00571d20
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Source_005909c0* m_pSource;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_iSpan;
};

// The owner; its list comes first.
// src: GUESS (confidence: low)
class Owner_005909c0
{
public:
    // src: GUESS (confidence: low) [0x005909c0]
    void AddEntry(int i00, Source_005909c0* pSource, int i08, int i0c, int i10);

    // src: GUESS (confidence: low)
    FFastVector<Elem_00571d20, true, 0x2e, 0> m_kEntries;
};

void Owner_005909c0::AddEntry(int i00, Source_005909c0* pSource, int i08, int i0c, int i10)
{
    m_kEntries.push_back(Elem_00571d20());
    Elem_00571d20& kEntry = m_kEntries.m_pData[m_kEntries.m_uiCurrSize - 1];
    kEntry.m_i00 = i00;
    kEntry.m_pSource = pSource;
    kEntry.m_i08 = i08;
    kEntry.m_iSpan = pSource->m_iEnd - pSource->m_iBegin;
    kEntry.m_i10 = i10;
    kEntry.m_i0c = i0c;
}
