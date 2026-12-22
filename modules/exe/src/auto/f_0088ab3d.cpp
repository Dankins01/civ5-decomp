// c5d-cflags: -/O2 +/O1
// Initialises a critical section; running out of memory comes back as an error code instead of an exception.
#include <windows.h>

// src: GUESS (confidence: low)
struct CritSec_0088ab3d
{
    // src: GUESS (confidence: high)
    CRITICAL_SECTION m_sec;

    // src: GUESS (confidence: high) [0x0088ab3d]
    HRESULT Init();
};

// src: GUESS (confidence: high) [0x0088ab3d]
HRESULT CritSec_0088ab3d::Init()
{
    HRESULT hRes = S_OK;
    __try
    {
        InitializeCriticalSection(&m_sec);
        hRes = S_OK;
    }
    __except (GetExceptionCode() == STATUS_NO_MEMORY ? EXCEPTION_EXECUTE_HANDLER : EXCEPTION_CONTINUE_SEARCH)
    {
        hRes = E_OUTOFMEMORY;
    }
    return hRes;
}
