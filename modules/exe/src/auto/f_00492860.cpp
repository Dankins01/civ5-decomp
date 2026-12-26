// c5d-cflags: -/GL
// Decides how many worker threads to use, from the setting and the number of processors, and starts them.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdlib.h>
// src: GUESS (confidence: low) [0x004927e0]
int GetNumCores_004927e0();
// src: GUESS (confidence: low) [0x00469010]
void StartWorkers_00469010(unsigned int uiThreads, unsigned int uiStackSize);
// src: GUESS (confidence: low)
class Application_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x00492860]
    int StartWorkers_00492860();
    // src: GUESS (confidence: low)
    char m_ac000[0x708];
    // src: GUESS (confidence: low)
    unsigned int m_uiThreads;
};

// src: GUESS (confidence: low) [0x00492860]
int Application_0049ce50::StartWorkers_00492860()
{
    SYSTEM_INFO kInfo;
    GetSystemInfo(&kInfo);
    unsigned int uiCores = GetNumCores_004927e0();
    m_uiThreads = __min(m_uiThreads, 16);
    if (uiCores == 1)
        m_uiThreads = __min(m_uiThreads, kInfo.dwNumberOfProcessors);
    else
        m_uiThreads = __min(m_uiThreads, uiCores);
    m_uiThreads = __max(m_uiThreads, 1);
    StartWorkers_00469010(m_uiThreads, 0x10000);
    return 1;
}
