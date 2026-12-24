// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Puts the packages of the game itself in front of a list of packages, in their own order.

#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <list>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// The standard allocator, except that blocks are freed through the engine.
template <typename T>
// src: GUESS (confidence: low)
class Allocator_00623a50 : public std::allocator<T>
{
public:
    // src: LIB
    template <typename U> struct rebind { typedef Allocator_00623a50<U> other; };
    // src: LIB
    Allocator_00623a50() {}
    // src: LIB
    template <typename U> Allocator_00623a50(const Allocator_00623a50<U>&) {}
    // src: LIB
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};
typedef std::list<GUID, Allocator_00623a50<GUID> > GuidList_00623a50;
// Built in a file of its own.
// src: LIB [0x005cd6b0]
template <> void GuidList_00623a50::_Incsize(size_type);
// src: GUESS (confidence: low)
struct Elem_00622fa0
{
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T> class Al_00622fa0 : public std::allocator<T>
{
public:
    // src: LIB
    template <class U> struct rebind { typedef Al_00622fa0<U> other; };
    // src: LIB
    Al_00622fa0() {}
    // src: LIB
    Al_00622fa0(const Al_00622fa0&) {}
    // src: LIB
    template <class U> Al_00622fa0(const Al_00622fa0<U>&) {}
};
// src: GUESS (confidence: low)
typedef std::list<Elem_00622fa0, Al_00622fa0<Elem_00622fa0> > List_00622fa0;
// Built in a file of its own.
// src: LIB [0x00622fa0]
template <> void List_00622fa0::_Insert(const_iterator, const Elem_00622fa0&);
// src: GUESS (confidence: low)
class Owner_00621b10
{
public:
    // src: GUESS (confidence: low) [0x00621b10]
    bool HasGuid(const GUID& kGuid) const;
    // src: GUESS (confidence: low) [0x006237d0]
    Owner_00621b10();
    // src: GUESS (confidence: low) [0x00623830]
    Owner_00621b10& operator=(const Owner_00621b10& kOther);

    GuidList_00623a50 m_kGuids;  // src: GUESS (confidence: low)
};
struct Key_00622c30;
// src: GUESS (confidence: low)
class KeyList_00622c30
{
public:
    // src: GUESS (confidence: low) [0x00622c30]
    bool Remove(const Key_00622c30& kKey);
};
// src: EXE [0x009ab570]
extern const GUID g_akPackages_009ab570[8];

// src: GUESS (confidence: low) [0x007b10f0]
void SortPackages_007b10f0(Owner_00621b10& kPackages)
{
    Owner_00621b10 kSorted;
    const GUID* pkGuid = g_akPackages_009ab570;
    for (int i = 0; i < 8; ++i, ++pkGuid)
    {
        const GUID& kGuid = *pkGuid;
        if (kPackages.HasGuid(kGuid))
        {
            ((List_00622fa0&)kSorted.m_kGuids).push_back((const Elem_00622fa0&)kGuid);
            ((KeyList_00622c30&)kPackages).Remove((const Key_00622c30&)kGuid);
        }
    }
    if (kPackages.m_kGuids.size() > 0)
    {
        for (GuidList_00623a50::iterator it = kPackages.m_kGuids.begin(); it != kPackages.m_kGuids.end(); ++it)
            kSorted.m_kGuids.push_back(*it);
    }
    kPackages = kSorted;
}
