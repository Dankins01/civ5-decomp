// Empties a value: frees its buffer (+0x08) and, for the value types that own a second block
// (1, 2 and 4, at +0x18), that one too, then clears its counts. The free is the FireWorks one,
// inlined (as in f_0046ca20.cpp).

#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// src: GUESS (confidence: low)
inline void FireFree_0045dc20(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// Frees a block and clears the pointer to it.
// src: GUESS (confidence: low)
inline void FreeAndClear_004850f0(void*& p)
{
    FireFree_0045dc20(p);
    p = 0;
}

// src: GUESS (confidence: low)
class Value_004850f0
{
public:
    // src: GUESS (confidence: low) [0x004850f0]
    void Reset();

    // src: GUESS (confidence: low)
    unsigned short m_us00;
    // src: GUESS (confidence: low)
    unsigned short m_us02;
    // src: GUESS (confidence: low)
    unsigned short m_us04;
    // src: GUESS (confidence: low)
    void* m_pBuffer;      // +0x08
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    unsigned short m_us14;
    // src: GUESS (confidence: low)
    unsigned char m_ucType; // +0x16
    // src: GUESS (confidence: low)
    void* m_pBlock;       // +0x18
};

void Value_004850f0::Reset()
{
    FreeAndClear_004850f0(m_pBuffer);
    switch (m_ucType)
    {
    case 1:
        FreeAndClear_004850f0(m_pBlock);
        break;
    case 2:
        FreeAndClear_004850f0(m_pBlock);
        break;
    case 4:
        FreeAndClear_004850f0(m_pBlock);
        break;
    }
    m_i0c = 0;
    m_us04 = 0;
    m_us02 = 0;
}
