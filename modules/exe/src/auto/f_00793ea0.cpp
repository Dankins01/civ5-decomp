// c5d-cflags: -/EHsc -/GL +/GS-
// Fills in the marks of a file name: the session's name, which is made up from the date and time if
// there is none yet, a number that is given or counts up, and the current frame.
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    __forceinline SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0x0c; }
    __forceinline ~SaveString_007975e0() { Reset(); }
    __forceinline void Reset()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045f8c0]
    void Format(const char* szFormat, ...);
    // src: GUESS (confidence: low) [0x0045f640]
    int Replace(const char* szOld, const char* szNew);
    // src: GUESS (confidence: low) [0x0045f830]
    int Find(const char* szText, int iStart) const;
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
};
// Characters for a short string.
// src: GUESS (confidence: medium)
template <int N> class FStringFixedBufferA
{
public:
    // src: GUESS (confidence: medium) [0x00493e80 for N = 0x20]
    FStringFixedBufferA(SaveString_007975e0& kString);
    int m_iCapacity;
    int m_iLength;
    short m_sField08;
    short m_sNoFree;
    char m_aBuffer[N];
};

// The session's name, empty until it is made up.
// src: GUESS (confidence: low) [0x02c635b8]
extern SaveString_007975e0 g_strSession_02c635b8;
// The next number.
// src: GUESS (confidence: low) [0x02c635b4]
extern unsigned int g_uiNextId_02c635b4;

// src: GUESS (confidence: low)
class DateTime_00794f60
{
public:
    // src: GUESS (confidence: low) [0x0047ee40]
    DateTime_00794f60();
    // src: GUESS (confidence: low) [0x0047ee70]
    ~DateTime_00794f60();
    // src: GUESS (confidence: low) [0x0047ef10]
    bool SetToCurrentLocal();
    int m_i00;
    unsigned short m_usYear;
    unsigned short m_usMonth;
    unsigned short m_usDay;
    unsigned short m_usHour;
    unsigned short m_usMinute;
    unsigned short m_usSecond;
    unsigned short m_usMilliseconds;
    unsigned short m_usDayOfWeek;
};
// src: GUESS (confidence: low)
class Automation_00794f60
{
public:
    int m_ai00[15];
    unsigned int m_uiFrame;  // +0x3c
};
// src: GUESS (confidence: low) [0x02c635b0]
extern Automation_00794f60* g_pAutomation_02c635b0;

// The program keeps second copies of two of the strings.
// src: EXE [0x009a5f84]
extern const char g_szId_009a5f84[];
// src: EXE [0x009a5f8c]
extern const char g_szNumber_009a5f8c[];

// src: GUESS (confidence: low) [0x00793ea0]
void FillInName_00793ea0(SaveString_007975e0& strName, const unsigned int* puiId)
{
    if (g_strSession_02c635b8.GetLength() == 0)
    {
        DateTime_00794f60 kNow;
        kNow.SetToCurrentLocal();
        g_strSession_02c635b8.Format("Automation_%04d%02d%02d%02d%02d%02d", kNow.m_usYear, kNow.m_usMonth, kNow.m_usDay,
                                     kNow.m_usHour, kNow.m_usMinute, kNow.m_usSecond);
    }
    strName.Replace("$(Automation)", g_strSession_02c635b8.m_pszData);
    SaveString_007975e0 strNumber;
    FStringFixedBufferA<0x20> kBuffer(strNumber);
    if (strName.Find("$(ID)", 0) >= 0)
    {
        strNumber.Format("%04u", puiId ? *puiId : g_uiNextId_02c635b4++);
        strName.Replace(g_szId_009a5f84, strNumber.m_pszData);
    }
    strNumber.Format(g_szNumber_009a5f8c, g_pAutomation_02c635b0->m_uiFrame);
    strName.Replace("$(FrameNumber)", strNumber.m_pszData);
}
