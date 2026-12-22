// c5d-cflags: -/GL -/EHsc +/GS-
// FDataField::SetValue for a char field in 128x128 blocks (as in f_00632110.cpp; pool 0x32, tag
// 0, temp-heap block vector): a block cell that still holds one value for the whole block first gets a block of its
// own, filled with that value; then the value is written into the block.
#include <string.h>

// FireWorks container pieces (FFastVector.h / FFastAllocator.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;

    // src: SDK
    T& operator[](unsigned int uiIndex) { return m_pData[uiIndex]; }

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
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastAllocator
{
public:
    // Defined in f_006314e0.cpp.
    // src: SDK
    unsigned int Alloc(const T& x);

    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    FFastVector<T, bPODType, AllocPool, nSubID, BASE_ALLOC> m_vec;
};

// The temp-heap vector allocator (as in f_0062bd50.cpp); only its name is needed here.
// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0;

// The 16384-byte block element (as in f_006314e0.cpp).
// src: GUESS (confidence: low)
struct Elem_0062c440
{
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;          // +0x00
    // src: GUESS (confidence: low)
    unsigned short m_usDeleted;     // +0x04
    // src: GUESS (confidence: low)
    unsigned char m_aData[0x3ffa];
};

// src: GUESS (confidence: low)
struct Size_00510aa0
{
    // src: GUESS (confidence: low)
    unsigned int m_uiX;
    // src: GUESS (confidence: low)
    unsigned int m_uiY;
};

// As in f_00632110.cpp; only what this needs.
// src: GUESS (confidence: medium)
template <class T, class TBlock, unsigned int BlockSize, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC>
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
    void SetValue(const T& kValue, const Size_00510aa0& kPos)
    {
        Cell& kCell = m_pCells[(kPos.m_uiY / BlockSize) * m_uiBlocksX + kPos.m_uiX / BlockSize];
        const T kFill = kCell.m_kValue;
        T* pBlock = 0;
        switch (kCell.m_usType)
        {
        case 0:
            pBlock = (T*)&m_kBlocks.m_vec[kCell.m_uiBlock];
            break;
        case 1:
        {
            // The whole block was one value: give it a block of its own, filled with that value.
            kCell.m_usType = 0;
            TBlock kNew;
            memset(&kNew, 0, sizeof(kNew));
            kCell.m_uiBlock = m_kBlocks.Alloc(kNew);
            pBlock = (T*)&m_kBlocks.m_vec[kCell.m_uiBlock];
            for (unsigned int i = 0; i < sizeof(TBlock) / sizeof(T); ++i)
                pBlock[i] = kFill;
            break;
        }
        }
        pBlock[(kPos.m_uiY % BlockSize) * BlockSize + kPos.m_uiX % BlockSize] = kValue;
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
    FFastAllocator<TBlock, true, AllocPool, nSubID, BASE_ALLOC> m_kBlocks;
};

// src: GUESS (confidence: low) [0x006321f0]
template void FDataField<char, Elem_0062c440, 128, 0x32, 0, TempHeapAllocator_0050cdf0>::SetValue(const char&, const Size_00510aa0&);
