// Constructor: no entries, two empty strings and an empty lookup table.

// src: GUESS (confidence: low)
struct List_0048fd70
{
    // src: GUESS (confidence: low)
    List_0048fd70() : m_pFirst(0), m_pLast(0), m_pEnd(0) {}
    int m_kAllocator;  // src: GUESS (confidence: low)
    void* m_pFirst;    // src: GUESS (confidence: low)
    void* m_pLast;     // src: GUESS (confidence: low)
    void* m_pEnd;      // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00464fe0]
    void Reserve(unsigned int uiCount);
};

// The characters of the shared empty string.
// src: GUESS (confidence: low) [0x060274c8]
extern char g_empty_00435a30;

// src: GUESS (confidence: low)
struct String_0048fd70
{
    // src: GUESS (confidence: low)
    String_0048fd70() : m_pszData(&g_empty_00435a30) {}
    char* m_pszData;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Buckets_0048fd70
{
    // src: GUESS (confidence: low)
    Buckets_0048fd70()
    {
        m_kList.Reserve(0);
        m_iCount = 1;
    }
    List_0048fd70 m_kList;  // src: GUESS (confidence: low)
    int m_iCount;           // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Table_0048fd70 : public Buckets_0048fd70
{
public:
    // src: GUESS (confidence: low)
    Table_0048fd70() {}
    // src: GUESS (confidence: low)
    virtual void v00();
};

// src: GUESS (confidence: low)
class Object_0048fd70
{
public:
    // src: GUESS (confidence: low) [0x0048fd70]
    Object_0048fd70();

    List_0048fd70 m_kList;      // +0x00, src: GUESS (confidence: low)
    int m_10;
    String_0048fd70 m_strA;     // +0x14, src: GUESS (confidence: low)
    String_0048fd70 m_strB;     // +0x18, src: GUESS (confidence: low)
    Table_0048fd70 m_kTable;    // +0x1c, src: GUESS (confidence: low)
};

Object_0048fd70::Object_0048fd70() : m_10(0)
{
}
