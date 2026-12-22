// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor, which is the function at 0x00468e40.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_00468e40(void* pBlock);
// src: GUESS (confidence: low) [0x00405330]
void __stdcall Unregister_00468e40(void* pObject, int iFlags);

// src: GUESS (confidence: low)
class Object_00468e40 {
public:
    Object_00468e40();
    virtual ~Object_00468e40() { Unregister_00468e40(this, 0); }
    // Small-object blocks go back to their allocator, the rest to free().
    static void operator delete(void* pBlock)
    {
        if (!TryFreeSmallObject_00468e40(pBlock))
            free(pBlock);
    }
};

Object_00468e40::Object_00468e40()
{
}
