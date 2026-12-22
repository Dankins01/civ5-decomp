// c5d-cflags: -/EHsc -/GL
// Constructs the automation manager; the first one names the session after the current date and time.
#include "FStringA.h"

// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: low) [0x0045f8c0]
    void Format(const char* szFormat, ...);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
};
// The session's name, empty until it is made up.
// src: GUESS (confidence: low) [0x02c635b8]
extern SaveString_007975e0 g_strSession_02c635b8;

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
    unsigned short m_usYear;          // src: GUESS (confidence: low)
    unsigned short m_usMonth;         // src: GUESS (confidence: low)
    unsigned short m_usDay;           // src: GUESS (confidence: low)
    unsigned short m_usHour;          // src: GUESS (confidence: low)
    unsigned short m_usMinute;        // src: GUESS (confidence: low)
    unsigned short m_usSecond;        // src: GUESS (confidence: low)
    unsigned short m_usMilliseconds;  // src: GUESS (confidence: low)
    unsigned short m_usDayOfWeek;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Set_00794f60
{
public:
    // src: GUESS (confidence: low)
    __forceinline Set_00794f60() { Init(); }
    // src: GUESS (confidence: low) [0x00793db0]
    void Init();
    int m_ai00[3];
};
// src: GUESS (confidence: low)
class List_00794f60
{
public:
    // src: GUESS (confidence: low) [0x00793ab0]
    List_00794f60();
    int m_i00;
};
// src: GUESS (confidence: low)
class Automation_00794f60
{
public:
    // src: GUESS (confidence: low) [0x00794f60]
    Automation_00794f60();
    // src: GUESS (confidence: low) [0x00794c10]
    void Start();
    int m_i00;             // src: GUESS (confidence: low)
    int m_i04;             // src: GUESS (confidence: low)
    Set_00794f60 m_kSet;   // +0x08, src: GUESS (confidence: low)
    int m_i14;             // src: GUESS (confidence: low)
    List_00794f60 m_kList; // +0x18, src: GUESS (confidence: low)
};

Automation_00794f60::Automation_00794f60() : m_i00(0x80), m_i04(0), m_i14(0)
{
    if (g_strSession_02c635b8.GetLength() == 0)
    {
        DateTime_00794f60 kNow;
        kNow.SetToCurrentLocal();
        g_strSession_02c635b8.Format("Automation_%04d%02d%02d%02d%02d%02d", kNow.m_usYear, kNow.m_usMonth, kNow.m_usDay,
                                     kNow.m_usHour, kNow.m_usMinute, kNow.m_usSecond);
    }
    Start();
}
