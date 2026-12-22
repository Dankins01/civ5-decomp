// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor, which is the function at 0x0045a1e0.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045a1e0(void* pBlock);

// src: GUESS (confidence: low)
class Base_0045a1e0 {
public:
    Base_0045a1e0();
    // src: GUESS (confidence: low) [0x00444310]
    virtual ~Base_0045a1e0();
};
// src: GUESS (confidence: low)
class File_0045a1e0 : public Base_0045a1e0 {
public:
    File_0045a1e0();
    virtual ~File_0045a1e0() { Close(); }
    // Small-object blocks go back to their allocator, the rest to free().
    static void operator delete(void* pBlock)
    {
        if (!TryFreeSmallObject_0045a1e0(pBlock))
            free(pBlock);
    }
private:
    // src: GUESS (confidence: low) [0x00461ba0]
    void Close();
};

File_0045a1e0::File_0045a1e0()
{
}
