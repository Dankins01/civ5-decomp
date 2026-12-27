// c5d-cflags: -/EHsc -/GL
// Loads an asset file, or, when the file holds a list of others, starts a task to load each of those.
// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPoolType, int iPoolTag);
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_008413c0(void* pBlock);
// src: GUESS (confidence: low) [0x0093e228]
extern const char g_szManagerFile_008413c0[];
// The name of FGrannyAssetResource.cpp, as this file's allocation passes it.
// src: EXE [0x009c9014]
extern const char g_szTaskFile_008413c0[];
// src: GUESS (confidence: low)
struct Type_008413c0;
// src: GUESS (confidence: low) [0x00b311d8]
extern Type_008413c0 g_kFilterType_008413c0;
// src: GUESS (confidence: low) [0x0083da30]
int CompareAncestor_008413c0(const Type_008413c0* pkTarget, const Type_008413c0* pkType);
// src: GUESS (confidence: low)
class Filter_008413c0;
// src: GUESS (confidence: low)
class Params_008413c0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Params_008413c0();
    // src: GUESS (confidence: low)
    virtual const Type_008413c0* GetType() const;
    int m_ai04[3];
    Filter_008413c0* m_pkFilter;
};
// src: GUESS (confidence: low)
__forceinline bool IsFilter_008413c0(const Params_008413c0* pkParams) { return pkParams && CompareAncestor_008413c0(&g_kFilterType_008413c0, pkParams->GetType()) != 0; }
// src: GUESS (confidence: low)
class Counter_008413c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline int Release() { return --m_iCount; }
    int m_iCount;
};
// src: GUESS (confidence: low)
class Resource_008413c0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Resource_008413c0();
    // src: GUESS (confidence: low)
    virtual bool Load(const char* szFile, unsigned int uiFlags, Params_008413c0* pkParams);
    // src: GUESS (confidence: low)
    __forceinline void DecRef() { --m_kReferences.m_iCount; if (m_kReferences.m_iCount <= 0) delete this; }
    Counter_008413c0 m_kReferences;
    const char* m_szFile;
};
// src: GUESS (confidence: low)
class EntryList_008413c0;
// src: GUESS (confidence: low)
class Loader_008413c0 : public Resource_008413c0
{
public:
    // src: GUESS (confidence: low) [0x00841170]
    void LoadList(const char* szFile, unsigned int uiFlags, Filter_008413c0* pkFilter, EntryList_008413c0* pkEntries);
};
// src: GUESS (confidence: low)
class Result_008413c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Result_008413c0() { if (m_pkResource != 0) m_pkResource->DecRef(); }
    Resource_008413c0* m_pkResource;
};
// src: GUESS (confidence: low)
class Manager_008413c0
{
public:
    // src: GUESS (confidence: low) [0x00844730]
    Manager_008413c0(int iMode);
    // src: GUESS (confidence: low) [0x00492fd0]
    static Manager_008413c0* Get();
    // src: GUESS (confidence: low)
    __forceinline static Manager_008413c0* Instance()
    {
        if (ms_pkInstance == 0)
            ms_pkInstance = new (1, g_szManagerFile_008413c0, 0x22, 2, 0) Manager_008413c0(0);
        return ms_pkInstance;
    }
    // src: GUESS (confidence: low) [0x00844bb0]
    bool AddLoaded(Resource_008413c0* pkResource);
    // src: GUESS (confidence: low) [0x008453f0]
    Result_008413c0 Add(int iKind, const char* szName, unsigned int uiFlags);
    // src: GUESS (confidence: low) [0x00b4a3c0]
    static Manager_008413c0* ms_pkInstance;
    char m_ac[0x17c];
};
// src: GUESS (confidence: low)
struct Entry_008413c0
{
    int m_iKind;
    const char* m_szFile;
};
// src: GUESS (confidence: low)
struct EntryNode_008413c0
{
    EntryNode_008413c0* m_pkNext;
    EntryNode_008413c0* m_pkPrev;
    Entry_008413c0 m_kEntry;
};
// src: GUESS (confidence: low)
class EntryList_008413c0
{
public:
    // src: GUESS (confidence: low) [0x0083f200]
    EntryList_008413c0();
    // src: GUESS (confidence: low)
    __forceinline ~EntryList_008413c0() { Clear(); FreeAligned_008413c0(m_pkHead); }
    // src: GUESS (confidence: low) [0x0083f8b0]
    void Clear();
    int m_i00;
    EntryNode_008413c0* m_pkHead;
    unsigned int m_uiCount;
};
// src: GUESS (confidence: low)
struct Request_008413c0
{
    int m_i00;
    Loader_008413c0* m_pkLoader;
    unsigned int m_uiFlags;
    Params_008413c0* m_pkParams;
};
// src: GUESS (confidence: low)
class Task_008413c0
{
public:
    // src: GUESS (confidence: low) [0x00859970]
    Task_008413c0(Resource_008413c0* pkResource, Request_008413c0* pkRequest);
    // src: GUESS (confidence: low)
    virtual ~Task_008413c0();
    char m_ac[0x36c];
};
// src: GUESS (confidence: low)
class Table_008413c0
{
public:
    // src: GUESS (confidence: low) [0x00489d70]
    bool Add(Request_008413c0* pkRequest, const char* szFile, Task_008413c0* pkTask, int iFlags);
};
// src: GUESS (confidence: low)
class Job_008413c0
{
public:
    // src: GUESS (confidence: low) [0x008413c0]
    void Run(Table_008413c0* pkTable);
    int m_i00;
    Request_008413c0* m_pkRequest;
    int m_ai08[3];
    bool m_bWhole;
};
// src: GUESS (confidence: low)
void Job_008413c0::Run(Table_008413c0* pkTable)
{
    Request_008413c0* pkRequest = m_pkRequest;
    Loader_008413c0* pkLoader = pkRequest->m_pkLoader;
    if (pkLoader == 0)
        return;
    if (m_bWhole)
    {
        Params_008413c0* pkParams = pkRequest->m_pkParams;
        if (pkLoader->Load(pkLoader->m_szFile, pkRequest->m_uiFlags, pkParams))
            Manager_008413c0::Get()->AddLoaded(pkLoader);
        return;
    }
    Filter_008413c0* pkFilter = 0;
    if (IsFilter_008413c0(pkRequest->m_pkParams))
        pkFilter = pkRequest->m_pkParams->m_pkFilter;
    EntryList_008413c0 kEntries;
    pkLoader->LoadList(pkLoader->m_szFile, pkRequest->m_uiFlags, pkFilter, &kEntries);
    for (EntryNode_008413c0* pkNode = kEntries.m_pkHead->m_pkNext; pkNode != kEntries.m_pkHead; pkNode = pkNode->m_pkNext)
    {
        const char* szFile = pkNode->m_kEntry.m_szFile;
        Result_008413c0 kResult = Manager_008413c0::Instance()->Add(pkNode->m_kEntry.m_iKind, szFile, pkRequest->m_uiFlags);
        if (kResult.m_pkResource)
            pkTable->Add(pkRequest, pkNode->m_kEntry.m_szFile, new (1, g_szTaskFile_008413c0, 0x471, 0x21, 0) Task_008413c0(kResult.m_pkResource, pkRequest), 0);
    }
}
