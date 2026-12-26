// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Starts to measure how long something takes. Its name is indented by one tab for each measurement that runs already.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <string.h>
// src: GUESS (confidence: low)
class Registry_004d7080
{
public:
    // src: GUESS (confidence: low) [0x004692b0]
    int* Find(char* pcFound);
};
// src: GUESS (confidence: low) [0x00b54ee4]
extern Registry_004d7080 g_kRegistry_004d7080;
// src: GUESS (confidence: low) [0x00b54ed8]
extern LARGE_INTEGER g_kFrequency_004d6fc0;
// src: GUESS (confidence: low) [0x00b54ee0]
extern bool g_bFrequency_004d6fc0;
// src: GUESS (confidence: low)
struct Timer_004d6fc0
{
    // src: GUESS (confidence: low) [0x004d6fc0]
    Timer_004d6fc0(const char* szName, int iLog);
    char m_acName[0x100];  // src: GUESS (confidence: low)
    int m_iLog;  // src: GUESS (confidence: low)
    double m_dTime;  // src: GUESS (confidence: low)
    bool m_bRuns;  // src: GUESS (confidence: low)
    LARGE_INTEGER m_kStart;  // src: GUESS (confidence: low)
};

Timer_004d6fc0::Timer_004d6fc0(const char* szName, int iLog)
{
    m_iLog = iLog;
    m_dTime = 0.0;
    char cFound = 0;
    int* piCount = g_kRegistry_004d7080.Find(&cFound);
    if (!cFound)
        *piCount = 0;
    else
        ++*piCount;
    memset(m_acName, 0, 0x100);
    for (int i = 0; i < *piCount; ++i)
        strcat_s(m_acName, 0x100, "\t");
    strcat_s(m_acName, 0x100, szName);
    if (!g_bFrequency_004d6fc0)
    {
        QueryPerformanceFrequency(&g_kFrequency_004d6fc0);
        g_bFrequency_004d6fc0 = true;
    }
    QueryPerformanceCounter(&m_kStart);
    m_bRuns = true;
}
