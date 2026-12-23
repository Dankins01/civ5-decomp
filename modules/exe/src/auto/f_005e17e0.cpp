// c5d-cflags: -/EHsc
void FireFreeAligned(void* pBlock);
template <class T, bool bPODType> class BaseVector
{
public:
    T* m_pData;
    unsigned int m_uiCurrSize;
    unsigned int m_uiCurrMaxSize;
};
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    ~FFastVector() { FireFreeAligned(this->m_pData); }
};
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
// src: GUESS (confidence: low)
class FStaticVector : public BaseVector<T, bPODType>
{
public:
    ~FStaticVector() { Free(this->m_pData, this->m_uiCurrSize); }
    void Free(T* pVal, unsigned int uiNumElements)
    {
        if (pVal != (T*)m_aData)
            FireFreeAligned((unsigned char*)pVal);
    }
    unsigned char m_aData[L * sizeof(T)];
    bool m_bIsResized;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Entry_005e17e0
{
public:
    // src: GUESS (confidence: low) [0x0082a120]
    ~Entry_005e17e0();
    unsigned char m_pad00[0x4c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_005e17e0
{
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_005e17e0
{
public:
    ~Owner_005e17e0();
    unsigned char m_pad00000[0xc];  // src: GUESS (confidence: low)
    Entry_005e17e0 m_kEntry;  // src: GUESS (confidence: low)
    FFastVector<Elem_005e17e0, true, 0, 0> m_kVec58;  // src: GUESS (confidence: low)
    FFastVector<Elem_005e17e0, true, 0, 0> m_kVec64;  // src: GUESS (confidence: low)
    FFastVector<Elem_005e17e0, true, 0, 0> m_kVec70;  // src: GUESS (confidence: low)
    FFastVector<Elem_005e17e0, true, 0, 0> m_kVec7c;  // src: GUESS (confidence: low)
    unsigned char m_pad88[0x48];  // src: GUESS (confidence: low)
    FFastVector<Elem_005e17e0, true, 0, 0> m_kVecd0;  // src: GUESS (confidence: low)
    FFastVector<Elem_005e17e0, true, 0, 0> m_kVecdc;  // src: GUESS (confidence: low)
    FFastVector<Elem_005e17e0, true, 0, 0> m_kVece8;  // src: GUESS (confidence: low)
    unsigned char m_padf4[0x6c];  // src: GUESS (confidence: low)
    FStaticVector<Elem_005e17e0, 0xd, true, 0, 0> m_kVec160;  // src: GUESS (confidence: low)
    FStaticVector<Elem_005e17e0, 0xd, true, 0, 0> m_kVec1a4;  // src: GUESS (confidence: low)
    FStaticVector<Elem_005e17e0, 0xd, true, 0, 0> m_kVec1e8;  // src: GUESS (confidence: low)
    FStaticVector<Elem_005e17e0, 0xd, true, 0, 0> m_kVec22c;  // src: GUESS (confidence: low)
    FStaticVector<Elem_005e17e0, 0xd, true, 0, 0> m_kVec270;  // src: GUESS (confidence: low)
};
Owner_005e17e0::~Owner_005e17e0()
{
}
