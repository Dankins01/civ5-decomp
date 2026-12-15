// c5d-cflags: +/GS- -/arch:SSE2 +/arch:SSE
#include <windows.h>

// src: GUESS (confidence: low) [0x0098470c]
extern const GUID g_guidBase_0098470c;
// src: GUESS (confidence: low) [0x0098471c]
extern const GUID g_guid_0098471c;

// src: GUESS (confidence: low)
class RefObject_006c69b0
{
public:
    // src: GUESS (confidence: low) [0x006c69b0]
    virtual RefObject_006c69b0* __stdcall QueryInterface(GUID iid);

    // src: GUESS (confidence: low)
    int m_refCount;
};

RefObject_006c69b0* __stdcall RefObject_006c69b0::QueryInterface(GUID iid)
{
    if (iid == GUID(g_guidBase_0098470c) || iid == GUID(g_guid_0098471c)) {
        ++m_refCount;
        return this;
    }
    return 0;
}
