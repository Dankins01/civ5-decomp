// c5d-cflags: -/EHsc -/GL
// Reads the game's content packages again: forgets the ones it had, and makes one for every package file there is.
#include <stddef.h>
#include <new>
// This file's own copy of a file name that exists elsewhere, too.
// src: EXE [0x00968c74]
extern const char g_szFile_00968c74[];
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pBlock);
struct Name_00625ba0;
struct Tag_00625ba0;
// src: GUESS (confidence: low) [0x004658b0]
void Destroy_00625ba0(Name_00625ba0* pkFirst, Name_00625ba0* pkLast, Tag_00625ba0& kAllocator, Tag_00625ba0 kTag);
// src: GUESS (confidence: low) [0x0046c830]
Name_00625ba0* Copy_00625ba0(Name_00625ba0* pkFirst, Name_00625ba0* pkLast, Name_00625ba0* pkTo,
                             Tag_00625ba0 kCategory, Tag_00625ba0 kTag, Tag_00625ba0 kRange);
struct Name_00625ba0
{
    // src: GUESS (confidence: low)
    const char* GetText() const { return m_szText; }

    char* m_szText;  // src: GUESS (confidence: low)
};
struct Tag_00625ba0
{
};
// src: GUESS (confidence: low)
__forceinline Tag_00625ba0 GetTag_00625ba0(const Name_00625ba0*)
{
    Tag_00625ba0 kTag;
    return kTag;
}
struct Names_00625ba0
{
    // src: GUESS (confidence: low)
    __forceinline Names_00625ba0() : m_pkFirst(0), m_pkLast(0), m_pkEnd(0) {}
    // src: GUESS (confidence: low)
    __forceinline ~Names_00625ba0()
    {
        if (m_pkFirst)
        {
            Destroy_00625ba0(m_pkFirst, m_pkLast, m_kAllocator, GetTag_00625ba0(m_pkFirst));
            FireFreeAligned(m_pkFirst);
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        if (m_pkFirst != m_pkLast)
        {
            Name_00625ba0* pkKept = Copy_00625ba0(m_pkLast, m_pkLast, m_pkFirst, GetTag_00625ba0(m_pkFirst),
                                                  GetTag_00625ba0(m_pkFirst), Tag_00625ba0());
            Destroy_00625ba0(pkKept, m_pkLast, m_kAllocator, GetTag_00625ba0(pkKept));
            m_pkLast = pkKept;
        }
    }

    Tag_00625ba0 m_kAllocator;  // src: GUESS (confidence: low)
    Name_00625ba0* m_pkFirst;  // src: GUESS (confidence: low)
    Name_00625ba0* m_pkLast;  // src: GUESS (confidence: low)
    Name_00625ba0* m_pkEnd;  // src: GUESS (confidence: low)
};
class List_00464c90
{
public:
    // src: GUESS (confidence: low) [0x00464fe0]
    void Reserve(int iCount);
};
struct NameList_00625ba0
{
    // src: GUESS (confidence: low)
    __forceinline NameList_00625ba0()
    {
        ((List_00464c90&)m_kNames).Reserve(0);
        m_iStep = 1;
    }

    Names_00625ba0 m_kNames;  // src: GUESS (confidence: low)
    int m_iStep;  // src: GUESS (confidence: low)
};
class Files_00625ba0 : public NameList_00625ba0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Files_00625ba0() {}
    // src: GUESS (confidence: low)
    virtual void Vfunc0();
    // src: GUESS (confidence: low)
    __forceinline ~Files_00625ba0() { m_kNames.Clear(); }
};
// FireWorks' growing array, only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
    };

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // src: SDK
    void SetSize(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline void Append(const T& kItem)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new (&this->m_pData[this->m_uiCurrSize]) T(kItem);
        ++this->m_uiCurrSize;
    }
};

class Package_00621c70
{
public:
    // src: GUESS (confidence: low) [0x00621c70]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low) [0x00625440]
    bool ReadContents_00625440();
    // src: GUESS (confidence: low)
    static __forceinline void operator delete(void* pBlock) { FStringFree(pBlock); }
};
class Item_00622f10
{
public:
    // src: GUESS (confidence: low) [0x00622e00]
    ~Item_00622f10();
    // src: GUESS (confidence: low)
    static __forceinline void operator delete(void* pBlock) { FStringFree(pBlock); }
};
class Record_00622d90
{
public:
    // src: GUESS (confidence: low) [0x00622d90]
    Record_00622d90();
    // src: GUESS (confidence: low)
    static __forceinline void operator delete(void* pBlock) { FStringFree(pBlock); }

    char m_ac00[0x6c];
};
// src: GUESS (confidence: low) [0x00622f10]
void DeleteItems_00622f10();
// src: GUESS (confidence: low) [0x00463410]
int FindFiles_00463410(void* pkFiles, const char* szPattern);
// src: GUESS (confidence: low) [0x00463000]
int FindFiles_00463000(const char* szFolder, void* pkFiles, const char* szPattern, int iFlags);
// src: EXE [0x00968c5c]
extern const char g_szPattern_00968c5c[];
// src: EXE [0x00968c68]
extern const char g_szPattern_00968c68[];

struct Elem_006229e0
{
    Package_00621c70* m_pkPackage;  // src: GUESS (confidence: low)
};
struct Elem_00621940
{
    int m_i00;
};
typedef FFastVector<Elem_006229e0, false, 61, 0> Packages_00625ba0;
typedef FFastVector<Elem_00621940, false, 61, 0> Sizes_00625ba0;
struct ItemList_00622f10;
// src: GUESS (confidence: low) [0x02bf5134]
extern ItemList_00622f10 g_kItems_02bf5134;

// src: GUESS (confidence: low) [0x00625ba0]
bool SetRoot_00625ba0(const char* szFolder)
{
    DeleteItems_00622f10();
    Files_00625ba0 kFiles;
    int iFiles;
    if (szFolder)
        iFiles = FindFiles_00463000(szFolder, &kFiles, g_szPattern_00968c5c, 4);
    else
        iFiles = FindFiles_00463410(&kFiles, g_szPattern_00968c68);
    if (iFiles != 0)
    {
        Packages_00625ba0& kPackages = (Packages_00625ba0&)g_kItems_02bf5134;
        if ((unsigned int)iFiles > kPackages.m_uiCurrMaxSize)
            ((Sizes_00625ba0&)kPackages).SetSize(iFiles);
        for (Name_00625ba0* pkName = kFiles.m_kNames.m_pkFirst; pkName != kFiles.m_kNames.m_pkLast; ++pkName)
        {
            Record_00622d90* pkRecord = new (1, g_szFile_00968c74, 0x724, 0x3d,
                                             0) Record_00622d90;
            if (pkRecord)
            {
                bool bLoaded = ((Package_00621c70*)pkRecord)->Load(pkName->GetText());
                if (bLoaded)
                    bLoaded = ((Package_00621c70*)pkRecord)->ReadContents_00625440();
                if (bLoaded)
                {
                    Elem_006229e0 kItem;
                    kItem.m_pkPackage = (Package_00621c70*)pkRecord;
                    kPackages.Append(kItem);
                }
                else
                {
                    delete (Item_00622f10*)pkRecord;
                }
            }
        }
    }
    return true;
}
