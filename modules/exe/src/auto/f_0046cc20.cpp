// c5d-cflags: -/EHsc
class String_0046cc20;
// src: GUESS (confidence: low) [0x060274d8]
extern double g_kEmpty_0046cc20;
// src: GUESS (confidence: low)
class StringBase_0046cc20 {
public:
    StringBase_0046cc20() { m_pText = &g_kEmpty_0046cc20; }
    void* m_pText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_0046cc20 {
public:
    // src: GUESS (confidence: low) [0x00464ce0]
    FixedBuffer_0046cc20(StringBase_0046cc20& kString);
private:
    int m_ai0[70];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class File_0046cc20 {
public:
    // src: GUESS (confidence: low) [0x0046cc20]
    File_0046cc20(const wchar_t* szName, int iMode, int iShare, int iFlags);
    virtual ~File_0046cc20();
private:
    // src: GUESS (confidence: low) [0x0046ccc0]
    bool Open(const wchar_t* szName, int iMode, int iShare, int iFlags);
    int m_i4;  // src: GUESS (confidence: low)
    int m_iHandle;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    StringBase_0046cc20 m_kName;  // src: GUESS (confidence: low)
    FixedBuffer_0046cc20 m_kBuffer;  // src: GUESS (confidence: low)
};

File_0046cc20::File_0046cc20(const wchar_t* szName, int iMode, int iShare, int iFlags) : m_kBuffer(m_kName)
{
    m_iHandle = 0;
    m_iC = 0;
    if (szName)
        Open(szName, iMode, iShare, iFlags);
}
