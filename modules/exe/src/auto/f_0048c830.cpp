// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor, which is the function at 0x0048c830.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0048c830(void* pBlock);

// src: GUESS (confidence: low)
class First_0048c830 {
public:
    virtual ~First_0048c830() {}
private:
    int m_i4;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_0048c830 {
public:
    virtual ~Second_0048c830() {}
};
// src: GUESS (confidence: low)
class Third_0048c830 {
public:
    virtual ~Third_0048c830() {}
};
// src: GUESS (confidence: low)
class Object_0048c830 : public First_0048c830, public Second_0048c830, public Third_0048c830 {
public:
    Object_0048c830();
    // Small-object blocks go back to their allocator, the rest to free().
    static void operator delete(void* pBlock)
    {
        if (!TryFreeSmallObject_0048c830(pBlock))
            free(pBlock);
    }
};

Object_0048c830::Object_0048c830()
{
}
