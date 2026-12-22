// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0043db40(void* pBlock);

// src: GUESS (confidence: low)
class Shared_0043db40 {
public:
    virtual ~Shared_0043db40();
};
// src: GUESS (confidence: low)
struct Holder_0043db40 {
    ~Holder_0043db40()
    {
        delete m_pkShared;
        m_pkShared = 0;
    }
    Shared_0043db40* m_pkShared;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0043db40 {
public:
    Object_0043db40();
    virtual ~Object_0043db40() {}
    // Small-object blocks go back to their allocator, the rest to free().
    static void operator delete(void* pBlock)
    {
        if (!TryFreeSmallObject_0043db40(pBlock))
            free(pBlock);
    }
private:
    int m_i4;  // src: GUESS (confidence: low)
    Holder_0043db40 m_kShared;  // src: GUESS (confidence: low)
};

Object_0043db40::Object_0043db40()
{
}
