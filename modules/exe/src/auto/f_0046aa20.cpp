// c5d-cflags: -/EHsc -/GL
// Constructor of a file that is opened by its narrow name, if it is given one.
// The shared empty strings' characters.
// src: GUESS (confidence: low) [0x060274c8]
extern char g_empty_00435a30;
// src: GUESS (confidence: low) [0x060274d8]
extern wchar_t g_wszEmpty_00489900[];

// src: GUESS (confidence: low)
class StringBase_0046cc20
{
public:
    // src: GUESS (confidence: low)
    __forceinline StringBase_0046cc20() { m_pText = g_wszEmpty_00489900; }
    wchar_t* m_pText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Text_0046aa20
{
    // src: GUESS (confidence: low)
    __forceinline Text_0046aa20() { m_pText = &g_empty_00435a30; }
    char* m_pText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_0046cc20
{
public:
    // src: GUESS (confidence: low) [0x00464ce0]
    FixedBuffer_0046cc20(StringBase_0046cc20& kString);
private:
    int m_ai0[0x88];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class File_0046cc20
{
public:
    // src: GUESS (confidence: low)
    __forceinline File_0046cc20() : m_kBuffer(m_kName)
    {
        m_iHandle = 0;
        m_iC = 0;
        m_i238 = 0;
        m_i23c = 0;
        m_i234 = 0;
    }
    // src: GUESS (confidence: low)
    virtual ~File_0046cc20();
protected:
    int m_i4;                        // src: GUESS (confidence: low)
    int m_iHandle;                   // src: GUESS (confidence: low)
    int m_iC;                        // src: GUESS (confidence: low)
    StringBase_0046cc20 m_kName;     // src: GUESS (confidence: low)
    FixedBuffer_0046cc20 m_kBuffer;  // src: GUESS (confidence: low)
    int m_i234;                      // src: GUESS (confidence: low)
    int m_i238;                      // src: GUESS (confidence: low)
    int m_i23c;                      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NamedFile_0046aa20 : public File_0046cc20
{
public:
    // src: GUESS (confidence: low) [0x0046aa20]
    NamedFile_0046aa20(const char* szName, int iMode, unsigned int uiFlags, int iShare);
    // src: GUESS (confidence: low)
    virtual ~NamedFile_0046aa20();
private:
    // src: GUESS (confidence: low) [0x004834c0]
    bool Open_004834c0(const char* szName, int iMode, unsigned int uiFlags, int iShare);
    int m_iUseCache;            // src: GUESS (confidence: low)
    int m_i244;                 // src: GUESS (confidence: low)
    Text_0046aa20 m_strName;    // src: GUESS (confidence: low)
    StringBase_0046cc20 m_strPath;  // src: GUESS (confidence: low)
    int m_i250;                 // src: GUESS (confidence: low)
    int m_i254;                 // src: GUESS (confidence: low)
};

NamedFile_0046aa20::NamedFile_0046aa20(const char* szName, int iMode, unsigned int uiFlags, int iShare)
{
    m_iUseCache = (uiFlags >> 5) & 1;
    m_i244 = 0;
    m_i250 = 0;
    m_i254 = 0;
    if (szName && *szName)
        Open_004834c0(szName, iMode, uiFlags, iShare);
}
