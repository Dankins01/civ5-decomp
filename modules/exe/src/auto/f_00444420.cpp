// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Scalar deleting destructor of a class that owns one block of memory. The destructor is defined
// out of line so this file emits the virtual table and the deleting destructor.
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

// The base's destructor body is its own function (0x00444580), which also puts the base's virtual
// table back, so the inline part here doesn't.
// src: GUESS (confidence: low)
class __declspec(novtable) Base_00444580
{
public:
    // src: GUESS (confidence: low)
    virtual ~Base_00444580() { Destroy(); }
    // src: GUESS (confidence: low) [0x00444580]
    void Destroy();

    // src: GUESS (confidence: low)
    char m_pad04[0x2c];
};

// Owns the block.
// src: GUESS (confidence: low)
struct Owner_00444420
{
    // src: GUESS (confidence: low)
    ~Owner_00444420()
    {
        FireFree_0045dc20(m_pData);
        m_pData = 0;
    }
    // src: GUESS (confidence: low)
    void* m_pData;
};

// src: GUESS (confidence: low)
class Object_00444420 : public Base_00444580
{
public:
    // src: GUESS (confidence: low) [0x00444420]
    virtual ~Object_00444420();
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FireFree_0045dc20(p); }

    // src: GUESS (confidence: low)
    Owner_00444420 m_kData;
};

Object_00444420::~Object_00444420()
{
}
