// c5d-cflags: -/EHsc -/GL
// Loads all of a package's animation files, or all of the game's when no package is given, and keeps the names of what they hold.
// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pBlock);
struct Name_00849e10;
struct Tag_00849e10;
// src: GUESS (confidence: low) [0x004658b0]
void Destroy_00849e10(Name_00849e10* pkFirst, Name_00849e10* pkLast, Tag_00849e10& kAllocator, Tag_00849e10 kTag);
struct Name_00849e10
{
    // src: GUESS (confidence: low)
    const char* GetText() const { return m_szText; }

    char* m_szText;  // src: GUESS (confidence: low)
};
struct Tag_00849e10
{
};
// src: GUESS (confidence: low)
__forceinline Tag_00849e10 GetTag_00849e10(const Name_00849e10*)
{
    Tag_00849e10 kTag;
    return kTag;
}
struct Names_00849e10
{
    // src: GUESS (confidence: low)
    __forceinline Names_00849e10() : m_pkFirst(0), m_pkLast(0), m_pkEnd(0) {}
    // src: GUESS (confidence: low)
    __forceinline ~Names_00849e10()
    {
        if (m_pkFirst)
        {
            Destroy_00849e10(m_pkFirst, m_pkLast, m_kAllocator, GetTag_00849e10(m_pkFirst));
            FireFreeAligned(m_pkFirst);
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        if (m_pkFirst != m_pkLast)
        {
            Name_00849e10* pkKept = m_pkFirst;
            Destroy_00849e10(pkKept, m_pkLast, m_kAllocator, GetTag_00849e10(pkKept));
            m_pkLast = pkKept;
        }
    }

    Tag_00849e10 m_kAllocator;  // src: GUESS (confidence: low)
    Name_00849e10* m_pkFirst;  // src: GUESS (confidence: low)
    Name_00849e10* m_pkLast;  // src: GUESS (confidence: low)
    Name_00849e10* m_pkEnd;  // src: GUESS (confidence: low)
};
class List_00464c90
{
public:
    // src: GUESS (confidence: low) [0x00464fe0]
    void Reserve(int iCount);
};
struct NameList_00849e10
{
    // src: GUESS (confidence: low)
    __forceinline NameList_00849e10()
    {
        ((List_00464c90&)m_kNames).Reserve(0);
        m_iStep = 1;
    }

    Names_00849e10 m_kNames;  // src: GUESS (confidence: low)
    int m_iStep;  // src: GUESS (confidence: low)
};
class Files_00849e10 : public NameList_00849e10
{
public:
    // src: GUESS (confidence: low)
    __forceinline Files_00849e10() {}
    // src: GUESS (confidence: low)
    virtual void Vfunc0();
    // src: GUESS (confidence: low)
    __forceinline ~Files_00849e10() { m_kNames.Clear(); }
};

// src: EXE [0x009ca328]
extern const char g_szPattern_009ca328[];
// src: EXE [0x009ca330]
extern const char g_szPattern_009ca330[];
struct Owner_00463410
{
    // src: GUESS (confidence: low) [0x0046f3c0]
    int FindFiles(void* pkFiles, const char* szPattern);
};
// src: GUESS (confidence: low) [0x00463410]
int FindFiles_00463410(void* pkFiles, const char* szPattern);
// src: GUESS (confidence: low) [0x00849940]
void* OpenFile_0083ded0(const char* szName, int iFirst, int iSecond);
struct NameTable_00849e10
{
    int m_iNames;  // src: GUESS (confidence: low)
    const char** m_aszNames;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00920140]
NameTable_00849e10* GetNames_00849e10(void* pkFile);
class StringPool_00481740
{
public:
    // src: GUESS (confidence: low) [0x00481680]
    void* Add(const char* szText);
};
// src: GUESS (confidence: low) [0x05df46b0]
extern int g_iContext_00849220;
// src: GUESS (confidence: low) [0x0091f0a0]
void SetGlobal_009bbcc0(int iValue);
// src: GUESS (confidence: low) [0x00849050]
void OnName_00849050();
// src: GUESS (confidence: low) [0x0091fe30]
void FreeTable_008498f0(void* pkTable);

// src: GUESS (confidence: low) [0x00849e10]
bool LoadNames_00849e10(Owner_00463410* pkPackage)
{
    Files_00849e10 kFiles;
    if (pkPackage)
        pkPackage->FindFiles(&kFiles, g_szPattern_009ca328);
    else
        FindFiles_00463410(&kFiles, g_szPattern_009ca330);
    for (Name_00849e10* pkName = kFiles.m_kNames.m_pkFirst; pkName != kFiles.m_kNames.m_pkLast; ++pkName)
    {
        void* pkFile = OpenFile_0083ded0(pkName->GetText(), 1, 0);
        if (pkFile)
        {
            NameTable_00849e10* pkNames = GetNames_00849e10(pkFile);
            if (pkNames)
            {
                for (int i = 0; i < pkNames->m_iNames; ++i)
                    ((StringPool_00481740&)g_iContext_00849220).Add(pkNames->m_aszNames[i]);
                SetGlobal_009bbcc0((int)&OnName_00849050);
                FreeTable_008498f0(pkFile);
            }
        }
    }
    return true;
}
