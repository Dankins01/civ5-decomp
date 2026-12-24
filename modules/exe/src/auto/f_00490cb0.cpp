// c5d-cflags: -/EHsc
// FDebugHelper::GetInstance: makes the helper on first use. The pointer is set to 1 while it's
// being made, so a call during that returns at once.

#include <new>
#include "FSmallObjectAllocator.h"

typedef void* HANDLE;
typedef int (__stdcall* FARPROC)();

// FireWorks' malloc (inlined here): small blocks from the small-object allocator, the rest from
// the CRT.
// src: GUESS (confidence: low)
__forceinline void* FireMalloc_00490cb0(size_t uiSize)
{
    if (uiSize == 0)
        uiSize = 1;
    FSmallObjectAllocator* pAllocator = GetSmallObjectAllocator(1);
    void* p;
    if (!pAllocator || pAllocator->m_bDisabled || !pAllocator->GetAllocatorForSize(uiSize)
        || !(p = pAllocator->Allocate(uiSize)))
        p = malloc(uiSize);
    return p;
}

// FireWorks' debug helper (FDebugHelper.h); declared here with only what this file needs.
// src: SDK (FDebugHelper.h)
class FDebugHelper
{
public:
    // src: SDK (FDebugHelper.h) [0x00490cb0]
    static FDebugHelper& GetInstance();

    // src: SDK (FDebugHelper.h)
    typedef void (*ExceptCallback)(char* szExceptionText);

private:
    // src: SDK (FDebugHelper.h) [0x00490d30]
    FDebugHelper();

    // src: SDK (FDebugHelper.h) [0x0602753c]
    static FDebugHelper* pInstance;

    // src: SDK (FDebugHelper.h)
    HANDLE hCurrentProcess;
    // src: SDK (FDebugHelper.h)
    ExceptCallback m_pExceptionTextCB;
    // src: SDK (FDebugHelper.h)
    FARPROC m_pkCaptureStackBackTrace;
};

FDebugHelper* FDebugHelper::pInstance;

FDebugHelper& FDebugHelper::GetInstance()
{
    if (!pInstance)
    {
        pInstance = (FDebugHelper*)1;
        pInstance = new (FireMalloc_00490cb0(sizeof(FDebugHelper))) FDebugHelper;
    }
    return *pInstance;
}
