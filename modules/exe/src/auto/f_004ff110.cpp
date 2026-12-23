// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004ff110(void* pBlock);
// src: GUESS (confidence: low)
class Entry_004ff110 {
public:
    // src: GUESS (confidence: low) [0x0082a120]
    ~Entry_004ff110();
private:
    int m_ai0[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tree_004ff110 {
public:
    // src: GUESS (confidence: low) [0x00481560]
    ~Tree_004ff110();
private:
    int m_ai0[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entries_004ff110 {
    ~Entries_004ff110()
    {
        Entry_004ff110* pkItems = m_pkItems;
        Destroy(pkItems, m_uiItems);
        FreeAligned_004ff110(pkItems);
    }
    static void Destroy(Entry_004ff110* pkEntry, unsigned int uiCount)
    {
        for (unsigned int i = 0; i < uiCount; ++i)
            pkEntry[i].~Entry_004ff110();
    }
    Entry_004ff110* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiItems;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Block_004ff110 {
    ~Block_004ff110() { FreeAligned_004ff110(m_pBlock); }
    void* m_pBlock;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004ff110 {
public:
    // src: GUESS (confidence: low) [0x004ff110]
    ~Object_004ff110();
private:
    // src: GUESS (confidence: low) [0x004ff0c0]
    void Clear();
    Block_004ff110 m_kFirst;  // src: GUESS (confidence: low)
    Block_004ff110 m_kSecond;  // src: GUESS (confidence: low)
    int m_ai18[2];  // src: GUESS (confidence: low)
    Tree_004ff110 m_kTree;  // src: GUESS (confidence: low)
    Entries_004ff110 m_kEntries;  // src: GUESS (confidence: low)
};

Object_004ff110::~Object_004ff110()
{
    Clear();
}
