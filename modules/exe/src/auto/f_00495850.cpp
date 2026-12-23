// c5d-cflags: -/EHsc -/GL
// The game's version text, with " FINAL_RELEASE" added; "UNKNOWN_VERSION" when none is set.

// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0040a6b0]
    ~SaveString_007975e0();

    // src: GUESS (confidence: low)
    SaveString_007975e0(const SaveString_007975e0& kOther)
    {
        m_pText = (char*)GetInitData() + 12;
        Assign(kOther.GetLength(), kOther.m_pText, 0);
    }
    // src: GUESS (confidence: low)
    int GetLength() const { return ((const int*)m_pText)[-2]; }

    char* m_pText;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_pad00[0x68];
    SaveString_007975e0 m_strVersion;  // +0x68, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low) [0x00495850]
SaveString_007975e0 __stdcall GetVersionText_00495850()
{
    SaveString_007975e0 strVersion(g_pEngineOwner_0076c1c0->m_strVersion);
    if (strVersion.GetLength() == 0)
        strVersion.Assign(15, "UNKNOWN_VERSION", 0);
    strVersion.Insert(strVersion.GetLength(), 14, " FINAL_RELEASE", 0);
    return strVersion;
}
