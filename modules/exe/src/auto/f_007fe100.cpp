// c5d-cflags: -/O2 +/Od -/GL
#include <string.h>
// src: GUESS (confidence: low) [0x00809630]
void* AllocBlock_007fe100(unsigned int uiSize, int iA, int iB, unsigned int uiFlags);
// src: GUESS (confidence: low)
struct Heap_007fe100 {
    char m_ac0[0x208];  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00809490]
int InitHeap_007fe100(Heap_007fe100* pkHeap);
// src: GUESS (confidence: low)
struct Options_007fe100 {
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007fe100]
int CreateHeap_007fe100(Heap_007fe100** ppkHeap, int iOwner, const Options_007fe100* pkOptions)
{
    int iResult = 0;
    Heap_007fe100* pkHeap = (Heap_007fe100*)AllocBlock_007fe100(sizeof(Heap_007fe100), 0, 0, pkOptions->m_uiFlags);
    memset(pkHeap, 0, sizeof(Heap_007fe100));
    pkHeap->m_iOwner = iOwner;
    iResult = InitHeap_007fe100(pkHeap);
    *ppkHeap = pkHeap;
    return iResult;
}
