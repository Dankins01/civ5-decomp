// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor, which is the function at 0x004274c0.
#include <stdlib.h>
#include <string>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_004274c0(void* pBlock);

// src: GUESS (confidence: low)
class Base_004274c0 {
public:
    virtual ~Base_004274c0() {}
private:
    int m_ai4[11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004274c0 : public Base_004274c0 {
public:
    Object_004274c0();
    // Small-object blocks go back to their allocator, the rest to free().
    static void operator delete(void* pBlock)
    {
        if (!TryFreeSmallObject_004274c0(pBlock))
            free(pBlock);
    }
private:
    std::string m_strName;  // src: GUESS (confidence: low)
};

Object_004274c0::Object_004274c0()
{
}
