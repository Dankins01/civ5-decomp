// c5d-cflags: -/EHsc -/GL
// Goes through the timed triggers in a model's animations and makes a handler for every one whose id the
// model knows and that has no handler yet.
#include <hash_map>
#include <list>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h): every allocation goes to the
// aligned allocator with its pool tag. Only what the containers here need.
// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_type, unsigned int uAlignment = __alignof(T)>
class FSTL_Tagged_Allocator
{
public:
    typedef T value_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;

    // src: SDK
    template <typename U> struct rebind
    {
        typedef FSTL_Tagged_Allocator<U, uBlockCountT, pool_type, uAlignment> other;
    };

    // src: SDK
    FSTL_Tagged_Allocator() {}
    // src: SDK
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator&) {}
    // src: SDK
    template <typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&) {}

    // src: SDK
    pointer allocate(size_type nCount)
    {
        // Every block comes from the aligned allocator, tagged with this allocator's pool.
        const unsigned int uAlign = uAlignment ? uAlignment : __alignof(T);
        return (pointer)FireMallocAligned(sizeof(T) * nCount, uAlign, g_szFile_00a16e20, 411, pool_type, 0);
    }
    // src: SDK
    void deallocate(pointer pMemory, size_type) { FireFreeAligned(pMemory); }
    // src: SDK
    void construct(pointer pMemory, const T& rValue) { ::new (pMemory) T(rValue); }
    // src: SDK
    void destroy(pointer pObject) { pObject->~T(); }
    // src: SDK
    size_type max_size() const
    {
        const size_type nMost = (size_type)-1 / sizeof(T);
        return nMost != 0 ? nMost : 1;
    }
};

// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_typeT, unsigned int uAlignmentT,
          typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
inline bool operator==(const FSTL_Tagged_Allocator<T, uBlockCountT, pool_typeT, uAlignmentT>&,
                       const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&)
{
    return true;
}

// src: GUESS (confidence: low)
struct TypeHandle_0084cf70
{
    void* m_pInfo;
};
// src: GUESS (confidence: low) [0x0084cf70]
TypeHandle_0084cf70& GetType_FIGrannyTimedTrigger();

// src: GUESS (confidence: low)
class TimedTrigger_0084fe20
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual unsigned short GetId();
};
// src: GUESS (confidence: low)
class Trigger_0084fe20
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual TimedTrigger_0084fe20* CastTo(TypeHandle_0084cf70& kType);
};
// src: GUESS (confidence: low)
struct TriggerEntry_0084fe20
{
    int m_i00;
    Trigger_0084fe20* m_pTrigger;
};
// src: GUESS (confidence: low)
struct TriggerSet_0084fe20
{
    int m_i00;
    std::list<TriggerEntry_0084fe20> m_kTriggers;  // +0x04
};
// src: GUESS (confidence: low)
class Animation_0084fe20
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    // src: GUESS (confidence: low)
    virtual TriggerSet_0084fe20* GetTriggers();
};
// A part of a model and what kind it is.
// src: GUESS (confidence: low)
struct Item_0084fe20
{
    Animation_0084fe20* m_pAnimation;
    int m_iKind;
};
// src: GUESS (confidence: low)
class Model_0084fe20
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    // src: GUESS (confidence: low)
    virtual unsigned int GetNumItems(int iKind);
    // src: GUESS (confidence: low) [0x00852e50]
    Item_0084fe20* GetItem(int iIndex);
    // src: GUESS (confidence: low) [0x00855390]
    int GetValue(unsigned short usKey);
};
// src: GUESS (confidence: low)
struct ModelEntry_0084fe20
{
    Model_0084fe20* m_pModel;
    int m_ai04[6];
};
// src: GUESS (confidence: low)
class Handler_0084fe20;
// src: GUESS (confidence: low)
class HandlerMaker_0084fe20
{
public:
    // src: GUESS (confidence: low)
    virtual Handler_0084fe20* Make(unsigned int uiModel, Animation_0084fe20* pAnimation, unsigned short usId);
};

// The handlers by key.
// src: GUESS (confidence: low)
typedef stdext::hash_map<unsigned __int64, Handler_0084fe20*, stdext::hash_compare<unsigned __int64, std::less<unsigned __int64> >,
    FSTL_Tagged_Allocator<std::pair<const unsigned __int64, Handler_0084fe20*>, 0, 34> > HandlerMap;

// src: GUESS (confidence: low)
class Models_0084fe20
{
public:
    // src: GUESS (confidence: low) [0x0084fe20]
    void MakeHandlers(unsigned int uiModel, HandlerMaker_0084fe20* pMaker);
    int m_i00;
    HandlerMap m_kHandlers;   // +0x04
    char m_ac[0x7c - sizeof(HandlerMap)];
    ModelEntry_0084fe20* m_pModels;      // +0x80
    unsigned short m_usNumModels;        // +0x84
};

void Models_0084fe20::MakeHandlers(unsigned int uiModel, HandlerMaker_0084fe20* pMaker)
{
    if (uiModel >= m_usNumModels)
        return;
    Model_0084fe20* pModel = m_pModels[uiModel].m_pModel;
    if (pModel == 0)
        return;
    unsigned int uiCount = pModel->GetNumItems(6);
    for (unsigned int i = 0; i < uiCount; ++i)
    {
        Item_0084fe20* pItem = pModel->GetItem(i);
        if (pItem->m_iKind != 'hhgm' || pItem->m_pAnimation == 0)
            continue;
        Animation_0084fe20* pAnimation = pItem->m_pAnimation;
        TriggerSet_0084fe20* pSet = pAnimation->GetTriggers();
        for (std::list<TriggerEntry_0084fe20>::iterator it = pSet->m_kTriggers.begin(), itEnd = pSet->m_kTriggers.end(); it != itEnd; ++it)
        {
            Trigger_0084fe20* pTrigger = it->m_pTrigger;
            if (pTrigger == 0)
                continue;
            TimedTrigger_0084fe20* pTimed = pTrigger->CastTo(GetType_FIGrannyTimedTrigger());
            if (pTimed == 0)
                continue;
            unsigned short usId = pTimed->GetId();
            int iValue = pModel->GetValue(usId);
            if (iValue == 0)
                continue;
            unsigned __int64 ulKey = (__int64)iValue + uiModel;
            if (m_kHandlers.find(ulKey) == m_kHandlers.end())
                m_kHandlers.insert(HandlerMap::value_type(ulKey, pMaker->Make(uiModel, pAnimation, usId)));
        }
    }
}
