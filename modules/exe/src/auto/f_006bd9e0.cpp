// Moves a range of vectors backward by swapping, as std::_Move_backward does.

// src: GUESS (confidence: medium)
struct Vector_006bd9e0
{
    // src: GUESS (confidence: low)
    int m_iAlloc;                       // +0x00
    // src: GUESS (confidence: medium)
    void* m_pFirst;                     // +0x04
    // src: GUESS (confidence: medium)
    void* m_pLast;                      // +0x08
    // src: GUESS (confidence: medium)
    void* m_pEnd;                       // +0x0c

    // src: GUESS (confidence: medium)
    Vector_006bd9e0() : m_pFirst(0), m_pLast(0), m_pEnd(0) {}

    // src: GUESS (confidence: medium)
    static void SwapPointers(void*& a, void*& b)
    {
        if (&a != &b)
        {
            void* pTemp = a;
            a = b;
            b = pTemp;
        }
    }

    // src: GUESS (confidence: medium)
    void Swap(Vector_006bd9e0& rhs)
    {
        if (this != &rhs)
        {
            SwapPointers(m_pFirst, rhs.m_pFirst);
            SwapPointers(m_pLast, rhs.m_pLast);
            SwapPointers(m_pEnd, rhs.m_pEnd);
        }
    }
};

// src: GUESS (confidence: medium) [0x006bd9e0]
Vector_006bd9e0* MoveBackward_006bd9e0(Vector_006bd9e0* pFirst, Vector_006bd9e0* pLast,
                                       Vector_006bd9e0* pDest)
{
    while (pFirst != pLast)
        (--pDest)->Swap(*--pLast);
    return pDest;
}
