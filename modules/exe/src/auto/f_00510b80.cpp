// FDataField::Init (FireWorks, FDataField.h): empties the field and sizes it for a new map:
// frees the block-cell array, clears the block allocator (reserving room for uiReserve blocks
// unless it's -1), rounds the size up to whole 64x64 blocks and fills every block cell with
// the default value. The short field's blocks come from pool 0x2b, tag 266; the vector's SetSize
// and its types are as in f_0050d1a0.cpp.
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
    void clear()
    {
        Destroy(m_pData, m_uiCurrSize);
        m_uiCurrSize = 0;
    }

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
    void reserve(unsigned int uiResSize) { GrowSizeToFit(uiResSize); }

    // src: SDK
    void GrowSizeToFit(unsigned int uiFit)
    {
        if (uiFit <= this->m_uiCurrMaxSize)
            return;
        SetSize(uiFit);
    }

    // src: SDK
    void SetSize(unsigned int uiFit)
    {
        const unsigned int uiKept = this->m_uiCurrSize;
        this->m_uiCurrSize = (this->m_uiCurrSize < uiFit) ? this->m_uiCurrSize : uiFit;

        T* pBlock = 0;
        if (uiFit > 0)
        {
            pBlock = Alloc(uiFit);
            if (pBlock)
            {
                memcpy(pBlock, this->m_pData, this->m_uiCurrSize * sizeof(T));
                this->m_uiCurrMaxSize = uiFit;
            }
            else
            {
                this->m_uiCurrSize = uiKept;
                return;
            }
        }
        else
        {
            this->m_uiCurrMaxSize = 0;
        }
        Free(this->m_pData, uiKept);
        this->m_pData = pBlock;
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

// src: GUESS (confidence: low)
struct Elem_0050d1a0
{
    // src: GUESS (confidence: low)
    int m_ai[2048];
};

// FireWorks FFastAllocator (FFastAllocator.h): slots of a vector handed out through a free list.
// Only what this needs.
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FFastAllocator
{
public:
    // src: SDK
    void clear()
    {
        m_uiFirstEmpty = ms_uiAnchorNodeIndex;
        m_vec.clear();
        m_uiSize = 0;
    }

    // src: SDK
    void Reserve(unsigned int uiResSize) { m_vec.reserve(uiResSize); }

    // src: SDK
    static const unsigned int ms_uiAnchorNodeIndex = 0x0fffffff;

    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    FFastVector<T, bPODType, AllocPool, nSubID> m_vec;
};

// FireWorks' debug operator new (what FNEW expands to); the linker folded it into FireMalloc.
// src: SDK [0x0045e0a0]
void* operator new(unsigned int nSize, int nBlockType, const char* szFile, int nLine, int nPool, int nTag);
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The FDataField.h file name the allocations pass for tracking.
// src: EXE [0x00955148]
extern const char g_szFile_00955148[];

// src: GUESS (confidence: low)
struct Size_00510b80
{
    // src: GUESS (confidence: low)
    unsigned int m_uiX;
    // src: GUESS (confidence: low)
    unsigned int m_uiY;
};

// A 2D field of values kept in square blocks of BlockSize x BlockSize. Each block cell holds
// either one value for the whole block or (once written to) the index of a full block in the
// allocator. Named after FDataField.h, the file its allocations name.
// src: GUESS (confidence: medium)
template <class T, class TBlock, unsigned int BlockSize, unsigned int AllocPool, unsigned int nSubID>
class FDataField
{
public:
    // src: GUESS (confidence: low)
    struct Cell
    {
        // src: GUESS (confidence: low)
        unsigned short m_usType;
        union
        {
            // src: GUESS (confidence: low)
            T m_kValue;
            // src: GUESS (confidence: low)
            unsigned int m_uiBlock;
        };
    };

    // src: GUESS (confidence: low)
    void Init(const Size_00510b80& kSize, const T& kDefault, unsigned int uiReserve)
    {
        m_uiWidth = 0;
        m_uiHeight = 0;
        FStringFree(m_pCells);
        m_pCells = 0;
        m_kBlocks.clear();
        if (uiReserve != (unsigned int)-1)
            m_kBlocks.Reserve(uiReserve);

        // Round the size up to whole blocks, then make every block a single default value.
        m_uiWidth = kSize.m_uiX;
        m_uiHeight = kSize.m_uiY;
        m_uiWidth += (BlockSize - 1) - (m_uiWidth - 1) % BlockSize;
        m_uiHeight += (BlockSize - 1) - (m_uiHeight - 1) % BlockSize;
        m_uiBlocksX = m_uiWidth / BlockSize;
        m_uiBlocksY = m_uiHeight / BlockSize;

        const unsigned int uiCells = m_uiBlocksX * m_uiBlocksY;
        m_pCells = (Cell*)operator new(uiCells * sizeof(Cell), 1, g_szFile_00955148, 292, AllocPool, nSubID);
        for (unsigned int i = 0; i < uiCells; ++i)
        {
            m_pCells[i].m_usType = 1;
            new (&m_pCells[i].m_kValue) T(kDefault);
        }
    }

    // src: GUESS (confidence: low)
    unsigned int m_uiWidth;
    // src: GUESS (confidence: low)
    unsigned int m_uiHeight;
    // src: GUESS (confidence: low)
    unsigned int m_uiBlocksX;
    // src: GUESS (confidence: low)
    unsigned int m_uiBlocksY;
    // src: GUESS (confidence: low)
    Cell* m_pCells;
    // src: GUESS (confidence: low)
    FFastAllocator<TBlock, true, AllocPool, nSubID> m_kBlocks;
};

// src: GUESS (confidence: low) [0x00510b80]
template void FDataField<short, Elem_0050d1a0, 64, 0x2b, 266>::Init(const Size_00510b80&, const short&, unsigned int);
