// c5d-cflags: -/EHsc -/GL
// Destroys a manager that is one vector of small objects: destroys them and frees the memory.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* p);

// src: GUESS (confidence: low)
class StringPair_00493fd0
{
public:
    // src: GUESS (confidence: low) [0x00493fd0]
    ~StringPair_00493fd0();
    int m_ai[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Manager_008427e0
{
public:
    // src: GUESS (confidence: low) [0x00842430]
    ~Manager_008427e0();
    // src: GUESS (confidence: low)
    static __forceinline void DestroyRange(StringPair_00493fd0* pFirst, StringPair_00493fd0* pLast)
    {
        for (; pFirst != pLast; ++pFirst)
            pFirst->~StringPair_00493fd0();
    }
    int m_00;
    StringPair_00493fd0* m_pFirst;  // src: GUESS (confidence: low)
    StringPair_00493fd0* m_pLast;   // src: GUESS (confidence: low)
    StringPair_00493fd0* m_pEnd;    // src: GUESS (confidence: low)
};

Manager_008427e0::~Manager_008427e0()
{
    if (m_pFirst != 0)
    {
        DestroyRange(m_pFirst, m_pLast);
        FStringFree(m_pFirst);
    }
    m_pFirst = 0;
    m_pLast = 0;
    m_pEnd = 0;
}
