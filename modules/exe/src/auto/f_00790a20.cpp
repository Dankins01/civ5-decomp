// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Writes how long the audio log has been running as a text, in seconds, minutes and seconds, or hours, minutes and seconds.
// src: GUESS (confidence: low)
class String_00422650;
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_0042d1e0(String_00422650& strTo, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x0047eda0]
double ReadTimer_00790a20(__int64 iStart);
// src: GUESS (confidence: low)
class Log_00792630
{
public:
    // src: GUESS (confidence: low) [0x00790a20]
    void GetTime(String_00422650& strTime);
private:
    int m_ai00[4];  // src: GUESS (confidence: low)
    __int64 m_iStart;  // src: GUESS (confidence: low)
};
void Log_00792630::GetTime(String_00422650& strTime)
{
    const __int64 iStart = m_iStart;
    double fSeconds = ReadTimer_00790a20(iStart);
    const unsigned int uiMinutes = (unsigned int)fSeconds / 60;
    if (uiMinutes == 0)
    {
        Format_0042d1e0(strTime, "%.2f s", fSeconds);
        return;
    }
    fSeconds -= (float)(uiMinutes * 60);
    const unsigned int uiHours = uiMinutes / 60;
    if (uiHours == 0)
        Format_0042d1e0(strTime, "%u m %.2f s", uiMinutes, fSeconds);
    else
        Format_0042d1e0(strTime, "%u h %u m %.2f s", uiHours, uiMinutes % 60, fSeconds);
}
