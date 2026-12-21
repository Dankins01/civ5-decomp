// c5d-cflags: -/GL
// Takes a new handle from the global handle pool and fills its 128-byte record with a copy of the
// record of an existing handle; hands back the new record and handle. The copy twin of
// AcquireRecord (f_0082ca50.cpp).
#include <windows.h>
#include <string.h>
#include "Unk_0313de88.h"

// src: GUESS (confidence: low)
class HandlePool_00829330
{
public:
    // src: GUESS (confidence: low) [0x0082bca0]
    unsigned int Acquire();
};

// c5d-review: volatile because f_00828970.cpp declares the lock that way; it keeps one name
// (?g_poolLock_030bce00@@3JC) for the address.
// src: GUESS (confidence: low) [0x02f4dcc0]
extern volatile LONG g_poolLock_030bce00;

// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082ca90]
    void CopyRecord(UnkRecord80_0313de88** ppRecord, unsigned int* puiHandle, unsigned int uiFrom);
};

void HandleUser_0082a0e0::CopyRecord(UnkRecord80_0313de88** ppRecord, unsigned int* puiHandle,
                                     unsigned int uiFrom)
{
    const unsigned int uiHandle = ((HandlePool_00829330*)&g_poolLock_030bce00)->Acquire();
    memset(&g_records_0313de88[uiHandle], 0, sizeof(UnkRecord80_0313de88));
    g_records_0313de88[uiHandle] = g_records_0313de88[uiFrom];
    *ppRecord = &g_records_0313de88[uiHandle];
    *puiHandle = uiHandle;
}
