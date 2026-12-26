// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Takes every entry of the asked kind out of the list for the current quality; the last entry moves into the gap.
#include <utility>

// src: GUESS (confidence: low)
struct Vector3_005e13b0
{
    Vector3_005e13b0(const Vector3_005e13b0& o) : x(o.x), y(o.y), z(o.z) {}

    float x;
    float y;
    float z;
};

// A 32-byte entry: two ints and two vectors.
// src: GUESS (confidence: low)
struct Entry_005e13b0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    Vector3_005e13b0 m_kA;          // +0x08
    // src: GUESS (confidence: low)
    Vector3_005e13b0 m_kB;          // +0x14
};

// src: LIB [0x005e13b0]
template <> void std::swap<Entry_005e13b0>(Entry_005e13b0&, Entry_005e13b0&);

class Object_005e2a70;
// src: GUESS (confidence: low) [0x005e4040]
void Handle8_005e4100();

// src: GUESS (confidence: low)
struct Handler_005e2a70 {
    Handler_005e2a70(Object_005e2a70* pkObject, void (*pfnCallback)())
    {
        m_pfnCallback = pfnCallback;
        m_pkObject = pkObject;
    }
    Object_005e2a70* m_pkObject;  // src: GUESS (confidence: low)
    void (*m_pfnCallback)();
};
// src: GUESS (confidence: low)
class Queue_005e2a70 {
public:
    void Add(int iItem, const Handler_005e2a70& kHandler, int iPool);
private:
    int m_ai0[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x018918c0]
extern int g_iQuality_005e2a70;

// src: GUESS (confidence: low)
struct Entries_005e4040
{
    char m_ac00000[0x400a4];  // src: GUESS (confidence: low)
    Entry_005e13b0* m_akEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiEntries;  // src: GUESS (confidence: low)
};
// The lists of entries, one for each quality; the current quality comes first.
// src: GUESS (confidence: low)
class Lists_005e4040
{
public:
    // src: GUESS (confidence: low) [0x005e2ad0]
    Entries_005e4040* Get(int iQuality);
};

// src: GUESS (confidence: low)
class Object_005e2a70
{
public:
    // src: GUESS (confidence: low) [0x005e4040]
    void RemoveEntries(const int* piKind);
private:
    int m_ai0[2];  // src: GUESS (confidence: low)
    Queue_005e2a70 m_kQueue;  // src: GUESS (confidence: low)
    unsigned int m_bDeferred : 1;  // src: GUESS (confidence: low)
    unsigned int m_uiChanged;  // src: GUESS (confidence: low)
    bool m_bReady;  // src: GUESS (confidence: low)
};

void Object_005e2a70::RemoveEntries(const int* piKind)
{
    if (m_bDeferred)
        m_kQueue.Add((int)piKind, Handler_005e2a70(this, Handle8_005e4100), 0);
    else if (m_bReady)
    {
        Entries_005e4040* pkEntries = ((Lists_005e4040&)g_iQuality_005e2a70).Get(g_iQuality_005e2a70);
        for (unsigned int i = 0; i < pkEntries->m_uiEntries; ++i)
        {
            if (pkEntries->m_akEntries[i].m_i00 == *piKind)
            {
                Entry_005e13b0* const& akEntries = pkEntries->m_akEntries;
                std::swap(pkEntries->m_akEntries[i], akEntries[pkEntries->m_uiEntries - 1]);
                --pkEntries->m_uiEntries;
            }
        }
        m_uiChanged |= 0x10;
    }
}
