// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_004b9f80();

// src: GUESS (confidence: low)
class String_004b9f80 {
public:
    String_004b9f80(const String_004b9f80& kOther)
    {
        m_szText = (char*)GetInitData_004b9f80() + 12;
        Assign(kOther.GetLength(), kOther.m_szText, 0);
    }
    ~String_004b9f80();
    int GetLength() const { return ((const int*)m_szText)[-2]; }
    String_004b9f80 operator+(const String_004b9f80& kOther) const;
private:
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iFlags);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int iFlags);
    char* m_szText;  // src: GUESS (confidence: low)
};

String_004b9f80 String_004b9f80::operator+(const String_004b9f80& kOther) const
{
    String_004b9f80 strResult(*this);
    strResult.Insert(strResult.GetLength(), kOther.GetLength(), kOther.m_szText, 0);
    return strResult;
}
