// c5d-cflags: -/EHsc
#include <vector>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_0049c350(void* pBlock);
// src: GUESS (confidence: low)
struct StringData_0049c350 {
    int m_iMaxLength;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sLocked;  // src: GUESS (confidence: low)
    short m_sFixed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e5c0]
StringData_0049c350* GetInitData_0049c350();
// src: GUESS (confidence: low)
class Text_0049c350 {
public:
    Text_0049c350() : m_szText((char*)(GetInitData_0049c350() + 1)) {}
    Text_0049c350(const Text_0049c350& kOther) : m_szText((char*)(GetInitData_0049c350() + 1)) { Assign(kOther.GetLength(), kOther.m_szText, 0); }
    ~Text_0049c350() { Release(); }
    int GetLength() const { return GetData()->m_iLength; }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iOffset);
    char* m_szText;  // src: GUESS (confidence: low)
private:
    StringData_0049c350* GetData() const { return (StringData_0049c350*)m_szText - 1; }
    void Release()
    {
        StringData_0049c350* pkData = GetData();
        if (pkData && pkData != GetInitData_0049c350() && pkData->m_sFixed == 0)
            FStringFree_0049c350(pkData);
        GetInitData_0049c350();
    }
};

template <> void std::vector<Text_0049c350>::_Insert_n(const_iterator, size_type, const Text_0049c350&);
template void std::vector<Text_0049c350>::push_back(const Text_0049c350&);
