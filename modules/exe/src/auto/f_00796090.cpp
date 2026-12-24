// c5d-cflags: -/EHsc -/GL
// Clears an object that holds two lists and twelve texts: the lists give their memory back and the texts become empty,
// the last ones first.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00796090();
// src: GUESS (confidence: low)
class String_00796090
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
    __forceinline String_00796090() { m_pszData = (char*)GetInitData_00796090() + 0x0c; }
    // src: GUESS (confidence: low)
    String_00796090(const String_00796090& kOther);
    // src: GUESS (confidence: low)
    __forceinline String_00796090(const char* szText, int iLength)
    {
        m_pszData = (char*)GetInitData_00796090() + 0x0c;
        Assign(iLength, szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_00796090()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00796090() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_00796090() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00796090() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_00796090() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    char* m_pszData;
};
// src: GUESS (confidence: low)
class List_00796090
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~List_00796090()
    {
        if (m_pFirst)
            FStringFree(m_pFirst);
        m_pFirst = 0;
        m_pLast = 0;
        m_pEnd = 0;
    }
    int m_i00;
    void* m_pFirst;
    void* m_pLast;
    void* m_pEnd;
};
// src: GUESS (confidence: low)
class Info_00796090
{
public:
    // src: GUESS (confidence: low) [0x00796090]
    ~Info_00796090();
    int m_ai00[3];
    String_00796090 m_str0c;
    String_00796090 m_str10;
    String_00796090 m_str14;
    String_00796090 m_str18;
    String_00796090 m_str1c;
    String_00796090 m_str20;
    String_00796090 m_str24;
    String_00796090 m_str28;
    String_00796090 m_str2c;
    String_00796090 m_str30;
    String_00796090 m_str34;
    String_00796090 m_str38;
    List_00796090 m_kFirst;          // +0x3c
    List_00796090 m_kSecond;         // +0x4c
};

Info_00796090::~Info_00796090()
{
}
