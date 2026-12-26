// c5d-cflags: -/EHsc -/GL
// Empties a set of building models: deletes the models, gives the textures back and clears the lists.
// src: GUESS (confidence: low)
class Object_004e4910
{
public:
    // src: GUESS (confidence: low) [0x004e4910]
    void* DeleteAll(unsigned int uiFlags);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_004e5210
{
    // src: GUESS (confidence: low) [0x0082a120]
    void Release();
    char m_ac00[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_004e5210
{
    Entry_004e5210* m_pkData;  // src: GUESS (confidence: low)
    // These items have nothing to take apart, but the original still has the traces of the loop over them.
    __forceinline void Clear() { for (unsigned int i = 0; i < m_uiSize; ++i) {} m_uiSize = 0; }
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    __forceinline void DestroyAll() { Destroy(m_pkData, m_uiSize); m_uiSize = 0; }
    __forceinline static void Destroy(Entry_004e5210* pkEntry, unsigned int uiEntries)
    {
        for (unsigned int i = 0; i < uiEntries; ++i)
            pkEntry[i].Release();
    }
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Set_004e5210
{
public:
    // src: GUESS (confidence: low) [0x004e5210]
    void Clear();
    Object_004e4910* m_pkModels;  // src: GUESS (confidence: low)
    unsigned int m_uiModels;  // src: GUESS (confidence: low)
    List_004e5210 m_kEntries;  // src: GUESS (confidence: low)
    List_004e5210 m_kA;  // src: GUESS (confidence: low)
    List_004e5210 m_kB;  // src: GUESS (confidence: low)
    List_004e5210 m_kC;  // src: GUESS (confidence: low)
};

void Set_004e5210::Clear()
{
    if (m_pkModels)
    {
        m_pkModels->DeleteAll(3);
        m_pkModels = 0;
    }
    m_uiModels = 0;
    m_kEntries.DestroyAll();
    m_kA.Clear();
    m_kC.Clear();
    m_kB.Clear();
}
