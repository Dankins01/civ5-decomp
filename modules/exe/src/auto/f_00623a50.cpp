// c5d-cflags: -/EHsc -/GL
// Takes the packages that aren't installed out of a list, noting each one in a second list if given. Returns how
// many are left.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <list>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The standard allocator, except that blocks are freed through the engine.
// src: GUESS (confidence: low)
template <typename T>
class Allocator_00623a50 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef Allocator_00623a50<U> other; };
    // src: GUESS (confidence: low)
    Allocator_00623a50() {}
    // src: GUESS (confidence: low)
    template <typename U> Allocator_00623a50(const Allocator_00623a50<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};

// src: GUESS (confidence: low)
typedef std::list<GUID, Allocator_00623a50<GUID> > GuidList_00623a50;
// The list's insert is compiled elsewhere, so it is only declared here.
// src: LIB [0x00622fa0]
template <> void GuidList_00623a50::_Insert(_Const_iterator<false>, const GUID&);

// src: GUESS (confidence: medium)
class Owner_00621b10
{
public:
    // src: GUESS (confidence: low) [0x00621b10]
    bool HasGuid(const GUID& kGuid) const;
    GuidList_00623a50 m_kGuids;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x006218c0]
int FindEntry_006218c0(const GUID& guid, bool bEnabledOnly);

// src: GUESS (confidence: low) [0x00623a50]
int RemoveMissing_00623a50(GuidList_00623a50& kList, int /*iUnused*/, Owner_00621b10* pMissing)
{
    GuidList_00623a50::iterator it = kList.begin();
    while (it != kList.end())
    {
        if (FindEntry_006218c0(*it, true) == -1)
        {
            if (pMissing && !pMissing->HasGuid(*it))
                pMissing->m_kGuids.push_back(*it);
            it = kList.erase(it);
        }
        else
        {
            ++it;
        }
    }
    return kList.size();
}
