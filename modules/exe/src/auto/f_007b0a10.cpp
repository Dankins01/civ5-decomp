// c5d-cflags: -/EHsc -/GL +/GS-
// Checks whether the expansions and mods a game's setup needs are here. Answers 0 if they are, 2 for an expansion
// that is missing, 3 for one that is not turned on, 4 for a mod that is missing and 5 for one of the wrong version.
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// The queries, of which the program holds two copies.
// src: EXE [0x009aac20]
extern const char g_szFindVersion_009aac20[];
// src: EXE [0x009aabf4]
extern const char g_szFindMod_009aabf4[];
// src: GUESS (confidence: low)
struct Guid_007b0a10
{
    unsigned int m_auiParts[4];
};
// src: GUESS (confidence: low)
struct Node_007b0a10
{
    Node_007b0a10* m_pNext;
    Node_007b0a10* m_pPrevious;
};
// src: GUESS (confidence: low)
class GuidList_007b0a10
{
public:
    // src: GUESS (confidence: low) [0x006237d0]
    GuidList_007b0a10();
    // src: GUESS (confidence: low) [0x00495980]
    ~GuidList_007b0a10()
    {
        Node_007b0a10* pNode = m_pHead->m_pNext;
        m_pHead->m_pNext = m_pHead;
        m_pHead->m_pPrevious = m_pHead;
        m_uiSize = 0;
        while (pNode != m_pHead)
        {
            Node_007b0a10* pNext = pNode->m_pNext;
            FStringFree(pNode);
            pNode = pNext;
        }
        FStringFree(m_pHead);
        m_pHead = 0;
    }
    // src: GUESS (confidence: low) [0x00621b10]
    bool Has(const Guid_007b0a10& kGuid) const;
    int m_iUnused;
    Node_007b0a10* m_pHead;
    unsigned int m_uiSize;
};
// src: GUESS (confidence: low) [0x00623970]
bool AddMatchingGuids_007b0a10(GuidList_007b0a10& kList, unsigned int uiFlags, int iBit);
// src: GUESS (confidence: low) [0x006218c0]
int FindPackage_007b0a10(const Guid_007b0a10& kGuid, bool bEnabledOnly);

// src: GUESS (confidence: low)
class Package_007b0a10
{
public:
    // src: GUESS (confidence: low) [0x00797040]
    Guid_007b0a10 GetId() const;
    char m_ac000[0x214];
};
// src: GUESS (confidence: low)
class Mod_007b0a10
{
public:
    // src: GUESS (confidence: low) [0x005cc5b0]
    const char* GetId() const;
    // src: GUESS (confidence: low) [0x00795980]
    int GetVersion() const;
    char m_ac000[0x244];
};
// src: GUESS (confidence: low)
template <class T> struct Vector_007b0a10
{
    int m_iUnused;
    T* m_pFirst;     // +0x04
    T* m_pLast;      // +0x08
};
// src: GUESS (confidence: low)
class Source_007b0a10
{
public:
    // src: GUESS (confidence: low) [0x00795990]
    const Vector_007b0a10<Package_007b0a10>& GetPackages() const;
    // src: GUESS (confidence: low) [0x0084cd90]
    const Vector_007b0a10<Mod_007b0a10>& GetMods() const;
};
// src: GUESS (confidence: low)
class Mods_007b0a10
{
public:
    // src: GUESS (confidence: low) [0x007b0a10]
    int Check(const Source_007b0a10& kSource);
    char m_ac00[0x3c];
    Database::Connection m_kDatabase;    // +0x3c
};

int Mods_007b0a10::Check(const Source_007b0a10& kSource)
{
    GuidList_007b0a10 kInstalled;
    AddMatchingGuids_007b0a10(kInstalled, 1, -1);
    const Vector_007b0a10<Package_007b0a10>& kPackages = kSource.GetPackages();
    for (const Package_007b0a10* pPackage = kPackages.m_pFirst; pPackage != kPackages.m_pLast; ++pPackage)
    {
        Guid_007b0a10 kId = pPackage->GetId();
        if (kInstalled.Has(kId))
        {
            if (FindPackage_007b0a10(kId, true) == -1)
                return 3;
        }
        else
            return 2;
    }
    Database::Results kVersions(0);
    m_kDatabase.Execute(kVersions, g_szFindVersion_009aac20, -1);
    const Vector_007b0a10<Mod_007b0a10>& kMods = kSource.GetMods();
    for (const Mod_007b0a10* pMod = kMods.m_pFirst; pMod != kMods.m_pLast; ++pMod)
    {
        kVersions.Bind(1, pMod->GetId(), -1, false);
        kVersions.Bind(2, pMod->GetVersion());
        kVersions.Bind(3, pMod->GetVersion());
        if (!kVersions.Step())
        {
            Database::Results kFound(0);
            // The original puts this query into the other results, so the one that is stepped has none.
            m_kDatabase.Execute(kVersions, g_szFindMod_009aabf4, -1);
            kFound.Bind(1, pMod->GetId(), -1, false);
            if (kFound.Step())
                return 5;
            return 4;
        }
        kVersions.Reset();
    }
    return 0;
}
