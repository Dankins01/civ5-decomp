// c5d-cflags: -/EHsc -/GL
// Reads four arrays of a terrain object from a stream, each as a length followed by its data, with the
// allocations going to the temporary heap meanwhile.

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
    // Makes room for this many.
    // src: SDK
    void SetSize(unsigned int uiFit);
    // src: SDK
    __forceinline void resize(unsigned int uiSize)
    {
        SetSize(uiSize);
        this->m_uiCurrSize = uiSize < this->m_uiCurrMaxSize ? uiSize : this->m_uiCurrMaxSize;
    }
};

// src: GUESS (confidence: low)
struct TerrainPieceAllocator_005084e0;
// src: GUESS (confidence: low)
struct Elem_00519e60
{
    int m_ai[347];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Stream_0082bde0
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void Read(unsigned int uiBytes, void* pData);
    // src: GUESS (confidence: low) [0x004795d0]
    void ReadInt(int* piValue);
};

// src: GUESS (confidence: low) [0x00b9bb88]
extern int g_bUseTempHeap_00b9bb88;

// Switches the allocations to the temporary heap while it lives.
// src: GUESS (confidence: low)
struct TempHeapScope_00519fa0
{
    // src: GUESS (confidence: low)
    __forceinline TempHeapScope_00519fa0() : m_bOld(g_bUseTempHeap_00b9bb88) { g_bUseTempHeap_00b9bb88 = 1; }
    // src: GUESS (confidence: low)
    __forceinline ~TempHeapScope_00519fa0() { g_bUseTempHeap_00b9bb88 = m_bOld; }
    int m_bOld;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Terrain_00519fa0
{
public:
    // src: GUESS (confidence: low) [0x00519fa0]
    void Read(Stream_0082bde0& kStream);

    char m_ac00000[0x154];
    FFastVector<Elem_00519e60, true, 0x2b, 265> m_kElems;  // +0x154, src: GUESS (confidence: low)
    char m_ac00160[0x80000];
    FFastVector<unsigned char, true, 0x2b, 0x109, TerrainPieceAllocator_005084e0> m_kBytes;    // +0x80160, src: GUESS (confidence: low)
    FFastVector<unsigned short, true, 0x2b, 0x109, TerrainPieceAllocator_005084e0> m_kShorts;  // +0x8016c, src: GUESS (confidence: low)
    FFastVector<unsigned int, true, 0x2b, 0x109, TerrainPieceAllocator_005084e0> m_kInts;      // +0x80178, src: GUESS (confidence: low)
};

void Terrain_00519fa0::Read(Stream_0082bde0& kStream)
{
    int bOld = g_bUseTempHeap_00b9bb88;
    g_bUseTempHeap_00b9bb88 = 1;
    int iSize;
    kStream.ReadInt(&iSize);
    m_kInts.resize(iSize);
    kStream.Read(m_kInts.m_uiCurrSize * sizeof(unsigned int), m_kInts.m_pData);
    kStream.ReadInt(&iSize);
    m_kBytes.resize(iSize);
    kStream.Read(m_kBytes.m_uiCurrSize * sizeof(unsigned char), m_kBytes.m_pData);
    kStream.ReadInt(&iSize);
    m_kShorts.resize(iSize);
    kStream.Read(m_kShorts.m_uiCurrSize * sizeof(unsigned short), m_kShorts.m_pData);
    kStream.ReadInt(&iSize);
    m_kElems.resize(iSize);
    kStream.Read(m_kElems.m_uiCurrSize * sizeof(Elem_00519e60), m_kElems.m_pData);
    g_bUseTempHeap_00b9bb88 = bOld;
}
