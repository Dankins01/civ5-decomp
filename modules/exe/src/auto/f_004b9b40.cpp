#include <windows.h>
#include <stdio.h>

// src: GUESS (confidence: low)
class Path_004b9b40
{
public:
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* GetText();
};

// src: GUESS (confidence: low)
class Benchmark_004b9b40
{
public:
    // src: GUESS (confidence: low) [0x004b9b40]
    void OpenLog(Path_004b9b40* pPath, bool bAppend, bool bLoads);

private:
    unsigned char m_pad000[0x3e8];
    FILE* m_pLog;  // src: GUESS (confidence: low)
};

// Opens the benchmark's CSV file, writing the column names when the file is new.
void Benchmark_004b9b40::OpenLog(Path_004b9b40* pPath, bool bAppend, bool bLoads)
{
    bool bExists = GetFileAttributesW(pPath->GetText()) != INVALID_FILE_ATTRIBUTES;
    const wchar_t* szMode = bAppend ? L"a" : L"w";
    FILE* pLog = _wfopen(pPath->GetText(), szMode);
    if (!pLog)
    {
        MessageBoxA(0, "Unable to open benchmark log file!", "Oops", MB_ICONERROR);
        return;
    }
    if (!bExists || !bAppend)
    {
        if (bLoads)
            fprintf(pLog, "DateTime,MachineName,OS,CPU,GPU,Scene,API,CubeMode,SkinMode,SkinRes,ShadowMode,ShadowRes,PostFX,Resolution,FrameCount,Mean FrameTime(ms), Mean FPS, Mean Sort Time(ms), Sort FPS, LoadTime(ms), Errors\n");
        else
            fprintf(pLog, "DateTime,MachineName,OS,CPU,GPU,Scene,API,CubeMode,SkinMode,SkinRes,ShadowMode,ShadowRes,PostFX,Resolution,FrameCount,Mean FrameTime(ms), Mean FPS\n");
    }
    m_pLog = pLog;
}
