// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in its own file.
// Loads the picture of a kind of effect again, if there is one.
// src: GUESS (confidence: low)
struct Entry_00860c90;
// src: GUESS (confidence: low)
struct Iterator_0085dfc0
{
    // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void* m_pvNode;
};
// src: GUESS (confidence: low)
class Table_0085dfc0
{
public:
    // src: GUESS (confidence: low) [0x005a2210]
    Iterator_0085dfc0 Find(const int& iKey);
    // src: GUESS (confidence: low) [0x0085dd90]
    __declspec(noalias) Entry_00860c90* Get(const int& iKey);
    // src: GUESS (confidence: low) [0x0085de20]
    __declspec(noalias) unsigned int Erase(const int& iKey);
    // src: GUESS (confidence: low)
    __forceinline bool Contains(int iKey) {
        void* pvEnd = m_pvEnd;
        Iterator_0085dfc0 it = Find(iKey);
        return it.m_pvNode != pvEnd;
    }
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    void* m_pvEnd;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
};
// src: GUESS (confidence: low)
class Loader_00860c90
{
public:
    // src: GUESS (confidence: low) [0x0085e050]
    bool Change(const char* szFile, int iKey);
    // src: GUESS (confidence: low) [0x0085c8e0]
    __declspec(noalias) void RemoveAll(int iKey);
    // src: GUESS (confidence: low) [0x00860c90]
    bool Reload(const char* szFile, Entry_00860c90* pkEntry, int* piSize);
    // src: GUESS (confidence: low) [0x00860bd0]
    __declspec(noalias) void Clear(Entry_00860c90* pkEntry);
    // src: GUESS (confidence: low)
    int m_ai00[7];
    // src: GUESS (confidence: low)
    int m_aiSize[2];
    // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;
    // src: GUESS (confidence: low)
    int m_ai28[0x68];
    // src: GUESS (confidence: low)
    Table_0085dfc0 m_kEntries;
};

// src: GUESS (confidence: low)
bool Loader_00860c90::Change(const char* szFile, int iKey)
{
    if (szFile)
    {
        if (m_kEntries.Contains(iKey))
        {
            RemoveAll(iKey);
            Entry_00860c90* pkEntry = m_kEntries.Get(iKey);
            if (Reload(szFile, pkEntry, m_aiSize))
                return true;
            Clear(pkEntry);
            m_kEntries.Erase(iKey);
        }
    }
    return false;
}
