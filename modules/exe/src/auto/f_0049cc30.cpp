// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_0049cc30(void* pBlock);
// src: GUESS (confidence: low)
struct StringData_0049cc30 {
    int m_iMaxLength;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sLocked;  // src: GUESS (confidence: low)
    short m_sFixed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004605d0]
StringData_0049cc30* GetInitData_0049cc30();
// src: GUESS (confidence: low)
class Text_0049cc30 {
public:
    Text_0049cc30() : m_szText((char*)(GetInitData_0049cc30() + 1)) {}
    ~Text_0049cc30() { Release(); }
    int GetLength() const { return GetData()->m_iLength; }
    char* m_szText;  // src: GUESS (confidence: low)
private:
    StringData_0049cc30* GetData() const { return (StringData_0049cc30*)m_szText - 1; }
    void Release()
    {
        StringData_0049cc30* pkData = GetData();
        if (pkData && pkData != GetInitData_0049cc30() && pkData->m_sFixed == 0)
            FStringFree_0049cc30(pkData);
        GetInitData_0049cc30();
    }
};

// src: GUESS (confidence: low)
class Array_0049cc30 {
public:
    Array_0049cc30() : m_uiFirst(0), m_uiSize(0), m_uiMaximum(0)
    {
        Reserve(0);
        m_uiUsed = 0;
    }
    // src: GUESS (confidence: low) [0x0049ba00]
    void Reserve(unsigned int uiSize);
    int m_i00;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
    unsigned int m_uiUsed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Names_0049cc30 {
    // src: GUESS (confidence: low) [0x0049cc30]
    Names_0049cc30();
    Text_0049cc30 m_akNames[2];  // src: GUESS (confidence: low)
    Array_0049cc30 m_kFirst;  // src: GUESS (confidence: low)
    Array_0049cc30 m_kSecond;  // src: GUESS (confidence: low)
};
Names_0049cc30::Names_0049cc30()
{
}
