// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low)
struct Entry_004e7150 {
    // src: GUESS (confidence: low) [0x00850e90]
    bool HasEntries() const;
    char m_ac00[0x1c];  // src: GUESS (confidence: low)
    int m_ai1c[4];  // src: GUESS (confidence: low)
    int m_ai2c[8];  // src: GUESS (confidence: low)
    int m_ai4c[5];  // src: GUESS (confidence: low)
    int m_ai60[4];  // src: GUESS (confidence: low)
    int m_ai70[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ItemVector_004e7150 {
    unsigned int size() const { return m_ppvLast - m_ppvFirst; }
    void* m_pv00;  // src: GUESS (confidence: low)
    void** m_ppvFirst;  // src: GUESS (confidence: low)
    void** m_ppvLast;  // src: GUESS (confidence: low)
    void** m_ppvEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_004e7150 {
public:
    // src: GUESS (confidence: low) [0x00851f30]
    void SetItems(int* piItems);
    // src: GUESS (confidence: low) [0x00851530]
    void** GetItems();
    unsigned int GetItemCount() const { return m_kItems.size(); }
    char m_ac00[0x1394];  // src: GUESS (confidence: low)
    ItemVector_004e7150 m_kItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_004e7150 : public Base_004e7150 {
public:
    bool Initialize(Entry_004e7150* pkEntry, int iMode, int iFlags);
    // src: GUESS (confidence: low) [0x004e4ed0]
    bool Create(void** ppvItems, unsigned int uiCount);
    // src: GUESS (confidence: low) [0x004e6e20]
    void Build(Entry_004e7150* pkEntry, int* pi1, int* pi2, int* pi3, int* pi4, int iFlags);
    // src: GUESS (confidence: low) [0x004e5930]
    void Finish(Entry_004e7150* pkEntry);
    char m_ac13a0[0x15fc - 0x13a4];  // src: GUESS (confidence: low)
    int m_iMode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004e7150]
bool Renderer_004e7150::Initialize(Entry_004e7150* pkEntry, int iMode, int iFlags)
{
    if (pkEntry->HasEntries())
        return false;
    SetItems(pkEntry->m_ai70);
    if (GetItemCount() <= 0)
        return false;
    m_iMode = iMode;
    if (!Create(GetItems(), GetItemCount()))
        return false;
    Build(pkEntry, pkEntry->m_ai1c, pkEntry->m_ai2c, pkEntry->m_ai4c, pkEntry->m_ai60, iFlags);
    Finish(pkEntry);
    return true;
}
