// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// FireWorks FStaticVector::GrowSize for 0x30-byte elements copied member by member (1 fits in the vector
// itself, pool 0x3e): doubles the capacity until the requested index fits and moves the elements over.
#include <new>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FFastVector.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];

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
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit)
    {
        if (this->m_uiCurrMaxSize == 0)
            this->m_uiCurrMaxSize = 1;
        while (uiFit >= this->m_uiCurrMaxSize)
        {
            const unsigned int uiDoubled = this->m_uiCurrMaxSize << 1;
            if (uiDoubled < this->m_uiCurrMaxSize)
            {
                this->m_uiCurrMaxSize = uiFit;
                break;
            }
            this->m_uiCurrMaxSize = uiDoubled;
        }

        T* pBlock = Alloc(this->m_uiCurrMaxSize);
        for (unsigned int i = 0; i < this->m_uiCurrSize; ++i)
            new ((void*)&pBlock[i]) T(this->m_pData[i]);
        Free(this->m_pData, this->m_uiCurrSize);
        this->m_pData = pBlock;
        m_bIsResized = true;
    }

    // src: SDK
    T* Alloc(unsigned int uiCount)
    {
        T* pBlock;
        if (uiCount > L)
        {
            pBlock = (T*)FireMallocAligned(uiCount * sizeof(T), __alignof(T), g_szFile_00a16da8, 793,
                                           AllocPool, nSubID);
            this->m_uiCurrMaxSize = uiCount;
        }
        else
        {
            pBlock = (T*)m_aData;
            this->m_uiCurrMaxSize = L;
        }
        return pBlock;
    }

    // src: SDK
    void Free(T* pElements, unsigned int uiCount)
    {
        if (pElements != (T*)m_aData)
            FireFreeAligned(pElements);
    }

    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// src: GUESS (confidence: low)
struct Colour_005b8a40
{
    // src: GUESS (confidence: low)
    Colour_005b8a40(const Colour_005b8a40& kOther) : m_ucR(kOther.m_ucR), m_ucG(kOther.m_ucG), m_ucB(kOther.m_ucB) {}
    // src: GUESS (confidence: low)
    unsigned char m_ucR;
    // src: GUESS (confidence: low)
    unsigned char m_ucG;
    // src: GUESS (confidence: low)
    unsigned char m_ucB;
};
// src: GUESS (confidence: low)
struct Vec3_005b8a40
{
    // src: GUESS (confidence: low)
    Vec3_005b8a40(const Vec3_005b8a40& kOther) : x(kOther.x), y(kOther.y), z(kOther.z) {}
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};
// src: GUESS (confidence: low)
struct Elem_005b8a40
{
    // src: GUESS (confidence: low)
    Elem_005b8a40(const Elem_005b8a40& kOther)
        : m_kA(kOther.m_kA), m_kB(kOther.m_kB), m_kColour(kOther.m_kColour), m_f1c(kOther.m_f1c), m_f20(kOther.m_f20),
          m_i24(kOther.m_i24), m_i28(kOther.m_i28), m_i2c(kOther.m_i2c)
    {
    }
    // src: GUESS (confidence: low)
    Vec3_005b8a40 m_kA;
    // src: GUESS (confidence: low)
    Vec3_005b8a40 m_kB;
    // src: GUESS (confidence: low)
    Colour_005b8a40 m_kColour;
    // src: GUESS (confidence: low)
    float m_f1c;
    // src: GUESS (confidence: low)
    float m_f20;
    // src: GUESS (confidence: low)
    int m_i24;
    // src: GUESS (confidence: low)
    int m_i28;
    // src: GUESS (confidence: low)
    int m_i2c;
};

// src: SDK [0x005b8a40]
template void FStaticVector<Elem_005b8a40, 1, false, 0x3e, 0>::GrowSize(unsigned int);
