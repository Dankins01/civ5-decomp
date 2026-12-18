// FireWorks STL allocator: aligned FireWorks heap allocations tagged with this header's
// path and line, as the exe's vector<char> users show.
#pragma once
#include <stddef.h>
#include <new>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(size_t uiSize, size_t uiAlign, const char* pszFile, int iLine);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

template <class T>
class FSTLBlockAllocatorMT
{
public:
    typedef T value_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;

    template <class U> struct rebind { typedef FSTLBlockAllocatorMT<U> other; };

    FSTLBlockAllocatorMT() {}
    FSTLBlockAllocatorMT(const FSTLBlockAllocatorMT&) {}
    template <class U> FSTLBlockAllocatorMT(const FSTLBlockAllocatorMT<U>&) {}

    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }

    pointer allocate(size_type n)
    {
        return (pointer)FireMallocAligned(n * sizeof(T), 16,
            "g:\\buildagent\\work\\a44d3f775c9d8d84\\branches\\civ5expansion2\\fireplace\\fireworks\\FSTLBlockAllocatorMT.h",
            411);
    }
    pointer allocate(size_type n, const void*) { return allocate(n); }
    void deallocate(pointer p, size_type) { FireFreeAligned(p); }

    void construct(pointer p, const T& v) { new ((void*)p) T(v); }
    void destroy(pointer p) { p->~T(); }

    size_type max_size() const
    {
        size_type n = (size_type)(-1) / sizeof(T);
        return 0 < n ? n : 1;
    }
};

template <class T, class U>
inline bool operator==(const FSTLBlockAllocatorMT<T>&, const FSTLBlockAllocatorMT<U>&) { return true; }
template <class T, class U>
inline bool operator!=(const FSTLBlockAllocatorMT<T>&, const FSTLBlockAllocatorMT<U>&) { return false; }
