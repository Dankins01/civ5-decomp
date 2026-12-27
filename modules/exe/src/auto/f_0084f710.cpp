// c5d-cflags: -/EHsc -/GL
// Starts a model: finds its state machine, sets its conditions' lengths and makes the machine's runner.
#include <vector>
// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h): every allocation goes to the
// aligned allocator with its pool tag. Only what std::set needs.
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
class Machine_0084f710
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void V0c();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void V14();
    // src: GUESS (confidence: low)
    virtual void V18();
    // src: GUESS (confidence: low)
    virtual void V1c();
    // src: GUESS (confidence: low)
    virtual void V20();
    // src: GUESS (confidence: low)
    virtual void V24();
    // src: GUESS (confidence: low)
    virtual void V28();
    // src: GUESS (confidence: low)
    virtual void V2c();
    // src: GUESS (confidence: low)
    virtual void V30();
    // src: GUESS (confidence: low)
    virtual void V34();
    // src: GUESS (confidence: low)
    virtual void V38();
    // src: GUESS (confidence: low)
    virtual void V3c();
    // src: GUESS (confidence: low)
    virtual void V40();
    // src: GUESS (confidence: low)
    virtual void V44();
    // src: GUESS (confidence: low)
    virtual void V48();
    // src: GUESS (confidence: low)
    virtual void V4c();
    // src: GUESS (confidence: low)
    virtual void V50();
    // src: GUESS (confidence: low)
    virtual void V54();
    // src: GUESS (confidence: low)
    virtual void Start(struct Holder84* pkModel, void* pvData, int iWhat);
};
// src: GUESS (confidence: low)
class Owner_00852e60
{
public:
    // src: GUESS (confidence: low) [0x00852e60]
    void* FindByKey(int iKey);
};
// src: GUESS (confidence: low) [0x0084e520]
void SetConditionLengths_0084e520(Owner_00852e60* pkOwner);
// src: GUESS (confidence: low)
class MachineFactory_0084f710
{
public:
    // src: GUESS (confidence: low)
    virtual ~MachineFactory_0084f710();
    // src: GUESS (confidence: low)
    virtual Machine_0084f710* Create();
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        --m_iReferences;
        if (m_iReferences <= 0)
            delete this;
    }
    int m_iReferences;
};
// src: GUESS (confidence: low)
class FactoryRef_0084f710
{
public:
    // src: GUESS (confidence: low)
    __forceinline FactoryRef_0084f710(const FactoryRef_0084f710& kOther) : m_pkFactory(kOther.m_pkFactory)
    {
        if (m_pkFactory)
            ++m_pkFactory->m_iReferences;
    }
    // src: GUESS (confidence: low)
    __forceinline ~FactoryRef_0084f710()
    {
        if (m_pkFactory)
            m_pkFactory->Release();
    }
    MachineFactory_0084f710* m_pkFactory;
};
// src: GUESS (confidence: low)
class Factories_0084f710
{
public:
    // src: GUESS (confidence: low) [0x00481030]
    FactoryRef_0084f710 Find(const char* szName) const;
    // src: GUESS (confidence: low)
    __forceinline Machine_0084f710* MakeMachine(const char* szType) const
    {
        FactoryRef_0084f710 kFactory = Find(szType);
        return kFactory.m_pkFactory ? kFactory.m_pkFactory->Create() : 0;
    }
};
// src: GUESS (confidence: low)
class FactorySource_0084f710
{
public:
    // src: GUESS (confidence: low) [0x00846420]
    const Factories_0084f710* GetFactories();
};
// src: GUESS (confidence: low)
class ArtReader_0084f710
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual int GetKind();
    FactorySource_0084f710* m_pkSource;
};
// src: GUESS (confidence: low) [0x05de5de0]
extern ArtReader_0084f710** g_ppReaders_0084f710;
// src: GUESS (confidence: low) [0x05de5de4]
extern ArtReader_0084f710** g_ppReadersEnd_0084f710;
// src: GUESS (confidence: low)
class Class_008337a0
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    char* GetStr();
};
// src: GUESS (confidence: low) [0x00650da0]
Class_008337a0& GetMachineType_0084f710();
// src: GUESS (confidence: low)
// src: GUESS (confidence: low)
typedef std::vector<Machine_0084f710*, FSTL_Tagged_Allocator<Machine_0084f710*, 0, 36> > MachineList_0084f710;
// src: LIB [0x004da4f0]
template <> void MachineList_0084f710::_Xlen();
// The list of machines; its push_back is compiled in place here.
// src: GUESS (confidence: low)
class Machines_0084f710 : public MachineList_0084f710
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Append(Machine_0084f710* const& pkMachine)
    {
        if (size() < capacity())
        {
            pointer ppLast = _Mylast;
            *ppLast = pkMachine;
            _Mylast = ++ppLast;
        }
        else
            _Insert_n(end(), 1, pkMachine);
    }
};
// src: GUESS (confidence: low)
struct Holder84
{
    Owner_00852e60* m_pkModel;
};
// src: GUESS (confidence: low)
class Models_0084fe20
{
public:
    // src: GUESS (confidence: low) [0x0084f710]
    bool Start(Holder84* pkModel);
    char m_ac00[0x38];
    int m_i38;
    char m_ac3c[0x4c - 0x3c];
    Machines_0084f710 m_kMachines;
};

// src: GUESS (confidence: low)
bool Models_0084fe20::Start(Holder84* pkModel)
{
    Owner_00852e60* pkOwner = pkModel->m_pkModel;
    if (!pkOwner)
        return false;
    void* pvData = pkOwner->FindByKey(0x666676d);
    if (!pvData)
        return false;
    SetConditionLengths_0084e520(pkOwner);
    ArtReader_0084f710** pp = g_ppReaders_0084f710;
    ArtReader_0084f710** const ppEnd = g_ppReadersEnd_0084f710;
    for (; pp != ppEnd; ++pp)
    {
        if ((*pp)->GetKind() == 0x666676d)
        {
            ArtReader_0084f710* pkReader = *pp;
            const Factories_0084f710* pkFactories = pkReader->m_pkSource->GetFactories();
            Machine_0084f710* pkMachine = pkFactories->MakeMachine(GetMachineType_0084f710().GetStr());
            m_kMachines.Append(pkMachine);
            pkMachine->Start(pkModel, pvData, m_i38);
            return true;
        }
    }
    return false;
}
