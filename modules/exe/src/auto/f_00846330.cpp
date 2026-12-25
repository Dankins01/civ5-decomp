// c5d-cflags: -/EHsc -/GL
// Destructor: lets the object's block go and clears its two lists of counted references.
// src: GUESS (confidence: low) [0x0083f1a0]
void RemoveId_00845b50(void* pData);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct RefPtr_0061fe80;
// src: GUESS (confidence: low)
struct Alloc_00847410 {};
// src: GUESS (confidence: low) [0x00481360]
void DestroyRefPtrs_00847410(RefPtr_0061fe80* pFirst, RefPtr_0061fe80* pLast, const Alloc_00847410& kAlloc, Alloc_00847410 kTag);

// src: GUESS (confidence: low)
class Part_00845b50
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Part_00845b50()
    {
        if (m_pFirst != 0)
        {
            Alloc_00847410 kTag;
            DestroyRefPtrs_00847410(m_pFirst, m_pLast, m_kAlloc, kTag);
            FStringFree(m_pFirst);
        }
        m_pFirst = 0;
        m_pLast = 0;
        m_pEnd = 0;
    }
    // src: GUESS (confidence: low) [0x00480fe0]
    void Clear();

private:
    Alloc_00847410 m_kAlloc;     // src: GUESS (confidence: low)
    RefPtr_0061fe80* m_pFirst;   // src: GUESS (confidence: low)
    RefPtr_0061fe80* m_pLast;    // src: GUESS (confidence: low)
    RefPtr_0061fe80* m_pEnd;     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Base_0064c8c0
{
public:
    // src: GUESS (confidence: low) [0x00846330]
    virtual ~Base_0064c8c0();
    // src: GUESS (confidence: low)
    __forceinline void Close()
    {
        if (m_pData)
        {
            RemoveId_00845b50(m_pData);
            FStringFree(m_pData);
            m_pData = 0;
        }
        m_kFirst.Clear();
        m_kSecond.Clear();
    }

private:
    Part_00845b50 m_kFirst;   // src: GUESS (confidence: low)
    Part_00845b50 m_kSecond;  // src: GUESS (confidence: low)
    void* m_pData;            // src: GUESS (confidence: low)
};

Base_0064c8c0::~Base_0064c8c0()
{
    Close();
}
