// c5d-cflags: -/EHsc -/GL +/GS-
// Fills in the macros of a shader script and returns the checksum of the result.

// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* pData, unsigned int uiSize, unsigned int uiSeed) const;
};

// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;

// What the game's string class keeps in front of the text.
// src: GUESS (confidence: low)
struct StringData_006261c0
{
    int m_iSize;
    int m_iLength;
    short m_sReferences;
    short m_sNoFree;

    char* Text() { return (char*)(this + 1); }
};

// src: GUESS (confidence: low)
class String_006261c0
{
public:
    String_006261c0() { m_szText = GetInitData()->Text(); }
    ~String_006261c0() { Release(); }

    // src: GUESS (confidence: low) [0x00422de0]
    String_006261c0& operator=(const char* szText);
    // src: GUESS (confidence: low) [0x0045f640]
    unsigned int Replace(const char* szOld, const char* szNew);

    const char* c_str() const { return m_szText; }
    int Length() const { return ((const StringData_006261c0*)m_szText - 1)->m_iLength; }

private:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static StringData_006261c0* GetInitData();
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();

    char* m_szText;
};

// Room for 255 characters that a string uses before it allocates any.
// src: GUESS (confidence: low)
class StringBuffer_006261c0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    StringBuffer_006261c0(String_006261c0& strOwner);

private:
    StringData_006261c0 m_kData;
    char m_acText[0x100];
};

// src: GUESS (confidence: low)
class Effects_006261c0
{
public:
    unsigned int HashScript(const char* szScript, const char** aszMacros, const char** aszValues, int iCount, unsigned int uiDefault);
};

// The hash that is passed in comes back when there is nothing to replace.
// src: GUESS (confidence: low) [0x006261c0]
unsigned int Effects_006261c0::HashScript(const char* szScript, const char** aszMacros, const char** aszValues, int iCount, unsigned int uiDefault)
{
    if (aszMacros && aszValues && iCount > 0)
    {
        if (szScript)
        {
            String_006261c0 strScript;
            StringBuffer_006261c0 kBuffer(strScript);
            strScript = szScript;

            do
            {
                --iCount;
                strScript.Replace(*aszMacros, *aszValues);
                ++aszMacros;
                ++aszValues;
            } while (iCount);

            uiDefault = g_kCrc32_00b48858.Update((const unsigned char*)strScript.c_str(), strScript.Length(), 0xffffffff);
        }
    }
    return uiDefault;
}
