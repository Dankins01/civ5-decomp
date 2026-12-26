// c5d-cflags: -/EHsc +/GS-
// Frees the parts of a tool window.
// src: GUESS (confidence: low) [0x0045e060]
void operator delete(void* pMemory);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// FireWorks' vector (FFastVector.h) for plain elements; only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
        // src: SDK
        static void FreeAligned(void* pBlock) { FireFreeAligned(pBlock); }
    };

    // src: SDK
    ~BaseVector() {}

    // src: SDK
    void clear()
    {
        Destroy(m_pData, m_uiCurrSize);
        m_uiCurrSize = 0;
    }

protected:
    // src: SDK
    void Destroy(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
        {
            for (unsigned int i = 0; i < uiCount; ++i)
                pElements[i].~T();
        }
    }

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType> class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    ~FFastVector() { Free(this->m_pData, this->m_uiCurrSize); }

    // src: SDK
    void Free(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
            this->Destroy(pElements, uiCount);
        BaseVector<T, bPODType>::FDefaultFastVectorAllocator::FreeAligned((void*)pElements);
    }
};

// src: GUESS (confidence: low)
struct Buffer_007ad100
{
    ~Buffer_007ad100() { FireFreeAligned(m_pData); }
    // src: GUESS (confidence: low)
    void* m_pData;
    // src: GUESS (confidence: low)
    int m_ai04[2];
};
// src: GUESS (confidence: low)
struct Text_007ad100
{
    ~Text_007ad100() { operator delete(m_pData); }
    // src: GUESS (confidence: low)
    void* m_pData;
    // src: GUESS (confidence: low)
    int m_ai04[2];
    // src: GUESS (confidence: low)
    Buffer_007ad100 m_kBuffer;
};
// src: GUESS (confidence: low)
struct Entry_007ad100
{
    // src: GUESS (confidence: low)
    Buffer_007ad100 m_kBuffer;
    // src: GUESS (confidence: low)
    int m_ai08[8];
};
// src: GUESS (confidence: low)
class Base_007ad100
{
public:
    // src: GUESS (confidence: low)
    virtual ~Base_007ad100() {}

    // src: GUESS (confidence: low)
    int m_ai04[2];
    // src: GUESS (confidence: low)
    FFastVector<int, false> m_kBuffer;
    // src: GUESS (confidence: low)
    char m_ac18[0x2c];
};
// src: GUESS (confidence: low)
class Part_0061f2a0
{
public:
    // src: GUESS (confidence: low) [0x0061f2a0]
    ~Part_0061f2a0();

    // src: GUESS (confidence: low)
    char m_ac00[0x5c4];
};
// src: GUESS (confidence: low)
class Part_00506e00
{
public:
    // src: GUESS (confidence: low) [0x00506e00]
    ~Part_00506e00();

    // src: GUESS (confidence: low)
    char m_ac00[0x143c0];
};
// src: GUESS (confidence: low)
class Owner_0064b420
{
public:
    // src: GUESS (confidence: low) [0x0064b420]
    ~Owner_0064b420();

    // src: GUESS (confidence: low)
    char m_ac00[0x110];
};
// src: GUESS (confidence: low)
class PartB_0079e350
{
public:
    // src: GUESS (confidence: low) [0x0059d590]
    ~PartB_0079e350();

    // src: GUESS (confidence: low)
    char m_ac00[0x13c];
};
// src: GUESS (confidence: low)
class Object_0079c320
{
public:
    // src: GUESS (confidence: low) [0x0079c320]
    ~Object_0079c320();

    // src: GUESS (confidence: low)
    char m_ac00[4];
};
// src: GUESS (confidence: low)
class Object_007ad1a0 : public Base_007ad100
{
public:
    // src: GUESS (confidence: low) [0x007ad100]
    virtual ~Object_007ad1a0();

    // src: GUESS (confidence: low)
    Text_007ad100 m_kText44;
    // src: GUESS (confidence: low)
    char m_ac5c[0x28];
    // src: GUESS (confidence: low)
    Text_007ad100 m_kText84;
    // src: GUESS (confidence: low)
    char m_ac9c[0x10];
    // src: GUESS (confidence: low)
    Text_007ad100 m_kTextAc;
    // src: GUESS (confidence: low)
    char m_acC4[0xff98];
    // src: GUESS (confidence: low)
    Part_0061f2a0 m_k1005c;
    // src: GUESS (confidence: low)
    Part_00506e00 m_k10620;
    // src: GUESS (confidence: low)
    Owner_0064b420 m_k249e0;
    // src: GUESS (confidence: low)
    PartB_0079e350 m_k24af0;
    // src: GUESS (confidence: low)
    Object_0079c320 m_k24c2c;
};

// src: GUESS (confidence: low) [0x007ad100]
Object_007ad1a0::~Object_007ad1a0()
{
}
