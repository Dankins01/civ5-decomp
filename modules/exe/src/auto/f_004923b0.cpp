// c5d-cflags: +/GS-
// Reads the machine's BIOS version from the registry and its CPU brand string; neither result is
// kept (whatever used them is not in this build).
#include <windows.h>

// Fills a 48-byte buffer with the CPU brand string (cpuid 0x80000002..0x80000004), or a fixed
// string when cpuid is not available.
// src: GUESS (confidence: low) [0x00467700]
void GetCPUBrandString_00467700(char* szBrand);

// src: GUESS (confidence: low)
class SystemInfo_004923b0
{
public:
    // src: GUESS (confidence: low) [0x004923b0]
    void QueryHardware();
};

void SystemInfo_004923b0::QueryHardware()
{
    HKEY hKey;
    DWORD dwSize = 0x50;
    char szBrand[0x30];
    char szBios[0x50];
    RegOpenKeyExA(HKEY_LOCAL_MACHINE, "HARDWARE\\DESCRIPTION\\System", 0, KEY_QUERY_VALUE, &hKey);
    RegQueryValueExA(hKey, "SystemBiosVersion", NULL, NULL, (LPBYTE)szBios, &dwSize);
    RegCloseKey(hKey);
    GetCPUBrandString_00467700(szBrand);
}
