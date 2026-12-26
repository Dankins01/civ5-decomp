// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Makes the mods that are switched on, and the packages that they need, the ones that the game uses.
#include <new>
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low) [0x0045e0a0]
void* FireMalloc_007b5530(unsigned int uiSize);
// src: GUESS (confidence: low)
struct Timer_004a5ad0
{
    // src: GUESS (confidence: low) [0x004d6fc0]
    Timer_004a5ad0(const char* szName, int iUnknown);
    // src: GUESS (confidence: low) [0x004d7080]
    ~Timer_004a5ad0();
    char m_ac[0x120];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Unk_0040a9b0
{
    // src: GUESS (confidence: low) [0x0040a9b0]
    Unk_0040a9b0* Init_0040a9b0(const char* szId, int iVersion);
    char m_acId[0x40];  // src: GUESS (confidence: low)
    int m_iVersion;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Unk_0040a9e0
{
    // src: GUESS (confidence: low) [0x0040a9e0]
    Unk_0040a9e0* Copy_0040a9e0(const Unk_0040a9e0* pOther);
    char m_acId[0x40];  // src: GUESS (confidence: low)
    int m_iVersion;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ModId_007b6480 : public Unk_0040a9b0
{
    // src: GUESS (confidence: low) [0x0040a9b0]
    ModId_007b6480(const char* szId, int iVersion);
    // src: GUESS (confidence: low) [0x0040a9e0]
    ModId_007b6480(const ModId_007b6480& kOther);
};
// src: GUESS (confidence: low)
class List_0040e2c0
{
public:
    // src: GUESS (confidence: low) [0x0040e2c0]
    void _Incsize(unsigned int uiCount);
};
// src: GUESS (confidence: low)
class KeyList_007b5530
{
public:
    // src: GUESS (confidence: low) [0x006237d0]
    KeyList_007b5530();
    // src: GUESS (confidence: low) [0x00495980]
    ~KeyList_007b5530();
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_007b5530
{
    Node_007b5530* m_pkNext;  // src: GUESS (confidence: low)
    Node_007b5530* m_pkPrevious;  // src: GUESS (confidence: low)
    ModId_007b6480 m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Results_007b5530
{
public:
    // src: GUESS (confidence: low)
    Results_007b5530() : m_pkHead(BuyNode()), m_uiSize(0) {}
    // src: GUESS (confidence: low) [0x00409860]
    ~Results_007b5530();
    // src: GUESS (confidence: low)
    __forceinline void push_back(const ModId_007b6480& kValue)
    {
        Node_007b5530* pkHead = m_pkHead;
        Node_007b5530*& rpkLast = pkHead->m_pkPrevious;
        Node_007b5530* pkPrevious = rpkLast;
        Node_007b5530* pkNew = (Node_007b5530*)FireMalloc_007b5530(sizeof(Node_007b5530));
        new ((void*)&pkNew->m_pkNext) Node_007b5530*(pkHead);
        new ((void*)&pkNew->m_pkPrevious) Node_007b5530*(pkPrevious);
        new ((void*)&pkNew->m_kValue) ModId_007b6480(kValue);
        ((List_0040e2c0*)this)->_Incsize(1);
        rpkLast = pkNew;
        pkNew->m_pkPrevious->m_pkNext = pkNew;
    }
private:
    // src: GUESS (confidence: low)
    static Node_007b5530* BuyNode()
    {
        Node_007b5530* pkNode = (Node_007b5530*)FireMalloc_007b5530(sizeof(Node_007b5530));
            new ((void*)&pkNode->m_pkNext) Node_007b5530*(pkNode);
        new ((void*)&pkNode->m_pkPrevious) Node_007b5530*(pkNode);
        return pkNode;
    }
    int m_i00;  // src: GUESS (confidence: low)
    Node_007b5530* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Screen_007b5530
{
public:
    // src: GUESS (confidence: low) [0x007b6480]
    bool ActivateEnabledMods();
    // src: GUESS (confidence: low) [0x007b1220]
    void GetPackages(Results_007b5530* pkMods, KeyList_007b5530* pkKeys);
    // src: GUESS (confidence: low) [0x007b47c0]
    bool Search(KeyList_007b5530* pkKeys, Results_007b5530* pkResults, int iFirst, int iSecond);
    int m_ai00[15];  // src: GUESS (confidence: low)
    Database::Connection m_kDatabase;  // src: GUESS (confidence: low)
};

bool Screen_007b5530::ActivateEnabledMods()
{
    Timer_004a5ad0 kTimer("ActivateModsAndDLCForEnabledMods", 0);
    Results_007b5530 kMods;
    {
        Timer_004a5ad0 kStep("ActivateModsAndDLCForEnabledMods - Get Enabled Mods", 0);
        Database::Results kEnabled(0);
        if (m_kDatabase.Execute(kEnabled, "SELECT ModID, Version from Mods where Enabled = 1", -1))
        {
            while (kEnabled.Step())
            {
                const char* szId = kEnabled.GetText(0);
                kMods.push_back(ModId_007b6480(szId, kEnabled.GetInt(1)));
            }
        }
    }
    KeyList_007b5530 kKeys;
    GetPackages(&kMods, &kKeys);
    return Search(&kKeys, &kMods, 0, 0);
}
