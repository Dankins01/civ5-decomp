// c5d-cflags: -/EHsc -/GL
// Passes an event on: tells the registry which entry it is for, and queues a message with the entry's two numbers.
#include "FCriticalSection.h"

// src: GUESS (confidence: low)
struct Entry_00619a80
{
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_iIndex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iter_00619a80
{
    explicit Iter_00619a80(Entry_00619a80* p) : m_p(p) {}
    Entry_00619a80* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handle_0061f6f0
{
    Handle_0061f6f0(void* pkHost, int iEntry) : m_pkHost(pkHost), m_iEntry(iEntry) {}
    Handle_0061f6f0(const Handle_0061f6f0& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    void* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Registry_0061f6f0
{
public:
    // src: GUESS (confidence: low) [0x007da720]
    void Note(Handle_0061f6f0 kHandle);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02bf5728]
extern Registry_0061f6f0 g_kRegistry_0061f6f0;
// src: GUESS (confidence: low)
struct Body_0061f1e0
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iMinor;  // src: GUESS (confidence: low)
    int m_iMajor;  // src: GUESS (confidence: low)
    int m_ai0c[3];  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0061f6f0
{
public:
    // src: GUESS (confidence: low) [0x0061f1e0]
    Body_0061f1e0* Push();
    char m_ac00[0x34];  // src: GUESS (confidence: low)
    FCriticalSection m_kLock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern Queue_0061f6f0 g_akQueues_0061f6f0[];
// src: GUESS (confidence: low) [0x02895780]
extern int g_iContext_0061f6f0;
// src: GUESS (confidence: low)
struct Event_0061f6f0
{
    char m_ac000[0x2ec];  // src: GUESS (confidence: low)
    int m_iMinor;  // src: GUESS (confidence: low)
    int m_iMajor;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x0061f6f0]
    void PassOn(const Event_0061f6f0* pkEvent);
    // src: GUESS (confidence: low) [0x00619a80]
    Iter_00619a80 FindEntry(int iMajor, int iMinor);
private:
    __forceinline Handle_0061f6f0 GetHandle(int iMajor, int iMinor)
    {
        Iter_00619a80 it = FindEntry(iMajor, iMinor);
        if (it.m_p != m_pkEnd)
            return Handle_0061f6f0(m_pkHost, it.m_p->m_iIndex);
        return Handle_0061f6f0(m_pkHost, -1);
    }
    char m_ac000[0xf0];  // src: GUESS (confidence: low)
    Entry_00619a80* m_pkEnd;  // src: GUESS (confidence: low)
    char m_ac0f4[0x20c];  // src: GUESS (confidence: low)
    void* m_pkHost;  // src: GUESS (confidence: low)
};

void HandlerSet_00620b60::PassOn(const Event_0061f6f0* pkEvent)
{
    g_kRegistry_0061f6f0.Note(GetHandle(pkEvent->m_iMajor, pkEvent->m_iMinor));
    Body_0061f1e0* pkBody = g_akQueues_0061f6f0[g_iContext_0061f6f0].Push();
    pkBody->m_iMinor = pkEvent->m_iMinor;
    pkBody->m_iMajor = pkEvent->m_iMajor;
    pkBody->m_i18 = 0;
    g_akQueues_0061f6f0[g_iContext_0061f6f0].m_kLock.Leave();
}
