// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Scalar deleting destructor of an object with three interfaces and one owned block. The destructor is defined out
// of line so this file emits the virtual tables.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// The FireWorks free: small-object blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
__forceinline void Free_0048d310(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// src: GUESS (confidence: low)
class InterfaceA_0048d310
{
public:
    // src: GUESS (confidence: low)
    virtual ~InterfaceA_0048d310() {}
};
// src: GUESS (confidence: low)
class InterfaceB_0048d310
{
public:
    // src: GUESS (confidence: low)
    virtual void V0();
    // src: GUESS (confidence: low)
    ~InterfaceB_0048d310() {}
};
// src: GUESS (confidence: low)
class InterfaceC_0048d310
{
public:
    // src: GUESS (confidence: low)
    virtual void V0();
    // src: GUESS (confidence: low)
    ~InterfaceC_0048d310() {}
};

// src: GUESS (confidence: low)
class Object_0048d310 : public InterfaceA_0048d310, public InterfaceB_0048d310, public InterfaceC_0048d310
{
public:
    // src: GUESS (confidence: low) [0x0048d310]
    virtual ~Object_0048d310();
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { Free_0048d310(p); }
    int m_0c;       // src: GUESS (confidence: low)
    float m_10;     // src: GUESS (confidence: low)
    void* m_pData;  // +0x14, src: GUESS (confidence: low)
};

Object_0048d310::~Object_0048d310()
{
    Free_0048d310(m_pData);
}
