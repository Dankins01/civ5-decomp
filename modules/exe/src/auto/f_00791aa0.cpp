// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_00791aa0(void* pBlock);
// src: GUESS (confidence: low)
struct StringData_00791aa0 {
    int m_iMaxLength;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sLocked;  // src: GUESS (confidence: low)
    short m_sFixed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e5c0]
StringData_00791aa0* GetInitData_00791aa0();
// src: GUESS (confidence: low)
class Text_00791aa0 {
public:
    Text_00791aa0() : m_szText((char*)(GetInitData_00791aa0() + 1)) {}
    Text_00791aa0(const Text_00791aa0& kOther) : m_szText((char*)(GetInitData_00791aa0() + 1)) { Assign(kOther.GetLength(), kOther.m_szText, 0); }
    ~Text_00791aa0() { Release(); }
    int GetLength() const { return GetData()->m_iLength; }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iOffset);
    char* m_szText;  // src: GUESS (confidence: low)
private:
    StringData_00791aa0* GetData() const { return (StringData_00791aa0*)m_szText - 1; }
    void Release()
    {
        StringData_00791aa0* pkData = GetData();
        if (pkData && pkData != GetInitData_00791aa0() && pkData->m_sFixed == 0)
            FStringFree_00791aa0(pkData);
        m_szText = 0;
        m_szText = (char*)(GetInitData_00791aa0() + 1);
    }
};

// src: GUESS (confidence: low)
class Stream_00791aa0 {
public:
    // src: GUESS (confidence: low) [0x00791430]
    void Write(int* piState, Text_00791aa0 kText);
};
// src: GUESS (confidence: low)
class Writer_00791aa0 {
public:
    Writer_00791aa0& Add(Text_00791aa0 kText);
private:
    Stream_00791aa0* m_pkStream;  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00791aa0]
Writer_00791aa0& Writer_00791aa0::Add(Text_00791aa0 kText)
{
    m_pkStream->Write(&m_iState, kText);
    return *this;
}
