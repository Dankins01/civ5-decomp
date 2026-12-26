// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Puts together what the drawing needs for each group of an instance's bones: their matrices and places in the frame's
// memory, and a buffer that the two meshes read them from.
#include <new>
#include <string.h>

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
    struct FDefaultFastVectorAllocator
    {
        // src: SDK
        static void* AllocAligned(unsigned int nBytes, unsigned int nAlign, unsigned int nAllocPool,
                                  unsigned int nAllocSubID)
        {
            return FireMallocAligned(nBytes, nAlign, g_szFile_00a16da8, 85, nAllocPool, nAllocSubID);
        }
        // src: SDK
        static void FreeAligned(void* pBlock) { FireFreeAligned(pBlock); }
    };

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
    unsigned int push_back(const T& element)
    {
        // When full, grow by the usual step, then copy the element in as the new last one.
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        T* pSlot = this->m_pData + this->m_uiCurrSize;
        new (pSlot) T(element);
        return this->m_uiCurrSize++;
    }

    // src: SDK
    void GrowSize(unsigned int uiFit)
    {
        const unsigned int uiOldMax = this->m_uiCurrMaxSize;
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
        if (pBlock)
        {
            memcpy(pBlock, this->m_pData, sizeof(T) * this->m_uiCurrSize);
            Free(this->m_pData, this->m_uiCurrSize);
            this->m_pData = pBlock;
        }
        else
        {
            this->m_uiCurrMaxSize = uiOldMax;
        }
    }

    // src: SDK
    T* Alloc(unsigned int uiCount)
    {
        if (uiCount > 0)
        {
            T* pBlock = (T*)FAST_VEC_ALLOC::AllocAligned(uiCount * sizeof(T), __alignof(T), AllocPool, nSubID);
            this->m_uiCurrMaxSize = uiCount;
            return pBlock;
        }
        return 0;
    }

    // src: SDK
    void Free(T* pElements, unsigned int uiCount)
    {
        FAST_VEC_ALLOC::FreeAligned(pElements);
    }
};

// The 28-byte element; the vector's own functions copy it whole.
struct Elem_00572260
{
    // src: GUESS (confidence: low)
    __forceinline Elem_00572260() {}
    // src: GUESS (confidence: low)
    int m_iBuffer;
    void* m_pkPlaces;  // src: GUESS (confidence: low)
    void* m_pkMatrices;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    const void* m_pkMaterial;  // src: GUESS (confidence: low)
    int m_i14;
    int m_i18;
};
// src: GUESS (confidence: low)
typedef FFastVector<Elem_00572260, true, 0x2e, 0> Groups_00569ae0;
// src: SDK [0x00572260]
template <> void Groups_00569ae0::GrowSize(unsigned int);

struct Vec3_00569ae0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_00569ae0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_00569ae0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;
    float y;
    float z;
};
struct Matrix_00569ae0
{
    Vec3_00569ae0 m_kFirst;  // src: GUESS (confidence: low)
    float m_af0c[10];
    Vec3_00569ae0 m_kLast;  // src: GUESS (confidence: low)
};
struct HandleRange_00569490
{
    int m_ai00[6];
    unsigned int m_uiMaterial;  // src: GUESS (confidence: low)
    int m_ai1c[9];
};
struct Transform_00569ae0
{
    char m_ac00[0x20];
    const HandleRange_00569490* m_pkRanges;  // src: GUESS (confidence: low)
    char m_ac24[0x14];
    char (*m_pkMaterials)[0x40];  // src: GUESS (confidence: low)
    int m_i3c;
    unsigned int* m_puiHandles;  // src: GUESS (confidence: low)
};
struct Group_00569ae0
{
    const Matrix_00569ae0* m_pkMatrices;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    int m_iFirstMesh;  // src: GUESS (confidence: low)
    int m_iSecondMesh;  // src: GUESS (confidence: low)
    int m_i10;
    int m_i14;
};
class Lists_00564800
{
public:
    // src: GUESS (confidence: medium) [0x00564cb0]
    void* GetConstantBlock(int iOwner, unsigned int uiSize);
    // src: GUESS (confidence: low) [0x00564c10]
    int CreateDynamicVertexBuffer(int iOwner, int iFormat, int iCount, int iFlags);
};
// src: GUESS (confidence: low) [0x00c27228]
extern Lists_00564800 g_kLists_00c27228;
class Owner_00569490
{
public:
    // src: GUESS (confidence: low) [0x00569490]
    void CopyRange(const HandleRange_00569490* pRange, unsigned int* puiHandles, int iValue);
};
class Bones_005756a0
{
public:
    // src: GUESS (confidence: low) [0x00569ae0]
    void Build(void* pkTransform, void* pkFrom, unsigned int uiCount);

    bool m_bBuilt;  // src: GUESS (confidence: low)
    Groups_00569ae0 m_kGroups;  // src: GUESS (confidence: low)
};

void Bones_005756a0::Build(void* pkTransform, void* pkFrom, unsigned int uiCount)
{
    const Transform_00569ae0* pkTo = (const Transform_00569ae0*)pkTransform;
    const Group_00569ae0* akGroups = (const Group_00569ae0*)pkFrom;
    for (unsigned int ui = 0; ui < uiCount; ++ui)
    {
        const Group_00569ae0& kGroup = akGroups[ui];
        const HandleRange_00569490* pkFirst = &pkTo->m_pkRanges[kGroup.m_iFirstMesh];
        const HandleRange_00569490* pkSecond = &pkTo->m_pkRanges[kGroup.m_iSecondMesh];
        Vec3_00569ae0* akPlaces = (Vec3_00569ae0*)g_kLists_00c27228.GetConstantBlock((int)this,
                kGroup.m_uiCount * sizeof(Vec3_00569ae0));
        Matrix_00569ae0* akMatrices = (Matrix_00569ae0*)g_kLists_00c27228.GetConstantBlock((int)this,
                kGroup.m_uiCount * sizeof(Matrix_00569ae0));
        for (unsigned int uiBone = 0; uiBone < kGroup.m_uiCount; ++uiBone)
        {
            akMatrices[uiBone] = kGroup.m_pkMatrices[uiBone];
            akMatrices[uiBone].m_kLast = Vec3_00569ae0(0.0f, 0.0f, 0.0f);
            akPlaces[uiBone] = kGroup.m_pkMatrices[uiBone].m_kFirst;
        }
        int iBuffer = g_kLists_00c27228.CreateDynamicVertexBuffer((int)this, 0x13, kGroup.m_uiCount, 0);
        ((Owner_00569490*)this)->CopyRange(pkFirst, pkTo->m_puiHandles, iBuffer);
        ((Owner_00569490*)this)->CopyRange(pkSecond, pkTo->m_puiHandles, iBuffer);
        Elem_00572260 kNew;
        kNew.m_iBuffer = iBuffer;
        kNew.m_uiCount = kGroup.m_uiCount;
        kNew.m_pkMatrices = akMatrices;
        kNew.m_pkMaterial = &pkTo->m_pkMaterials[pkFirst->m_uiMaterial >> 2];
        kNew.m_pkPlaces = akPlaces;
        kNew.m_i14 = kGroup.m_i10;
        kNew.m_i18 = kGroup.m_i14;
        m_kGroups.push_back(kNew);
    }
    m_bBuilt = true;
}
