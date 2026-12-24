// c5d-cflags: -/GL
// Shows the finished frame. When the graphics driver has failed, this logs it, tells the player and ends the program.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdlib.h>
#include "Unk_03010580.h"

// The profiler's marker for the time between two frames, from d3d9.dll.
// src: LIB
extern "C" int WINAPI D3DPERF_BeginEvent(DWORD uiColor, const wchar_t* wszName);

// Only the call this needs of the graphics system's swap chain.
// src: GUESS (confidence: low)
class SwapChain_008255d0
{
public:
    virtual long __stdcall V0();
    virtual long __stdcall V1();
    virtual long __stdcall V2();
    virtual long __stdcall V3();
    virtual long __stdcall V4();
    virtual long __stdcall V5();
    virtual long __stdcall V6();
    virtual long __stdcall V7();
    // src: GUESS (confidence: low)
    virtual long __stdcall Present(unsigned int uiSyncInterval, unsigned int uiFlags);
};

// src: GUESS (confidence: low)
class LogFile_004455a0
{
public:
    virtual void V0();
    // src: GUESS (confidence: low)
    virtual void Log(const char* szFormat, ...);
};
// src: GUESS (confidence: low)
class LogFileMgr_004455a0
{
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    // src: GUESS (confidence: low)
    virtual LogFile_004455a0* GetLog(const char* szName, int iA, int iB);
    virtual void V4();
    virtual void V5();
    virtual void V6();
    // src: GUESS (confidence: low)
    virtual bool IsEnabled();
};
// src: GUESS (confidence: low) [0x00468360]
LogFileMgr_004455a0* GetLogFileMgr_004455a0();

// src: GUESS (confidence: low) [0x02df6cff]
extern bool g_bVSync_02df6cff;

// The program holds this text twice; this is the second one.
// src: EXE [0x009c8230]
extern const char g_szDriverFailure_009c8230[];

// src: EXE
class FGXRenderer11
{
public:
    // src: EXE [0x008255d0]
    bool Present();
};

bool FGXRenderer11::Present()
{
    if (g_comObject_03010580)
    {
        SwapChain_008255d0* pSwapChain = reinterpret_cast<SwapChain_008255d0*>(g_comObject_03010580);
        const HRESULT hResult = pSwapChain->Present(g_bVSync_02df6cff ? 1 : 0, 0);
        if (hResult != (HRESULT)0x887a0007 && hResult == (HRESULT)0x887a0005)
        {
            LogFileMgr_004455a0* pMgr = GetLogFileMgr_004455a0();
            if (pMgr->IsEnabled())
            {
                LogFile_004455a0* pLog = pMgr->GetLog("asserts.log", 0, 0);
                if (pLog)
                    pLog->Log("FGXRenderer11::Present failed hr=DXGI_ERROR_DEVICE_REMOVED.  Driver failure");
            }
            MessageBoxA(0, g_szDriverFailure_009c8230, "Render Error", 0);
            _exit(0);
        }
    }
    D3DPERF_BeginEvent(0xff00, L"BetweenFrames");
    return true;
}
