// c5d-cflags: -/EHsc
// std::pop_heap's first step for 64-byte elements: moves the top to the end and sifts the old last
// element down.

// src: GUESS (confidence: low)
struct Elem_00837e10
{
    int m_aiData[16];
};

// src: GUESS (confidence: low)
struct Less_00837e10
{
    int m_aiData[11];
};

// src: GUESS (confidence: low) [0x008375a0]
void PopHeap_008375a0(Elem_00837e10* pFirst, Elem_00837e10* pLast, Elem_00837e10* pDest, Elem_00837e10 kValue,
    Less_00837e10 kLess, int* piUnused);

// src: GUESS (confidence: low) [0x00837e10]
void PopHeap_00837e10(Elem_00837e10* pFirst, Elem_00837e10* pLast, Less_00837e10 kLess)
{
    PopHeap_008375a0(pFirst, pLast - 1, pLast - 1, *(pLast - 1), kLess, 0);
}
