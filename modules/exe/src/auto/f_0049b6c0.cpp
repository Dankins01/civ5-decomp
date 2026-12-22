// c5d-cflags: -/EHsc -/GL
// Hands every record of a buffer to the handler for its kind.

// src: GUESS (confidence: low)
struct Record_0049b6c0
{
    int m_iSize;      // src: GUESS (confidence: low)
    int m_iKind;      // src: GUESS (confidence: low)
    char m_ac08[0x3c];
    char m_acData[4]; // +0x44, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handler_0049b6c0
{
    void (__cdecl* m_pfnHandle)(void* pData, void* pContext);  // src: GUESS (confidence: low)
    void* m_pContext;                                          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class RecordBuffer_0049b6c0
{
public:
    // src: GUESS (confidence: low) [0x0049b490]
    Record_0049b6c0* End();
    // src: GUESS (confidence: low)
    __forceinline bool IsEmpty() const { return m_pLast == m_pFirst; }
    int m_i00;
    char* m_pFirst;  // src: GUESS (confidence: low)
    char* m_pLast;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Iterator_0049b6c0
{
    // src: GUESS (confidence: low)
    __forceinline Iterator_0049b6c0& operator++()
    {
        m_p = (Record_0049b6c0*)((char*)m_p + m_p->m_iSize);
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline bool operator!=(const Record_0049b6c0* pOther) const { return m_p != pOther; }
    Record_0049b6c0* m_p;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0049b6c0]
void __stdcall HandleRecords_0049b6c0(RecordBuffer_0049b6c0* pBuffer, Iterator_0049b6c0 kRecord, const Handler_0049b6c0* pHandlers)
{
    if (pBuffer->m_pLast - pBuffer->m_pFirst != 0)
    {
        Record_0049b6c0* pEnd = pBuffer->End();
        for (; kRecord != pEnd; ++kRecord)
        {
            const Handler_0049b6c0& kHandler = pHandlers[kRecord.m_p->m_iKind];
            kHandler.m_pfnHandle(kRecord.m_p->m_acData, kHandler.m_pContext);
        }
    }
}
