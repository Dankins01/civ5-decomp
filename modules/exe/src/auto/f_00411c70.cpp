// c5d-cflags: -/EHsc +/Oy-
// Writes what happened while a mod was installed to the log of the mod installer, and what the system says about it.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// src: GUESS (confidence: low)
class LogFile_0042f320
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Log(const char* szFormat, ...);
    // src: GUESS (confidence: low)
    virtual void Msg(const char* szFormat, ...);
    // src: GUESS (confidence: low)
    virtual void Error(const char* szFormat, ...);
};
// src: GUESS (confidence: low)
class LogFileMgr_0042f320
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual LogFile_0042f320* GetLog(const char* szName, int iFlags, int iUnknown);
};
// src: GUESS (confidence: low) [0x00468360]
LogFileMgr_0042f320* GetLogFileMgr_0042f320();

// src: GUESS (confidence: low) [0x00411c70]
void LogInstall_00411c70(void* pUnused, int iMessage, const char* szText, int iError)
{
    LogFile_0042f320* pLog = GetLogFileMgr_0042f320()->GetLog("ModInstaller.log", 0, 0);
    switch (iMessage)
    {
    case -4:
        pLog->Msg("%s", szText);
        break;
    case -3:
        pLog->Msg("Mod is already installed. (%s)", szText);
        break;
    case -2:
        pLog->Msg("Could not find any mods in archive. (%s)", szText);
        break;
    case -1:
        pLog->Error("Cannot delete archive. (%s)", szText);
        break;
    case 1:
        pLog->Error("Cannot open Mods Database. (%s)", szText);
        break;
    case 2:
        pLog->Error("Cannot create temp folder. (%s)", szText);
        break;
    case 3:
        pLog->Error("Cannot find location to temp folder.");
        break;
    case 4:
        pLog->Error("Cannot allocate memory. (%i bytes)", *(const int*)szText);
        break;
    case 5:
        pLog->Error("Cannot create directory.\n%s", szText);
        break;
    case 6:
        pLog->Error("Cannot create file. (%s)", szText);
        break;
    case 7:
        pLog->Error("Cannot close file. (%s)", szText);
        break;
    case 8:
        pLog->Error("Cannot copy file. %s", szText);
        break;
    case 9:
        pLog->Error("Cannot decode folder.");
        break;
    case 10:
        pLog->Error("Cannot open archive. (%s)", szText);
        break;
    case 11:
        pLog->Error("Cannot open file. (%s)", szText);
        break;
    case 12:
        pLog->Error("Cannot write to file. (%s)", szText);
        break;
    case 13:
        pLog->Error("Failed to query Mods Database.");
        break;
    case 14:
        pLog->Error("There was an error installing the mod. (%s)", szText);
        break;
    case 15:
        pLog->Error("Invalid file path specified. (%s)", szText);
        break;
    case 16:
        pLog->Error("There was an md5 mismatch on one of the included files. (%s)", szText);
        break;
    case 17:
        pLog->Error("There was an error trying to remove files. (%s)", szText);
        break;
    }
    if (iError)
    {
        char* szError;
        FormatMessageA(FORMAT_MESSAGE_ALLOCATE_BUFFER | FORMAT_MESSAGE_IGNORE_INSERTS | FORMAT_MESSAGE_FROM_SYSTEM, 0,
                       iError, 0, (char*)&szError, 0, 0);
        pLog->Error(szError);
        LocalFree(szError);
    }
}
