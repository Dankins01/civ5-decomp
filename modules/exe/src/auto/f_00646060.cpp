// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_00646060(void* pBlock);

// src: GUESS (confidence: low)
struct Array_00646060 {
    void Clear()
    {
        if (m_pFirst)
            FStringFree_00646060(m_pFirst);
        m_pFirst = 0;
        m_pLast = 0;
        m_pEnd = 0;
    }
    int m_i0;  // src: GUESS (confidence: low)
    void* m_pFirst;  // src: GUESS (confidence: low)
    void* m_pLast;  // src: GUESS (confidence: low)
    void* m_pEnd;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00646060]
void DestroyRange_00646060(Array_00646060* pkFirst, Array_00646060* pkLast)
{
    for (; pkFirst != pkLast; ++pkFirst)
        pkFirst->Clear();
}
