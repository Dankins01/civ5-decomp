// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor, which is the function at 0x004440b0.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_004440b0(void* pBlock);

// src: GUESS (confidence: low)
class Base_004440b0 {
public:
    Base_004440b0();
    // src: GUESS (confidence: low) [0x00444580]
    virtual ~Base_004440b0();
private:
    int m_ai4[11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_004440b0 {
public:
    Part_004440b0();
    // src: GUESS (confidence: low) [0x00444310]
    virtual ~Part_004440b0();
};
// src: GUESS (confidence: low)
class Object_004440b0 : public Base_004440b0 {
public:
    Object_004440b0();
    virtual ~Object_004440b0() {}
    // Small-object blocks go back to their allocator, the rest to free().
    static void operator delete(void* pBlock)
    {
        if (!TryFreeSmallObject_004440b0(pBlock))
            free(pBlock);
    }
private:
    Part_004440b0 m_kPart;  // src: GUESS (confidence: low)
};

Object_004440b0::Object_004440b0()
{
}
