// c5d-cflags: -/EHsc -/GL
// Assignment of a list of GUIDs that holds each one only once.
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
    // Replaces the list with another one's GUIDs, each only once.
    // src: GUESS (confidence: low) [0x00623830]
    Owner_00621b10& operator=(const Owner_00621b10& kOther);

    GuidList_00623a50 m_kGuids;  // src: GUESS (confidence: medium)
};

Owner_00621b10& Owner_00621b10::operator=(const Owner_00621b10& kOther)
{
    m_kGuids.clear();
    for (GuidList_00623a50::const_iterator it = kOther.m_kGuids.begin(); it != kOther.m_kGuids.end(); ++it)
    {
        if (!HasGuid(*it))
            m_kGuids.push_back(*it);
    }
    return *this;
}
