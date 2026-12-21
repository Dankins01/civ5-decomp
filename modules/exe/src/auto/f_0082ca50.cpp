// c5d-cflags: -/GL
// Takes a new handle from the global handle pool and hands back its 128-byte record, cleared and
// stamped with the given type in its first 16-bit word, along with the handle. Called on the
// game object, which it does not use (as ReleaseHandle, f_0082a0e0.cpp).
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
    // src: GUESS (confidence: low) [0x0082ca50]
    void AcquireRecord(UnkRecord80_0313de88** ppRecord, unsigned int* puiHandle, short sType);
};

void HandleUser_0082a0e0::AcquireRecord(UnkRecord80_0313de88** ppRecord, unsigned int* puiHandle,
                                        short sType)
{
    const unsigned int uiHandle = ((HandlePool_00829330*)&g_poolLock_030bce00)->Acquire();
    memset(&g_records_0313de88[uiHandle], 0, sizeof(UnkRecord80_0313de88));
    *(short*)g_records_0313de88[uiHandle].m_data = sType;
    *ppRecord = &g_records_0313de88[uiHandle];
    *puiHandle = uiHandle;
}
