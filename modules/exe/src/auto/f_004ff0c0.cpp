// c5d-cflags: -/EHsc -/GL
// Empties the unit pictures' lists, and gives back the textures they used.
// src: GUESS (confidence: low)
class Entry_0082a120
{
public:
    // src: GUESS (confidence: low) [0x0082a120]
    void Register();
    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entries_004ff0c0
{
    __forceinline void Clear()
    {
        ReleaseAll(m_pkItems, m_uiItems);
        m_uiItems = 0;
    }
    __forceinline static void ReleaseAll(Entry_0082a120* pkEntry, unsigned int uiEntries)
    {
        for (unsigned int i = 0; i < uiEntries; ++i)
            pkEntry[i].Register();
    }
    Entry_0082a120* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiItems;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004feb00
{
public:
    // src: GUESS (confidence: low) [0x004feb00]
    void DeleteLists();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PairReset_00404990
{
public:
    // src: GUESS (confidence: low) [0x00616210]
    void Reset();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a33f80]
extern PairReset_00404990 g_kFormations_00a33f80;
// src: GUESS (confidence: low)
class Object_004ff110
{
public:
    // src: GUESS (confidence: low) [0x004fef40]
    void DeleteLists();
private:
    // src: GUESS (confidence: low) [0x004ff0c0]
    void Clear();
    char m_ac00[0x60];  // src: GUESS (confidence: low)
    Entries_004ff0c0 m_kEntries;  // src: GUESS (confidence: low)
    int m_ai6c[2];  // src: GUESS (confidence: low)
    bool m_bFormations;  // src: GUESS (confidence: low)
};

void Object_004ff110::Clear()
{
    DeleteLists();
    ((Object_004feb00*)this)->DeleteLists();
    if (m_bFormations)
        g_kFormations_00a33f80.Reset();
    m_kEntries.Clear();
}
