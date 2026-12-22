// c5d-cflags: -/EHsc -/GL
// Removes the entry a message is about. While the object is busy the call is put off, and the entry kept alive until then.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// src: GUESS (confidence: low)
struct Entry_00620290
{
    char m_ac00[0x2c];
    LONG m_lUsers;  // +0x2c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class EntryTable_00620290
{
public:
    // src: GUESS (confidence: low) [0x00617980]
    Entry_00620290* Find(int iEntry);
    char m_ac[0x4c];
};
// src: GUESS (confidence: low) [0x02896388]
extern EntryTable_00620290 g_akTables_00620290[];
// src: GUESS (confidence: low) [0x02895780]
extern int g_iTable_00620290;
// src: GUESS (confidence: low)
struct Message_00620290
{
    // src: GUESS (confidence: low)
    __forceinline void AddUser() const
    {
        if (m_iEntry != 0)
        {
            Entry_00620290* pEntry = g_akTables_00620290[g_iTable_00620290].Find(m_iEntry);
            if (pEntry != 0)
                InterlockedIncrement(&pEntry->m_lUsers);
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void RemoveUser() const
    {
        if (m_iEntry != 0)
        {
            Entry_00620290* pEntry = g_akTables_00620290[g_iTable_00620290].Find(m_iEntry);
            if (pEntry != 0)
                InterlockedDecrement(&pEntry->m_lUsers);
        }
    }
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Registry_00620290
{
public:
    // src: GUESS (confidence: low) [0x006461d0]
    void Remove(const Message_00620290* pMessage);
    int m_i00;
};
// src: GUESS (confidence: low) [0x02bf5728]
extern Registry_00620290 g_kRegistry_00620290;
// src: GUESS (confidence: low)
class Object_00620290;
// src: GUESS (confidence: low)
struct Delegate_00620290;
// src: GUESS (confidence: low)
class CallQueue_00620290
{
public:
    // src: GUESS (confidence: low) [0x0061dd60]
    void Add(const Message_00620290* pMessage, const Delegate_00620290& kCall, int iFlags);
    int m_ai[4];
};
// src: GUESS (confidence: low)
class Object_00620290
{
public:
    // src: GUESS (confidence: low) [0x00620290]
    void OnRemove(const Message_00620290* pMessage);
    char m_ac000[0x118];
    CallQueue_00620290 m_kLater;  // +0x118, src: GUESS (confidence: low)
    unsigned char m_ucFlags;      // +0x128, src: GUESS (confidence: low)
};
// A call to make later.
// src: GUESS (confidence: low)
struct Delegate_00620290
{
    // src: GUESS (confidence: low)
    __forceinline Delegate_00620290(Object_00620290* pObject, void (Object_00620290::*pfnCall)(const Message_00620290*))
    {
        m_pfnCall = pfnCall;
        m_pObject = pObject;
    }
    Object_00620290* m_pObject;                                    // src: GUESS (confidence: low)
    void (Object_00620290::*m_pfnCall)(const Message_00620290*);  // src: GUESS (confidence: low)
};

void Object_00620290::OnRemove(const Message_00620290* pMessage)
{
    if (m_ucFlags & 1)
        pMessage->AddUser();
    if (m_ucFlags & 1)
    {
        m_kLater.Add(pMessage, Delegate_00620290(this, &Object_00620290::OnRemove), 0);
        return;
    }
    pMessage->RemoveUser();
    g_kRegistry_00620290.Remove(pMessage);
}
