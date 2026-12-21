// Releases one handle of the global handle pool (HandlePool_00829330::Release, f_00829330.cpp)
// and returns the handle's new count. The pool's first member is the spin lock that
// f_00828970.cpp names on its own, so the pool is reached through that name.
#include <windows.h>

// src: GUESS (confidence: low)
class HandlePool_00829330
{
public:
    // src: GUESS (confidence: low) [0x00829330]
    int Release(unsigned int uiHandle);
};

// c5d-review: volatile because f_00828970.cpp declares the lock that way; it keeps one name
// (?g_poolLock_030bce00@@3JC) for the address.
// src: GUESS (confidence: low) [0x02f4dcc0]
extern volatile LONG g_poolLock_030bce00;

// The object this is called on (the game object of the callers) is not used.
// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
};

int HandleUser_0082a0e0::ReleaseHandle(unsigned int uiHandle)
{
    return ((HandlePool_00829330*)&g_poolLock_030bce00)->Release(uiHandle);
}
