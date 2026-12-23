// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Scalar deleting destructor of an event that owns one block of memory. The destructor is
// defined out of line so this file emits the virtual table and the deleting destructor.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// The FireWorks free, inlined: small-object blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
inline void FireFree_0045dc20(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// Owns the block.
// src: GUESS (confidence: low)
struct Owner_004285c0
{
    // src: GUESS (confidence: low)
    ~Owner_004285c0()
    {
        FireFree_0045dc20(m_pData);
        m_pData = 0;
    }
    // src: GUESS (confidence: low)
    void* m_pData;
};

// src: GUESS (confidence: low) [0x00a175dc]
class Base_004285c0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Base_004285c0() {}
};

// src: GUESS (confidence: low)
class Event_004285c0 : public Base_004285c0
{
public:
    // src: GUESS (confidence: low) [0x004285c0]
    virtual ~Event_004285c0();
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FireFree_0045dc20(p); }

    // src: GUESS (confidence: low)
    char m_pad04[0x30];
    // src: GUESS (confidence: low)
    Owner_004285c0 m_kData;
};

Event_004285c0::~Event_004285c0()
{
}
