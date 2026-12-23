// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_005f3da0(void* pBlock);
// src: GUESS (confidence: low)
struct StringData_005f3da0 {
    int m_iMaxLength;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sLocked;  // src: GUESS (confidence: low)
    short m_sFixed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e5c0]
StringData_005f3da0* GetInitData_005f3da0();
// src: GUESS (confidence: low)
class Text_005f3da0 {
public:
    Text_005f3da0() : m_szText((char*)(GetInitData_005f3da0() + 1)) {}
    Text_005f3da0(const Text_005f3da0& kOther) : m_szText((char*)(GetInitData_005f3da0() + 1)) { Assign(kOther.GetLength(), kOther.m_szText, 0); }
    ~Text_005f3da0() { Release(); }
    int GetLength() const { return GetData()->m_iLength; }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iOffset);
    Text_005f3da0& operator=(const Text_005f3da0& kOther)
    {
        Assign(kOther.GetLength(), kOther.m_szText, 0);
        return *this;
    }
    char* m_szText;  // src: GUESS (confidence: low)
private:
    StringData_005f3da0* GetData() const { return (StringData_005f3da0*)m_szText - 1; }
    void Release()
    {
        StringData_005f3da0* pkData = GetData();
        if (pkData && pkData != GetInitData_005f3da0() && pkData->m_sFixed == 0)
            FStringFree_005f3da0(pkData);
        m_szText = 0;
        GetInitData_005f3da0();
    }
};

// src: GUESS (confidence: low)
class Name_005f3da0 : public Text_005f3da0 {
public:
    // src: GUESS (confidence: low) [0x004218f0]
    Name_005f3da0(const char* szText);
};
// src: GUESS (confidence: low)
class Table_005f3da0 {
public:
    // src: GUESS (confidence: low) [0x005f3bd0]
    Text_005f3da0& operator[](const int& iKey);
};
// src: GUESS (confidence: low) [0x02896580]
extern Table_005f3da0 g_kTable_005f3da0;
// src: GUESS (confidence: low) [0x005f3da0]
void SetText_005f3da0(int iKey, const char* szText)
{
    if (szText)
        g_kTable_005f3da0[iKey] = Name_005f3da0(szText);
}
