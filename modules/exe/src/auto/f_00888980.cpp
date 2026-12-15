// Opens Miles' capture filter on a driver, writing to the given file; 0 when unavailable.
#include <string.h>

extern "C" __declspec(dllimport) int __stdcall AIL_find_filter(const char* szName, unsigned int* phFilter);
extern "C" __declspec(dllimport) int __stdcall AIL_filter_property(unsigned int hFilter, const char* szName, void* pBefore, const void* pValue, void* pAfter);
extern "C" __declspec(dllimport) unsigned int __stdcall AIL_open_filter(unsigned int hFilter, void* hDriver);

// src: GUESS (confidence: low) [0x009d437c]
extern const char g_szEnabled_00888980[] = "Enabled";

// src: GUESS (confidence: low) [0x00888980]
unsigned int OpenCaptureFilter_00888980(void* hDriver, const char* szFileName)
{
    unsigned int hFilter;
    if (!AIL_find_filter("Capture Filter", &hFilter))
        return 0;
    if (szFileName == 0 || strlen(szFileName) == 0)
        return 0;
    AIL_filter_property(hFilter, "Filename", 0, szFileName, 0);
    unsigned int hOpened = AIL_open_filter(hFilter, hDriver);
    char bEnabled = 1;
    AIL_filter_property(hFilter, g_szEnabled_00888980, 0, &bEnabled, 0);
    return hOpened;
}
