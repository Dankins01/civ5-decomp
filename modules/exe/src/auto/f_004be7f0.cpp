// c5d-cflags: -/EHsc -/GL
// Adds a line of red text to the messages on the screen, which keep the last five.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// These two texts, "\n" and "[NEWLINE]", are in the program several times.
// src: GUESS (confidence: low) [0x0094c280]
extern const char g_szLineBreak_0094c280[];
// src: GUESS (confidence: low) [0x0094c274]
extern const char g_szNewLine_0094c274[];

// src: GUESS (confidence: low)
class String_004be7f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_004be7f0() { Reset(); }
    // src: GUESS (confidence: low)
    __forceinline String_004be7f0(const char* szText, int iLength)
    {
        Reset();
        Assign(iLength, szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline String_004be7f0(const String_004be7f0& kOther)
    {
        Reset();
        Assign(kOther.GetLength(), kOther.m_szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_004be7f0()
    {
        void* pBlock = m_szText - 12;
        if (pBlock != 0 && pBlock != GetInitData() && ((short*)pBlock)[5] == 0)
            FStringFree(pBlock);
        m_szText = 0;
        Reset();
    }
    // src: GUESS (confidence: low)
    __forceinline void Reset() { m_szText = (char*)GetInitData() + 12; }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const int*)m_szText)[-2]; }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045f640]
    int Replace(const char* szOld, const char* szNew);
    // src: GUESS (confidence: low)
    __forceinline void Set(const String_004be7f0& kOther) { Assign(kOther.GetLength(), kOther.m_szText, 0); }
    char* m_szText;
};
// src: GUESS (confidence: low)
__forceinline String_004be7f0 Join_004be7f0(const String_004be7f0& kFirst, const String_004be7f0& kSecond)
{
    String_004be7f0 kBoth(kFirst);
    kBoth.Insert(kBoth.GetLength(), kSecond.GetLength(), kSecond.m_szText, 0);
    return kBoth;
}
// src: GUESS (confidence: low)
struct Line_004be7f0
{
    // src: GUESS (confidence: low)
    __forceinline Line_004be7f0(const String_004be7f0& strText, float fAge) : m_strText(strText), m_fAge(fAge) {}
    String_004be7f0 m_strText;
    float m_fAge;
};
// src: GUESS (confidence: low)
class Lines_004be7f0
{
public:
    // src: GUESS (confidence: low) [0x004bdd70]
    void push_back(const Line_004be7f0& kLine);
    // src: GUESS (confidence: low) [0x004bcfc0]
    void pop_front();
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_uiSize; }
    int m_ai00[7];
    unsigned int m_uiSize;          // +0x1c
};
// src: GUESS (confidence: low)
class Screen_004be7f0
{
public:
    // src: GUESS (confidence: low)
    virtual void Show();
    int m_ai04[3];
};
// src: GUESS (confidence: low)
class Listener_004be7f0
{
public:
    // src: GUESS (confidence: low)
    virtual void OnMessage(const String_004be7f0& strText);
};
// src: GUESS (confidence: low)
class Messages_004be7f0 : public Screen_004be7f0, public Listener_004be7f0
{
public:
    // src: GUESS (confidence: low) [0x00004be7f0]
    virtual void OnMessage(const String_004be7f0& strText);
    // src: GUESS (confidence: low) [0x004bcdd0]
    void ShowLines();

    char m_ac14[0xb88];
    Lines_004be7f0 m_kLines;       // +0xb9c
};

void Messages_004be7f0::OnMessage(const String_004be7f0& strText)
{
    String_004be7f0 strLine("[COLOR0:255:0:0:255]", 20);
    strLine.Set(Join_004be7f0(strLine, strText));
    strLine.Replace(g_szLineBreak_0094c280, g_szNewLine_0094c274);
    {
        Line_004be7f0 kLine(strLine, 0.0f);
        m_kLines.push_back(kLine);
    }
    if (m_kLines.size() > 5)
        m_kLines.pop_front();
    ShowLines();
}
