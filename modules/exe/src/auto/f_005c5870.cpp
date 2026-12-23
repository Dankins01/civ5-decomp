// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_005c5870(void* pBlock);
// src: GUESS (confidence: low)
class Entry_005c5870 {
public:
    // src: GUESS (confidence: low) [0x0082a120]
    ~Entry_005c5870();
private:
    int m_ai0[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entries_005c5870 {
    ~Entries_005c5870()
    {
        Entry_005c5870* pkItems = m_pkItems;
        Destroy(pkItems, m_uiItems);
        FreeAligned_005c5870(pkItems);
    }
    static void Destroy(Entry_005c5870* pkEntry, unsigned int uiCount)
    {
        for (unsigned int i = 0; i < uiCount; ++i)
            pkEntry[i].~Entry_005c5870();
    }
    Entry_005c5870* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiItems;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Block_005c5870 {
    ~Block_005c5870() { FreeAligned_005c5870(m_pBlock); }
    void* m_pBlock;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_005c5870 {
public:
    // src: GUESS (confidence: low) [0x005c5870]
    ~Object_005c5870();
private:
    // src: GUESS (confidence: low) [0x005c5510]
    void Clear();
    int m_i0;  // src: GUESS (confidence: low)
    Block_005c5870 m_kFirst;  // src: GUESS (confidence: low)
    Block_005c5870 m_kSecond;  // src: GUESS (confidence: low)
    Block_005c5870 m_kThird;  // src: GUESS (confidence: low)
    int m_ai28[31];  // src: GUESS (confidence: low)
    Entries_005c5870 m_kEntries;  // src: GUESS (confidence: low)
};

Object_005c5870::~Object_005c5870()
{
    Clear();
}
