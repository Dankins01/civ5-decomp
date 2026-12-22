// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Adds an entry to the list of the owner's grid (push_back, 0x005d7f50, out of line): a value,
// the position the grid gives for a cell (0x0044d9e0), a float twice and a flag.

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

// The grid's cell-to-position conversion (f_0044d9e0.cpp); only that is used here.
// src: GUESS (confidence: low)
struct F0044d9e0In
{
    // src: GUESS (confidence: low)
    unsigned int x;
    // src: GUESS (confidence: low)
    unsigned int y;
};

// src: GUESS (confidence: low)
struct F0044d9e0Out
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};

// The 24-byte entry of f_005d7f50.cpp: a value, a position, two floats and a flag.
// src: GUESS (confidence: low)
struct Elem_005d7630
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    F0044d9e0Out m_kPos;
    // src: GUESS (confidence: low)
    float m_f0c;
    // src: GUESS (confidence: low)
    float m_f10;
    // src: GUESS (confidence: low)
    char m_c14;
};

// The grid object (f_0044d9e0.cpp converts a cell to a position with it); its list of entries
// sits at +0x58.
// src: GUESS (confidence: low)
struct F0044d9e0
{
    // src: GUESS (confidence: low) [0x0044d9e0]
    void f_0044d9e0(const F0044d9e0In* in, F0044d9e0Out* out);

    // src: GUESS (confidence: low)
    unsigned char m_pad00[0x58];
    // src: GUESS (confidence: low)
    FFastVector<Elem_005d7630, true, 0x15, 0> m_kEntries;
    // src: GUESS (confidence: low)
    unsigned char m_pad64[0x78 - 0x64];
};

// The owner; only its grid is known.
// src: GUESS (confidence: low)
class Owner_005d80e0
{
public:
    // src: GUESS (confidence: low) [0x005d80e0]
    void AddEntry(int i00, const F0044d9e0In& kCell, float fValue, char cFlag);

    // src: GUESS (confidence: low)
    unsigned char m_pad0000[0x11d8];
    // src: GUESS (confidence: low)
    F0044d9e0 m_kGrid;
};

void Owner_005d80e0::AddEntry(int i00, const F0044d9e0In& kCell, float fValue, char cFlag)
{
    Elem_005d7630 kEntry;
    kEntry.m_i00 = i00;
    kEntry.m_f0c = fValue;
    kEntry.m_f10 = fValue;
    kEntry.m_c14 = cFlag;
    F0044d9e0In kIn = kCell;
    m_kGrid.f_0044d9e0(&kIn, &kEntry.m_kPos);
    m_kGrid.m_kEntries.push_back(kEntry);
}
