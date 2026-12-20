#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <errno.h>

// Turns a failed CRT error code into a raised HRESULT, the way ATL checks the results of
// the secure CRT functions: out of memory and bad arguments get their own HRESULTs, success
// and truncation pass, anything else is a general failure. Returns the code it was given.

// src: GUESS (confidence: medium) [0x007b7030]
__declspec(noreturn) void RaiseHResult_007b7030(HRESULT hr);

// src: GUESS (confidence: medium) [0x007b7060]
int CheckCrtError_007b7060(int iError)
{
    switch (iError)
    {
    case ENOMEM:
        RaiseHResult_007b7030(E_OUTOFMEMORY);
        break;
    case EINVAL:
    case ERANGE:
        RaiseHResult_007b7030(E_INVALIDARG);
        break;
    case 0:
    case STRUNCATE:
        break;
    default:
        RaiseHResult_007b7030(E_FAIL);
        break;
    }
    return iError;
}
