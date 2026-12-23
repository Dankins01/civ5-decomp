// c5d-cflags: -/EHsc -/GL
// Adds a loaded file to a Granny asset: keeps it in the list of files, then hands its contents on, as a
// list of items if it holds one, else as a single resource.

// Times or tracks a function by name while it is in scope.
// src: GUESS (confidence: low)
class Tracker_008589b0
{
public:
    // src: GUESS (confidence: low) [0x00472820]
    Tracker_008589b0(const char* szName);
    // src: GUESS (confidence: low) [0x00472870]
    ~Tracker_008589b0();
    int m_i;
};
// src: EXE [0x009cb468]
extern const char g_szAddFileAsset_009cb468[];

// src: GUESS (confidence: low)
class File_008589b0
{
public:
    // src: GUESS (confidence: low)
    virtual ~File_008589b0();
    __forceinline void AddRef() { ++m_iRefs; }
    __forceinline void Release()
    {
        --m_iRefs;
        if (m_iRefs <= 0)
            delete this;
    }
    int m_iRefs;    // +0x04
    void* m_pData;  // +0x08
    __forceinline void* GetData() const { return m_pData; }
};
// src: GUESS (confidence: low)
class FileRef_008589b0
{
public:
    __forceinline FileRef_008589b0(const FileRef_008589b0& kOther) : m_p(kOther.m_p)
    {
        if (kOther.m_p)
            kOther.m_p->AddRef();
    }
    __forceinline ~FileRef_008589b0()
    {
        if (m_p)
            m_p->Release();
    }
    File_008589b0* m_p;
};
// A file in the list, with the number of its name.
// src: GUESS (confidence: low)
class Entry_008589b0
{
public:
    // src: GUESS (confidence: low) [0x00849770]
    Entry_008589b0(FileRef_008589b0 kFile, const char* szName);
    // src: GUESS (confidence: low) [0x004e38a0]
    ~Entry_008589b0();
    File_008589b0* m_p;
    int m_iName;
};
// src: GUESS (confidence: low)
class EntryList_008589b0
{
public:
    // src: GUESS (confidence: low) [0x00858500]
    void push_back(const Entry_008589b0& kEntry);
};
// src: GUESS (confidence: low)
struct ItemList_008589b0;
// src: GUESS (confidence: low)
struct Single_008589b0;
// src: GUESS (confidence: low) [0x00848e60]
bool HasItems_008589b0(void* pData);
// src: GUESS (confidence: low) [0x009201b0]
ItemList_008589b0* GetItems_008589b0(void* pData);
// src: GUESS (confidence: low) [0x00920150]
Single_008589b0* GetSingle_008589b0(void* pData);

// src: GUESS (confidence: low)
class FGrannyAsset_008589b0
{
public:
    // src: GUESS (confidence: low) [0x008589b0]
    void AddFileAsset(FileRef_008589b0 kFile, const char* szName, int iFlags);
    // src: GUESS (confidence: low) [0x00853900]
    void AddItems(ItemList_008589b0* pItems, FileRef_008589b0 kFile, const char* szName, int iFlags);
    // src: GUESS (confidence: low) [0x00853690]
    void AddSingle(Single_008589b0* pSingle, FileRef_008589b0 kFile, const char* szName, int iFlags);

    char m_pad00[0x30];
    EntryList_008589b0 m_kFiles;  // +0x30
};


void FGrannyAsset_008589b0::AddFileAsset(FileRef_008589b0 kFile, const char* szName, int iFlags)
{
    Tracker_008589b0 kTracker(g_szAddFileAsset_009cb468);
    if (!(kFile.m_p && kFile.m_p->m_pData))
        return;
    m_kFiles.push_back(Entry_008589b0(kFile, szName));
    ItemList_008589b0* pItems;
    if (HasItems_008589b0(kFile.m_p->GetData()) && (pItems = GetItems_008589b0(kFile.m_p->GetData())) != 0)
    {
        AddItems(pItems, kFile, szName, iFlags);
    }
    else
    {
        Single_008589b0* pSingle = GetSingle_008589b0(kFile.m_p->GetData());
        if (pSingle)
            AddSingle(pSingle, kFile, szName, iFlags);
    }
}
