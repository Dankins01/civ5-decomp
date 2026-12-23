// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_00493f80(void* pBlock);
// src: GUESS (confidence: low)
struct StringData_00493f80 {
    int m_iMaxLength;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sLocked;  // src: GUESS (confidence: low)
    short m_sFixed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004605d0]
StringData_00493f80* GetInitData_00493f80();
// src: GUESS (confidence: low)
class Text_00493f80 {
public:
    Text_00493f80() : m_szText((char*)(GetInitData_00493f80() + 1)) {}
    ~Text_00493f80() { Release(); }
    int GetLength() const { return GetData()->m_iLength; }
    char* m_szText;  // src: GUESS (confidence: low)
private:
    StringData_00493f80* GetData() const { return (StringData_00493f80*)m_szText - 1; }
    void Release()
    {
        StringData_00493f80* pkData = GetData();
        if (pkData && pkData != GetInitData_00493f80() && pkData->m_sFixed == 0)
            FStringFree_00493f80(pkData);
        m_szText = (char*)(GetInitData_00493f80() + 1);
    }
};

// src: GUESS (confidence: low)
struct Names_00493f80 {
    // src: GUESS (confidence: low) [0x00493f80]
    ~Names_00493f80();
    Text_00493f80 m_akNames[2];  // src: GUESS (confidence: low)
};
Names_00493f80::~Names_00493f80()
{
}
