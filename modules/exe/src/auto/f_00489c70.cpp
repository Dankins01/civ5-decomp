// c5d-cflags: -/EHsc
// Registers a message handler under a name and slot, taking ownership of it: refused (and the
// handler deleted) when the registry is closed or the slot is taken.
#include <windows.h>
#include <vector>

// src: GUESS (confidence: low)
class Handler_00489c70
{
public:
    // src: GUESS (confidence: low)
    virtual ~Handler_00489c70();
};

// src: GUESS (confidence: low)
struct Entry_00489c70
{
    char m_pad00[0x14];
    std::vector<void*> m_apHandlers;  // +0x14, src: GUESS (confidence: medium)
    CRITICAL_SECTION m_kLock;    // +0x24, src: GUESS (confidence: high)
};

// src: GUESS (confidence: low) [0x00489ff0]
Entry_00489c70* __stdcall FindEntry_00489ff0(const char* szName, int iCreate, int iLock);
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);

// src: GUESS (confidence: low)
class Registry_00489c70
{
public:
    // src: GUESS (confidence: low) [0x00489c70]
    bool Register(const char* szName, int iId, Handler_00489c70* pHandler, unsigned int uiSlot, int iFlags);

    char m_pad000[0x104];
    bool m_bClosed;  // +0x104, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0048a140]
bool __stdcall Insert_0048a140(Registry_00489c70* pRegistry, int iId, Entry_00489c70* pEntry, unsigned int uiSlot,
    const char* szName, Handler_00489c70* pHandler, int iFlags);

bool Registry_00489c70::Register(
    const char* szName, int iId, Handler_00489c70* pHandler, unsigned int uiSlot, int iFlags)
{
    if (m_bClosed)
    {
        delete pHandler;
        return false;
    }
    Entry_00489c70* pEntry = FindEntry_00489ff0(szName, 1, 1);
    if (uiSlot < pEntry->m_apHandlers.size() && pEntry->m_apHandlers[uiSlot] != 0)
    {
        Log_00422eb0(1, "Error: file already exists at index while adding file to FFileBackgroundLoader: (context=0x%x, index=%d, file=%s).\n", szName, uiSlot, iId);
        LeaveCriticalSection(&pEntry->m_kLock);
        delete pHandler;
        return false;
    }
    return Insert_0048a140(this, iId, pEntry, uiSlot, szName, pHandler, iFlags);
}
