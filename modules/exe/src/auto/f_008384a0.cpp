// A FireWorks FFastList (CvGameCoreSource/FirePlace/include/FireWorks/FFastList.h) followed by a
// block of settings. Constructing from another object takes over its settings and clears the
// 7-bit field in the source.
#include <stddef.h>

// src: SDK
#define ANCHOR_NODE_INDEX 0x0fffffff

// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    BaseVector()
        : m_pData(NULL), m_uiCurrSize(0), m_uiCurrMaxSize(0)
    {
    }
protected:
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
struct FDefaultFastVectorAllocator
{
    // src: SDK
    static void* AllocAligned(size_t bytes, size_t align, unsigned int pool, unsigned int subID);
};

// src: SDK
template <class T, bool bPODType> class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    FFastVector(unsigned int uiInitialCapacity = 0)
    {
        m_pData = Alloc(uiInitialCapacity);
    }

    // Gets room for uiCount elements and records the new capacity; nothing for a count of 0.
    // src: SDK
    T* Alloc(unsigned int uiCount)
    {
        if (uiCount == 0)
            return NULL;
        void* pMem = FDefaultFastVectorAllocator::AllocAligned(uiCount * sizeof(T), __alignof(T), 0, 0);
        m_uiCurrMaxSize = uiCount;
        return static_cast<T*>(pMem);
    }
};

// src: SDK
template <class T, bool bPODType = false> class FFastAllocator
{
    const static unsigned int ms_uiAnchorNodeIndex = 0x0fffffff;
public:
    // src: SDK
    FFastAllocator()
        : m_uiFirstEmpty(ms_uiAnchorNodeIndex), m_uiSize(0)
    {
    }
protected:
    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    FFastVector<T, bPODType> m_vec;
};

// src: SDK
struct ListNode
{
    // src: SDK
    unsigned int uiNext;
    // src: SDK
    unsigned uiPrev : 31;
    // src: SDK
    unsigned bValid : 1;
};

// src: SDK
struct NullMultiListNodePolicy
{
    ListNode node;
};

// src: SDK
template <class T> struct MultiListNodePolicy : public NullMultiListNodePolicy
{
    T data;
};

// src: SDK
template <class T_ALLOCATOR> class FCustomList_Tail_Member
{
protected:
    // src: SDK
    FCustomList_Tail_Member()
    {
    }
    // src: SDK
    T_ALLOCATOR m_kAllocator;
};

// src: SDK
template <class T, class T_ALLOCATOR, class TAIL> class FCustomList_Core : public TAIL
{
protected:
    // src: SDK
    explicit FCustomList_Core()
        : TAIL(), m_uiSize(0), m_uiFirst(ANCHOR_NODE_INDEX), m_uiLast(ANCHOR_NODE_INDEX)
    {
    }

    // src: SDK
    unsigned int m_uiSize, m_uiFirst, m_uiLast;
};

// src: SDK
template <class T, class T_ALLOCATOR> class FCustomList
    : public FCustomList_Core<T, T_ALLOCATOR, FCustomList_Tail_Member<T_ALLOCATOR> >
{
public:
    typedef FCustomList_Core<T, T_ALLOCATOR, FCustomList_Tail_Member<T_ALLOCATOR> > CORE;
    // src: SDK
    FCustomList()
        : CORE()
    {
    }
};

// src: SDK
template <class T> class FFastList
    : protected FCustomList<MultiListNodePolicy<T>, FFastAllocator<MultiListNodePolicy<T>, false> >
{
public:
    typedef FCustomList<MultiListNodePolicy<T>, FFastAllocator<MultiListNodePolicy<T>, false> > BASE_TYPE;
    // src: SDK
    explicit FFastList()
        : BASE_TYPE()
    {
    }
};

// src: GUESS (confidence: low)
struct Item_008384a0
{
    // src: GUESS (confidence: low)
    unsigned int m_uiValue;
};

// src: GUESS (confidence: low)
class Owner_008384a0
{
public:
    // src: GUESS (confidence: low) [0x008384a0]
    Owner_008384a0(Owner_008384a0& kOther);

    // src: GUESS (confidence: low)
    FFastList<Item_008384a0> m_kList;   // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_ui20;
    // src: GUESS (confidence: low)
    unsigned int m_ui24;
    // src: GUESS (confidence: low)
    unsigned int m_ui28;
    // src: GUESS (confidence: low)
    unsigned int m_ui2c;
    // src: GUESS (confidence: low)
    unsigned int m_ui30;
    // src: GUESS (confidence: low)
    unsigned int m_ui34;
    // src: GUESS (confidence: low)
    unsigned int m_ui38;
    // src: GUESS (confidence: low)
    unsigned int m_ui3c;
    // src: GUESS (confidence: low)
    unsigned int m_ui40;
    // src: GUESS (confidence: low)
    unsigned int m_ui44;
    // src: GUESS (confidence: low)
    unsigned int m_ui48;
    // src: GUESS (confidence: low)
    unsigned int m_ui4c;
};

Owner_008384a0::Owner_008384a0(Owner_008384a0& kOther)
    : m_ui20(kOther.m_ui20),
      m_ui24(kOther.m_ui24),
      m_ui28(kOther.m_ui28),
      m_ui2c(kOther.m_ui2c),
      m_ui30(kOther.m_ui30),
      m_ui34(kOther.m_ui34),
      m_ui38(kOther.m_ui38),
      m_ui3c(kOther.m_ui3c),
      m_ui40(kOther.m_ui40),
      m_ui44(kOther.m_ui44),
      m_ui48(kOther.m_ui48),
      m_ui4c(kOther.m_ui4c)
{
    kOther.m_ui2c &= ~0x7f;
}
