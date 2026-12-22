// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor, which is the function at 0x00429660.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_00429660(void* pBlock);
extern "C" __declspec(dllimport) int __stdcall WinHttpCloseHandle(void* hInternet);

// src: GUESS (confidence: low)
class Handle_00429660 {
public:
    Handle_00429660();
    virtual ~Handle_00429660()
    {
        WinHttpCloseHandle(m_hInternet);
        m_hInternet = 0;
    }
    // Small-object blocks go back to their allocator, the rest to free().
    static void operator delete(void* pBlock)
    {
        if (!TryFreeSmallObject_00429660(pBlock))
            free(pBlock);
    }
private:
    void* m_hInternet;  // src: GUESS (confidence: low)
};

Handle_00429660::Handle_00429660()
{
}
