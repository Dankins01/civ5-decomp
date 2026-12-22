// Frees the object's three aligned buffers (at +0x8c, +0x58 and +0x34), each through the
// FireWorks aligned free, inlined: small-object blocks go back to their allocator, the rest to
// _aligned_free.

#include <malloc.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// src: GUESS (confidence: low)
inline void FreeAligned_0044d030(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        _aligned_free(p);
}

// src: GUESS (confidence: low)
class Buffers_0044d030
{
public:
    // src: GUESS (confidence: low) [0x0044d030]
    void FreeBuffers();

    char m_ac00[0x34];
    // src: GUESS (confidence: low)
    void* m_pC;  // +0x34
    char m_ac38[0x20];
    // src: GUESS (confidence: low)
    void* m_pB;  // +0x58
    char m_ac5c[0x30];
    // src: GUESS (confidence: low)
    void* m_pA;  // +0x8c
};

void Buffers_0044d030::FreeBuffers()
{
    FreeAligned_0044d030(m_pA);
    FreeAligned_0044d030(m_pB);
    FreeAligned_0044d030(m_pC);
}
