// src: GUESS (confidence: low)
struct StringData_007b7460 {
    void* m_pManager;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    int m_iMaxLength;  // src: GUESS (confidence: low)
    int m_iReferences;  // src: GUESS (confidence: low)
    bool IsShared() const { return m_iReferences > 1; }
};

// src: GUESS (confidence: low)
class String_007b7460 {
public:
    void PrepareWrite2(int iLength);
private:
    // src: GUESS (confidence: low) [0x007b7300]
    void Fork(int iLength);
    // src: GUESS (confidence: low) [0x007b7380]
    void Reallocate(int iLength);
    StringData_007b7460* GetData() const { return (StringData_007b7460*)m_wszText - 1; }
    wchar_t* m_wszText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007b7460]
void String_007b7460::PrepareWrite2(int iLength)
{
    StringData_007b7460* pkOld = GetData();
    if (pkOld->m_iLength > iLength)
        iLength = pkOld->m_iLength;
    if (pkOld->IsShared())
        Fork(iLength);
    else if (pkOld->m_iMaxLength < iLength)
    {
        int iNew = pkOld->m_iMaxLength;
        if (iNew > 1024)
            iNew += 1024;
        else
            iNew *= 2;
        if (iNew < iLength)
            iNew = iLength;
        Reallocate(iNew);
    }
}
