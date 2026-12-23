// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_008845b0(void* pBlock);
// src: GUESS (confidence: low)
struct StringData_008845b0 {
    int m_iMaxLength;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sLocked;  // src: GUESS (confidence: low)
    short m_sFixed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e5c0]
StringData_008845b0* GetInitData_008845b0();
// src: GUESS (confidence: low)
class Text_008845b0 {
public:
    Text_008845b0() : m_szText((char*)(GetInitData_008845b0() + 1)) {}
    Text_008845b0(const Text_008845b0& kOther) : m_szText((char*)(GetInitData_008845b0() + 1)) { Assign(kOther.GetLength(), kOther.m_szText, 0); }
    ~Text_008845b0() { Release(); }
    int GetLength() const { return GetData()->m_iLength; }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iOffset);
    char* m_szText;  // src: GUESS (confidence: low)
    void Reset()
    {
        StringData_008845b0* pkData = GetData();
        if (pkData && pkData != GetInitData_008845b0() && pkData->m_sFixed == 0)
            FStringFree_008845b0(pkData);
        m_szText = 0;
        m_szText = (char*)(GetInitData_008845b0() + 1);
    }
private:
    StringData_008845b0* GetData() const { return (StringData_008845b0*)m_szText - 1; }
    void Release()
    {
        StringData_008845b0* pkData = GetData();
        if (pkData && pkData != GetInitData_008845b0() && pkData->m_sFixed == 0)
            FStringFree_008845b0(pkData);
        GetInitData_008845b0();
    }
};

// src: GUESS (confidence: low)
class Part_008845b0 {
public:
    // src: GUESS (confidence: low) [0x0086ccd0]
    void Clear();
    int m_ai00[37];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sound_008845b0 {
public:
    void Unload();
private:
    // src: GUESS (confidence: low) [0x008842b0]
    void Stop();
    int m_i00;  // src: GUESS (confidence: low)
    Part_008845b0 m_kPart;  // src: GUESS (confidence: low)
    Text_008845b0 m_kName;  // src: GUESS (confidence: low)
    bool m_b9C;  // src: GUESS (confidence: low)
    int m_iA0;  // src: GUESS (confidence: low)
    bool m_bA4;  // src: GUESS (confidence: low)
    int m_iA8;  // src: GUESS (confidence: low)
    int m_iAC;  // src: GUESS (confidence: low)
    int m_iB0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x008845b0]
void Sound_008845b0::Unload()
{
    Stop();
    m_kPart.Clear();
    m_b9C = false;
    m_bA4 = false;
    m_iA8 = 0;
    m_iB0 = -1;
    m_iAC = 0;
    m_kName.Reset();
}
