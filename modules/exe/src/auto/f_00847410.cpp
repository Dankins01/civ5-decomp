// c5d-cflags: -/EHsc -/GL
// Destructor: lets the object's block go and clears its list of counted references.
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
struct Member_00847480
{
    // src: GUESS (confidence: low)
    __forceinline ~Member_00847480()
    {
        Clear();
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

    Alloc_00847410 m_kAlloc;      // src: GUESS (confidence: low)
    RefPtr_0061fe80* m_pFirst;  // src: GUESS (confidence: low)
    RefPtr_0061fe80* m_pLast;   // src: GUESS (confidence: low)
    RefPtr_0061fe80* m_pEnd;    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_00847480
{
public:
    // src: GUESS (confidence: low) [0x00847410]
    virtual ~Object_00847480();

    int m_iFlags;                // src: GUESS (confidence: low)
    Member_00847480 m_kMember;   // src: GUESS (confidence: low)
    void* m_pData;               // src: GUESS (confidence: low)
};

Object_00847480::~Object_00847480()
{
    if (m_iFlags & 1)
    {
        RemoveId_00845b50(m_pData);
        FStringFree(m_pData);
        m_pData = 0;
        int& iFlags = m_iFlags;
        iFlags &= ~1;
    }
}
