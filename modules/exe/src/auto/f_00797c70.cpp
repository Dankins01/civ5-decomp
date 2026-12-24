// c5d-cflags: -/EHsc -/GL
// Lets go of a record of many texts and two lists.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00797c70();
// src: GUESS (confidence: low)
class String_00797c70
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };

    // src: GUESS (confidence: low)
    __forceinline String_00797c70() { m_pszData = (char*)GetInitData_00797c70() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_00797c70() { Reset(); }
    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00797c70() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_00797c70() + 0x0c;
    }

    char* m_pszData;
};
// A list that owns its block.
// src: GUESS (confidence: low)
class List_00797c70
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~List_00797c70()
    {
        if (m_pFirst)
            FStringFree(m_pFirst);
        m_pFirst = 0;
        m_pLast = 0;
        m_pEnd = 0;
    }
    int m_iAllocator;
    void* m_pFirst;
    void* m_pLast;
    void* m_pEnd;
};

// src: GUESS (confidence: low)
class Record_00797c70
{
public:
    // src: GUESS (confidence: low) [0x0000797c70]
    ~Record_00797c70();

    int m_ai00[3];
    String_00797c70 m_str0c;
    String_00797c70 m_str10;
    String_00797c70 m_str14;
    String_00797c70 m_str18;
    String_00797c70 m_str1c;
    String_00797c70 m_str20;
    String_00797c70 m_str24;
    String_00797c70 m_str28;
    String_00797c70 m_str2c;
    String_00797c70 m_str30;
    String_00797c70 m_str34;
    String_00797c70 m_str38;
    int m_ai3c[4];
    String_00797c70 m_str4c;
    int m_ai50[5];
    List_00797c70 m_kFirst;            // +0x64
    List_00797c70 m_kSecond;           // +0x74
};

Record_00797c70::~Record_00797c70()
{
}
