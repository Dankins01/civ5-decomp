// c5d-cflags: +/GS- -/arch:SSE2 +/arch:SSE
#include <windows.h>

// src: GUESS (confidence: low) [0x0098470c]
extern const GUID g_guidBase_0098470c;
// src: GUESS (confidence: low) [0x0098472c]
extern const GUID g_guid_0098472c;

// src: GUESS (confidence: low)
class RefObject_006c6920
{
public:
    // src: GUESS (confidence: low) [0x006c6920]
    virtual RefObject_006c6920* __stdcall QueryInterface(GUID iid);

    // src: GUESS (confidence: low)
    int m_refCount;
};

RefObject_006c6920* __stdcall RefObject_006c6920::QueryInterface(GUID iid)
{
    if (iid == GUID(g_guidBase_0098470c) || iid == GUID(g_guid_0098472c)) {
        ++m_refCount;
        return this;
    }
    return 0;
}
