// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Scalar deleting destructor of an object that owns one aligned block. The destructor is defined out of line so this
// file emits the virtual table.
#include <stdlib.h>
#include <malloc.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// src: GUESS (confidence: low)
class Object_00422050
{
public:
    // src: GUESS (confidence: low) [0x00422050]
    virtual ~Object_00422050();
    // The FireWorks free: small-object blocks go back to their allocator, the rest to free().
    // src: GUESS (confidence: low)
    static void operator delete(void* p)
    {
        if (!TryFreeSmallObject_0045dc20(p))
            free(p);
    }
    int m_04;
    int m_08;
    void* m_pData;  // +0x0c, src: GUESS (confidence: low)
};

Object_00422050::~Object_00422050()
{
    void** ppData = &m_pData;
    void* pData = *ppData;
    if (!TryFreeSmallObject_0045dc20(pData))
        _aligned_free(pData);
}
