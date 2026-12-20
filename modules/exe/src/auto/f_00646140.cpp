// Moves a range of vectors into uninitialised memory by swapping, as std::_Uninit_move does.

// src: GUESS (confidence: medium)
struct Vector_00646140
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
    Vector_00646140() : m_pFirst(0), m_pLast(0), m_pEnd(0) {}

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
    void Swap(Vector_00646140& rhs)
    {
        if (this != &rhs)
        {
            SwapPointers(m_pFirst, rhs.m_pFirst);
            SwapPointers(m_pLast, rhs.m_pLast);
            SwapPointers(m_pEnd, rhs.m_pEnd);
        }
    }
};

// Placement new.
// src: LIB
inline void* operator new(unsigned int, void* p) throw()
{
    return p;
}

// src: GUESS (confidence: medium) [0x00646140]
Vector_00646140* UninitMove_00646140(Vector_00646140* pFirst, Vector_00646140* pLast,
                                     Vector_00646140* pDest)
{
    for (; pFirst != pLast; ++pDest, ++pFirst)
    {
        new (pDest) Vector_00646140();
        pDest->Swap(*pFirst);
    }
    return pDest;
}
