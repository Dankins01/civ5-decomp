// Sets a date-time to the current local time.
#include <windows.h>

// src: GUESS (confidence: low)
class DateTime_0047ef10
{
public:
    // src: GUESS (confidence: low)
    void Clear()
    {
        m_usYear = 0;
        m_usMonth = 0;
        m_usDay = 0;
        m_usHour = 0;
        m_usMinute = 0;
        m_usSecond = 0;
        m_usMilliseconds = 0;
        m_usDayOfWeek = 0;
    }

    // src: GUESS (confidence: low) [0x0047ef10]
    bool SetToCurrentLocal();

    int m_i00;
    // src: GUESS (confidence: low)
    unsigned short m_usYear;        // +0x4
    // src: GUESS (confidence: low)
    unsigned short m_usMonth;       // +0x6
    // src: GUESS (confidence: low)
    unsigned short m_usDay;         // +0x8
    // src: GUESS (confidence: low)
    unsigned short m_usHour;        // +0xa
    // src: GUESS (confidence: low)
    unsigned short m_usMinute;      // +0xc
    // src: GUESS (confidence: low)
    unsigned short m_usSecond;      // +0xe
    // src: GUESS (confidence: low)
    unsigned short m_usMilliseconds;    // +0x10
    // src: GUESS (confidence: low)
    unsigned short m_usDayOfWeek;   // +0x12
};

bool DateTime_0047ef10::SetToCurrentLocal()
{
    Clear();
    SYSTEMTIME kTime;
    GetLocalTime(&kTime);
    m_usYear = kTime.wYear;
    m_usMonth = kTime.wMonth;
    m_usDay = kTime.wDay;
    m_usHour = kTime.wHour;
    m_usMinute = kTime.wMinute;
    m_usSecond = kTime.wSecond;
    m_usMilliseconds = kTime.wMilliseconds;
    m_usDayOfWeek = kTime.wDayOfWeek;
    return true;
}
