// c5d-cflags: -/EHsc
// Deleting destructor of an object that owns an array of aligned memory.
#include <stdlib.h>
#include <malloc.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// The FireWorks free, inlined: small-object blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
inline void FireFree_0045dc20(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// The same for aligned blocks.
// src: GUESS (confidence: low)
inline void FireFreeAligned_0048b1c0(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        _aligned_free(p);
}

// Array whose memory comes from the aligned allocator.
// src: GUESS (confidence: low)
struct Array_0048b1c0
{
    // src: GUESS (confidence: low)
    ~Array_0048b1c0()
    {
        if (m_pFirst)
            FireFreeAligned_0048b1c0(m_pFirst);
        m_pFirst = 0;
        m_pLast = 0;
        m_pEnd = 0;
    }
    // src: GUESS (confidence: low)
    int m_iAllocator;
    // src: GUESS (confidence: low)
    void* m_pFirst;
    // src: GUESS (confidence: low)
    void* m_pLast;
    // src: GUESS (confidence: low)
    void* m_pEnd;
};

// src: GUESS (confidence: low) [0x00a1b708]
class Base_0048b1c0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Base_0048b1c0() {}
};

// src: GUESS (confidence: low)
class Object_0048b1c0 : public Base_0048b1c0
{
public:
    // src: GUESS (confidence: low) [0x0048b1c0]
    void* DeletingDestructor(unsigned int uiFlags);

    // src: GUESS (confidence: low)
    Array_0048b1c0 m_kArray;
};

void* Object_0048b1c0::DeletingDestructor(unsigned int uiFlags)
{
    this->Object_0048b1c0::~Object_0048b1c0();
    if (uiFlags & 1)
        FireFree_0045dc20(this);
    return this;
}
