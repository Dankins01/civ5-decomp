// c5d-cflags: -/EHsc -/GL
// Takes a worker thread apart and gives its memory back.
#include <windows.h>
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);
// src: GUESS (confidence: low)
class CriticalSection_00476fb0
{
public:
    ~CriticalSection_00476fb0() { DeleteCriticalSection(&m_kSection); }
    CRITICAL_SECTION m_kSection;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Thread_00476f60
{
public:
    virtual ~Thread_00476f60() { CloseHandle(m_hDone); }
    static void operator delete(void* p)
    {
        if (!TryFreeSmallObject_0045dc20(p))
            free(p);
    }
    int m_ai04[2];  // src: GUESS (confidence: low)
    CriticalSection_00476fb0 m_kLock;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    HANDLE m_hDone;  // src: GUESS (confidence: low)
};
// Only here so that the class's table, and with it the function that deletes an object, is made in this file.
Thread_00476f60* Make_00476f60()
{
    return new Thread_00476f60;
}
