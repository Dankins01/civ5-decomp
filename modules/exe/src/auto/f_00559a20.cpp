// c5d-cflags: -/EHsc -/GL
// Empties a set of models: deletes the models, gives the textures back and clears the lists.
// src: GUESS (confidence: low)
class Entry_0082a120
{
public:
    // src: GUESS (confidence: low) [0x0082a120]
    void Register();
    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entries_00559a20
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
class Model_00559950
{
public:
    // src: GUESS (confidence: low) [0x00559950]
    void* DeleteAll(unsigned int uiFlags);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_00559a20
{
    // These items have nothing to take apart, but the original still has the traces of the loop over them.
    __forceinline void Clear() { for (unsigned int i = 0; i < m_uiSize; ++i) {} m_uiSize = 0; }
    int* m_piData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00559a70
{
public:
    // src: GUESS (confidence: low) [0x00559a20]
    void Clear();
    Entries_00559a20 m_kTextures;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    Model_00559950* m_pkModels;  // src: GUESS (confidence: low)
    unsigned int m_uiModels;  // src: GUESS (confidence: low)
    int m_ai18[7];  // src: GUESS (confidence: low)
    List_00559a20 m_kSecond;  // src: GUESS (confidence: low)
    List_00559a20 m_kThird;  // src: GUESS (confidence: low)
    List_00559a20 m_kFourth;  // src: GUESS (confidence: low)
};

void Object_00559a70::Clear()
{
    if (m_pkModels)
        m_pkModels->DeleteAll(3);
    m_pkModels = 0;
    m_uiModels = 0;
    m_kTextures.Clear();
    m_i0c = 0;
    m_kSecond.Clear();
    m_kFourth.Clear();
    m_kThird.Clear();
}
