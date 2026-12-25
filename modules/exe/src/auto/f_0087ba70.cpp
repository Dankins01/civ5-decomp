// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// Reads the sound definitions of all the named files and puts them together; false if one can't be read.

#include <string>
#include <vector>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h): every block comes from the aligned
// allocator with the allocator's pool tag and goes back through FireFreeAligned. Where this file
// doesn't show the pool, the 0 in the name is a stand-in, as is the block count.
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
struct Record_00783150
{
    // src: GUESS (confidence: low)
    Record_00783150(const Record_00783150& kOther);
    // src: GUESS (confidence: low)
    ~Record_00783150();
    // src: GUESS (confidence: low) [0x00782dd0]
    Record_00783150& operator=(const Record_00783150& kOther);

    // src: GUESS (confidence: low)
    void* m_strName;
    // src: GUESS (confidence: low)
    char m_data[0xac];
};

// Built in f_00783150.cpp.
// src: LIB [0x00783150]
template <> void std::_Destroy_range<FSTL_Tagged_Allocator<Record_00783150, 0, 0> >(
    Record_00783150*, Record_00783150*, FSTL_Tagged_Allocator<Record_00783150, 0, 0>&,
        std::_Nonscalar_ptr_iterator_tag);

typedef std::vector<Record_00783150, FSTL_Tagged_Allocator<Record_00783150, 0, 0> > Vector_00783150;
struct Input_0087ba00;
struct Output_0087ba00;
class Records_0087ba00;
// src: GUESS (confidence: low) [0x0087b760]
bool Read_0087ba00(Input_0087ba00* pkInput, int iCount, Records_0087ba00* pkRecords, int iFlags);
// src: GUESS (confidence: low) [0x0087ad80]
bool Build_0087ba00(Input_0087ba00* pkInput, const Records_0087ba00* pkRecords, Output_0087ba00* pkOutput);

// src: GUESS (confidence: low) [0x0087ba70]
bool ConvertAll_0087ba70(Input_0087ba00* pkInput, const std::vector<std::string>& kFiles, Output_0087ba00* pkOutput)
{
    if (kFiles.size() == 0)
        return false;
    Vector_00783150 kRecords;
    for (std::vector<std::string>::const_iterator it = kFiles.begin(); it != kFiles.end(); ++it)
    {
        if (!Read_0087ba00(pkInput, (int)it->c_str(), (Records_0087ba00*)&kRecords, 0))
            return false;
    }
    return Build_0087ba00(pkInput, (const Records_0087ba00*)&kRecords, pkOutput);
}
