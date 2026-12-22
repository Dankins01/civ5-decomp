// c5d-cflags: -/EHsc
// The destructor of a large owner: frees the blocks of its FireWorks vectors (FFastVector and
// FStaticVector, whose blocks are freed only when they are not the vector's own inline store)
// and destroys its directory watcher, in reverse order of the members.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    ~FFastVector() { FireFreeAligned(this->m_pData); }
};

// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector : public BaseVector<T, bPODType>
{
public:
    ~FStaticVector() { Free(this->m_pData, this->m_uiCurrSize); }

    // src: SDK
    void Free(T* pVal, unsigned int uiNumElements)
    {
        if (pVal != (T*)m_aData)
            FireFreeAligned((unsigned char*)pVal);
    }

    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// src: GUESS (confidence: low)
class DirWatcher_00795010
{
public:
    // src: GUESS (confidence: low) [0x00795010]
    ~DirWatcher_00795010();
};

// An element of the vectors below; their element types (and pools) are not known, only the room
// they take.
// src: GUESS (confidence: low)
struct Elem_004eaf40
{
    // src: GUESS (confidence: low)
    int m_i00;
};

// src: GUESS (confidence: low)
class Owner_004eaf40
{
public:
    // src: GUESS (confidence: low) [0x004eaf40]
    ~Owner_004eaf40();

    // src: GUESS (confidence: low)
    unsigned char m_pad00000[0x9ce8];
    // src: GUESS (confidence: low)
    FFastVector<Elem_004eaf40, true, 0, 0> m_kVec9ce8;
    // src: GUESS (confidence: low)
    FFastVector<Elem_004eaf40, true, 0, 0> m_kVec9cf4;
    // src: GUESS (confidence: low)
    FStaticVector<Elem_004eaf40, 4, true, 0, 0> m_kVec9d00;
    // src: GUESS (confidence: low)
    FStaticVector<Elem_004eaf40, 4, true, 0, 0> m_kVec9d20;
    // src: GUESS (confidence: low)
    FStaticVector<Elem_004eaf40, 0x1400, true, 0, 0> m_kVec9d40;
    // src: GUESS (confidence: low)
    FStaticVector<Elem_004eaf40, 0x800, true, 0, 0> m_kVeced50;
    // src: GUESS (confidence: low)
    unsigned char m_pad10d60[0x10db4 - 0x10d60];
    // src: GUESS (confidence: low)
    DirWatcher_00795010 m_kWatcher;
    // src: GUESS (confidence: low)
    unsigned char m_pad10db5[0x10ff8 - 0x10db5];
    // src: GUESS (confidence: low)
    FStaticVector<Elem_004eaf40, 0xd, true, 0, 0> m_kVec10ff8;
    // src: GUESS (confidence: low)
    FFastVector<Elem_004eaf40, true, 0, 0> m_kVec1103c;
    // src: GUESS (confidence: low)
    FFastVector<Elem_004eaf40, true, 0, 0> m_kVec11048;
};

Owner_004eaf40::~Owner_004eaf40()
{
}
