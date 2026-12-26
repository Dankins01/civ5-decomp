// c5d-cflags: -/EHsc -/GL
// Writes the profiler's figures into a new file, as a table for a spreadsheet or for a wiki.
class FStringA
{
public:
    // src: GUESS (confidence: medium) [0x004218f0]
    FStringA(const char* szText);

    struct Header
    {
        int m_iCapacity;  // src: GUESS (confidence: low)
        int m_iLength;  // src: GUESS (confidence: low)
        short m_sField08;  // src: GUESS (confidence: low)
        short m_sNoFree;  // src: GUESS (confidence: low)
    };

    char* m_pszData;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    __forceinline SaveString_007975e0(const char* szText) : FStringA(szText) {}
    __forceinline ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }

    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};

class String_0058ba40
{
public:
    // src: GUESS (confidence: low) [0x0058ba40]
    void InsertText(const char* szText, int iAt);
};

// src: GUESS (confidence: low) [0x00793ea0]
void FillInName_00793ea0(SaveString_007975e0& strName, const unsigned int* puiId);

class Host_00834fd0
{
public:
    // src: GUESS (confidence: low) [0x00482860]
    int HasAny() const;
};

class Base_004678b0
{
public:
    // src: GUESS (confidence: low) [0x004678b0]
    void Destroy();
};

class NamedFile_0046aa20 : public Host_00834fd0
{
public:
    // src: GUESS (confidence: low) [0x0046aa20]
    NamedFile_0046aa20(const char* szName, int iMode, unsigned int uiFlags, int iShare);
    __forceinline ~NamedFile_0046aa20() { reinterpret_cast<Base_004678b0*>(this)->Destroy(); }

    bool IsOpen() const { return m_i244 != 0 || (HasAny() & 0xff) != 0; }

    int m_ai00[0x91];
    int m_i244;
    int m_ai248[4];
};

class Profiler_00793730
{
public:
    // src: GUESS (confidence: low) [0x00793730]
    void Report(const char* szFile, int iWhat, int iFormat, int iKind);

private:
    // src: GUESS (confidence: low) [0x00792e90]
    void WriteFrames(NamedFile_0046aa20& kFile, int iWhat, int iFormat);
    // src: GUESS (confidence: low) [0x00793410]
    void WriteSamples(NamedFile_0046aa20& kFile, int iWhat, int iFormat);
};

void Profiler_00793730::Report(const char* szFile, int iWhat, int iFormat, int iKind)
{
    if (szFile)
    {
        SaveString_007975e0 strFile(szFile);
        if (iFormat == 0)
            reinterpret_cast<String_0058ba40&>(strFile).InsertText(".csv", 0x5c);
        else if (iFormat == 1)
            reinterpret_cast<String_0058ba40&>(strFile).InsertText(".wiki", 0x5c);
        FillInName_00793ea0(strFile, 0);
        NamedFile_0046aa20 kFile(strFile.m_pszData, 2, 0, 0);
        if (kFile.IsOpen())
        {
            if (iKind == 0)
                WriteFrames(kFile, iWhat, iFormat);
            else
                WriteSamples(kFile, iWhat, iFormat);
        }
    }
}
