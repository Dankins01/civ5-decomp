// c5d-cflags: -/EHsc -/GL
// Loads the sound: from its own file if it has one, else from the file the engine finds for its number. Says so in the
// log when that file cannot be read.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_008849f0();
// src: GUESS (confidence: low)
class String_008849f0
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };

    // src: GUESS (confidence: low)
    __forceinline String_008849f0() { m_pszData = (char*)GetInitData_008849f0() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_008849f0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_008849f0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_008849f0() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_008849f0& strOther) { Assign(strOther.GetLength(), strOther.m_pszData, 0); }

    char* m_pszData;
};
// Room for the characters of a short string.
// src: GUESS (confidence: low)
class StringBuffer_008849f0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    StringBuffer_008849f0(String_008849f0& kString);
    int m_ai[0x43];
};
// Leaves a note that a file is missing.
// src: GUESS (confidence: low) [0x0046e010]
void NoteMissing_008849f0(const char* szFile);
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_008849f0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Engine_008849f0
{
public:
    // src: GUESS (confidence: low) [0x0086d1c0]
    int FindVersion(int iBank, int iSound);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_008849f0* g_pEngine_008849f0;

// src: GUESS (confidence: low)
class Sound_008849f0
{
public:
    // src: GUESS (confidence: low) [0x008849f0]
    bool Load(int iSound, int iVersion, int iFlags);
    // src: GUESS (confidence: low) [0x00884480]
    bool FindFile(int iSound, int iVersion, String_008849f0& strFile);
    // src: GUESS (confidence: low) [0x008846e0]
    bool Read(int iFlags, const String_008849f0& strFile, int iVersion);
    char m_ac00[0x88];
    int m_iBank;              // +0x88
    int m_ai8c[3];
    String_008849f0 m_strFile;  // +0x98
};

bool Sound_008849f0::Load(int iSound, int iVersion, int iFlags)
{
    String_008849f0 strFile;
    StringBuffer_008849f0 kBuffer(strFile);
    if (m_strFile.GetLength() != 0)
    {
        strFile = m_strFile;
    }
    else
    {
        if (iVersion == -2)
            iVersion = g_pEngine_008849f0->FindVersion(m_iBank, iSound);
        else if (iVersion == -1)
            iVersion = 0;
        if (!FindFile(iSound, iVersion, strFile))
            return false;
    }
    if (!Read(iFlags, strFile, iVersion))
    {
        NoteMissing_008849f0(strFile.m_pszData);
        Log_008849f0(1, "ERROR: Could not load audio WAV/MP3/... '%s'", strFile.m_pszData);
        return false;
    }
    return true;
}
