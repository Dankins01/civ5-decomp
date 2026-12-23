// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_005c2970(void* pBlock);

// src: GUESS (confidence: low)
class Entry_005c2970 {
public:
    // src: GUESS (confidence: low) [0x0082a120]
    ~Entry_005c2970();
    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_005c2970 {
public:
    // src: GUESS (confidence: low) [0x00851010]
    ~Object_005c2970();
    int m_ai00[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Mesh_005c2970 {
public:
    // src: GUESS (confidence: low) [0x00850da0]
    ~Mesh_005c2970();
    int m_ai00[24];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entries_005c2970 {
    ~Entries_005c2970() { Free(m_pkEntries, m_uiEntries); }
    static void Free(Entry_005c2970* pkEntries, unsigned int uiEntries)
    {
        for (unsigned int uiEntry = 0; uiEntry < uiEntries; ++uiEntry)
            pkEntries[uiEntry].~Entry_005c2970();
        FreeAligned_005c2970(pkEntries);
    }
    Entry_005c2970* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiEntries;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Scene_005c2970 {
public:
    ~Scene_005c2970();
private:
    int m_ai00[592];  // src: GUESS (confidence: low)
    Mesh_005c2970 m_akMeshes[18];  // src: GUESS (confidence: low)
    Object_005c2970 m_akObjects[18];  // src: GUESS (confidence: low)
    int m_ai1900[4456];  // src: GUESS (confidence: low)
    Object_005c2970 m_kObject;  // src: GUESS (confidence: low)
    int m_ai5F20[4];  // src: GUESS (confidence: low)
    Entries_005c2970 m_kEntries;  // src: GUESS (confidence: low)
};
Scene_005c2970::~Scene_005c2970()
{
}
