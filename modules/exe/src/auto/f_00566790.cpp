// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Adds the parameter block of a leader shader (light shaft, waves, sky, fur and so on) to the frame's list of blocks,
// filled in from the material's parameters, and tells the draw record where it is.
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

// A block of shader constants waiting to be uploaded.
// src: GUESS (confidence: low)
struct Elem_00565970
{
    // src: GUESS (confidence: low)
    Elem_00565970(void* pData, unsigned int uiSize) : m_pData(pData), m_uiSize(uiSize) {}

    void* m_pData;          // src: GUESS (confidence: medium)
    unsigned int m_uiSize;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
typedef FFastVector<Elem_00565970, true, 0x2e, 0> Constants_00565970;
// src: SDK [0x00565970]
template <> void Constants_00565970::GrowSize(unsigned int);

// src: GUESS (confidence: low)
class ParamSource_00852380
{
public:
    // src: GUESS (confidence: low) [0x00852380]
    void CopyUnboundValues(const char* szName, char* pDest);
};
// src: GUESS (confidence: low)
struct Entry_00851380
{
    int m_iId;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    ParamSource_00852380 m_kParameters;
};
// src: GUESS (confidence: low)
class Table_00851380
{
public:
    // src: GUESS (confidence: low) [0x00851380]
    Entry_00851380* Find(int iKey);
};
// src: GUESS (confidence: low)
class Lists_00564800
{
public:
    // src: GUESS (confidence: medium) [0x00564cb0]
    void* GetConstantBlock(int iOwner, unsigned int uiSize);
};
// src: GUESS (confidence: low) [0x00c27228]
extern Lists_00564800 g_kLists_00c27228;

// The fur shader's constants, one to a row.
// src: GUESS (confidence: low)
struct FurParameters_00566790
{
    float m_af00[12];
    float m_f30;  // src: GUESS (confidence: low)
    float m_af34[3];
    float m_f40;  // src: GUESS (confidence: low)
    float m_af44[3];
    float m_f50;  // src: GUESS (confidence: low)
    float m_af54[3];
    float m_f60;  // src: GUESS (confidence: low)
    float m_af64[3];
    float m_f70;  // src: GUESS (confidence: low)
    float m_af74[3];
};
// src: GUESS (confidence: low)
struct DrawRecord_00566790
{
    char m_ac00[0x2c];
    int m_iConstants;  // +0x2c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Leader_00566790
{
public:
    // src: GUESS (confidence: medium) [0x00566790]
    void SetParameters(int iShader, void* pDraw, int iKey);

    char m_ac0000[0x13dc];
    Constants_00565970* m_pConstants;  // +0x13dc, src: GUESS (confidence: medium)
    char m_ac13e0[0x24];
    int m_iFrame;  // +0x1404, src: GUESS (confidence: low)
    char m_ac1408[0xc];
    bool m_bNoParameters;  // +0x1414, src: GUESS (confidence: low)
};

void Leader_00566790::SetParameters(int iShader, void* pDraw, int iKey)
{
    if (m_bNoParameters)
        return;
    ParamSource_00852380* pSource = &reinterpret_cast<Table_00851380*>(this)->Find(iKey)->m_kParameters;
    unsigned int uiSize = 0;
    char* pBlock = 0;
    if (iShader != 0x15 && iShader != 0x16)
    {
        if (iShader == 0x23)
        {
            uiSize = 0x30;
            pBlock = static_cast<char*>(g_kLists_00c27228.GetConstantBlock(m_iFrame, uiSize));
            pSource->CopyUnboundValues("Leader_VFX_LightShaft_Parameters", pBlock);
        }
        else if (iShader == 0x24)
        {
            uiSize = 0x50;
            pBlock = static_cast<char*>(g_kLists_00c27228.GetConstantBlock(m_iFrame, uiSize));
            pSource->CopyUnboundValues("Leader_VFX_Wave_Parameters", pBlock);
        }
        else if (iShader == 0x26)
        {
            uiSize = 0x50;
            pBlock = static_cast<char*>(g_kLists_00c27228.GetConstantBlock(m_iFrame, uiSize));
            pSource->CopyUnboundValues("Leader_VFX_Sky_Parameters", pBlock);
        }
        else if (iShader == 0x25)
        {
            uiSize = 0x40;
            pBlock = static_cast<char*>(g_kLists_00c27228.GetConstantBlock(m_iFrame, uiSize));
            pSource->CopyUnboundValues("Leader_VFX_Distort_Parameters", pBlock);
        }
        else if (iShader == 0x27)
        {
            uiSize = 0x30;
            pBlock = static_cast<char*>(g_kLists_00c27228.GetConstantBlock(m_iFrame, uiSize));
            pSource->CopyUnboundValues("Leader_VFX_Fog_Parameters", pBlock);
        }
        else if (iShader != 0x1f && iShader != 0x1d && iShader != 0x1e)
        {
            if (iShader == 0x11)
            {
                uiSize = 0x20;
                pBlock = static_cast<char*>(g_kLists_00c27228.GetConstantBlock(m_iFrame, uiSize));
                memset(pBlock, 0, 0x20);
                pSource->CopyUnboundValues("Leader_Glass_Consts", pBlock);
            }
        }
        else
        {
            uiSize = 0x10;
            pBlock = static_cast<char*>(g_kLists_00c27228.GetConstantBlock(m_iFrame, uiSize));
            pSource->CopyUnboundValues("Leader_MatteParameters", pBlock);
        }
    }
    else
    {
        uiSize = sizeof(FurParameters_00566790);
        pBlock = static_cast<char*>(g_kLists_00c27228.GetConstantBlock(m_iFrame, uiSize));
        FurParameters_00566790* pFur = reinterpret_cast<FurParameters_00566790*>(pBlock);
        pFur->m_f30 = 0.7f;
        pFur->m_f40 = 0.1f;
        pFur->m_f50 = 0.625f;
        pFur->m_f60 = 0.01f;
        pFur->m_f70 = 0.0f;
        pSource->CopyUnboundValues("FurParameters", pBlock);
    }
    if (pBlock != 0)
    {
        static_cast<DrawRecord_00566790*>(pDraw)->m_iConstants = m_pConstants->m_uiCurrSize;
        m_pConstants->push_back(Elem_00565970(pBlock, uiSize));
    }
}
