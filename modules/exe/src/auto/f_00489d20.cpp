// Adds a message handler at the end of a name's list, unless the registry is closed.
#include <windows.h>
#include <vector>

// src: GUESS (confidence: low)
class Handler_00489d20;

// src: GUESS (confidence: low)
struct Entry_00489d20
{
    char m_pad00[0x14];                // src: GUESS (confidence: low)
    std::vector<void*> m_apHandlers;  // +0x14, src: GUESS (confidence: medium)
    CRITICAL_SECTION m_kLock;         // +0x24, src: GUESS (confidence: high)
};

// src: GUESS (confidence: low) [0x00489ff0]
Entry_00489d20* __stdcall FindEntry_00489d20(const char* szName, int iCreate, int iLock);

// src: GUESS (confidence: low)
class Registry_00489d20
{
public:
    // src: GUESS (confidence: low) [0x00489d20]
    bool Append(const char* szName, int iId, int iFlags);

    // src: GUESS (confidence: low) [0x00489ff0]
    Entry_00489d20* FindEntry_00489d20(const char* szName, int iCreate, int iLock);

    char m_pad000[0x104];  // src: GUESS (confidence: low)
    bool m_bClosed;        // +0x104, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0048a140]
bool __stdcall Insert_00489d20(Registry_00489d20* pRegistry, int iId, Entry_00489d20* pEntry, unsigned int uiSlot,
    const char* szName, Handler_00489d20* pHandler, int iFlags);

bool Registry_00489d20::Append(const char* szName, int iId, int iFlags)
{
    if (m_bClosed)
        return false;
    Entry_00489d20* pEntry = FindEntry_00489d20(szName, 1, 1);
    return Insert_00489d20(this, iId, pEntry, pEntry->m_apHandlers.size(), szName, 0, iFlags);
}
