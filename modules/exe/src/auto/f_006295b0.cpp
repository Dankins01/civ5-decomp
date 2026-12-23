// c5d-cflags: -/EHsc -/GL
// Sets up what is read of a mod: takes the mod and its place, clears its lists, and asks the mod for each kind of
// content whether it has a folder, packages or files of it.
#include <new>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// src: GUESS (confidence: low) [0x0045e060]
void FreeText_006295b0(void* pBlock);
// src: GUESS (confidence: low)
struct TextHeader_006295b0
{
    int m_iSize;
    int m_iLength;
    short m_sReferences;
    short m_sNoFree;
};
// src: GUESS (confidence: low)
class String_006295b0
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_006295b0() { m_szText = (char*)GetInitData() + sizeof(TextHeader_006295b0); }
    // src: GUESS (confidence: low)
    __forceinline String_006295b0(const String_006295b0& kOther)
    {
        m_szText = (char*)GetInitData() + sizeof(TextHeader_006295b0);
        Assign(((const TextHeader_006295b0*)kOther.m_szText - 1)->m_iLength, kOther.m_szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_006295b0()
    {
        TextHeader_006295b0* pHeader = (TextHeader_006295b0*)m_szText - 1;
        if (pHeader != 0 && pHeader != GetInitData() && pHeader->m_sNoFree == 0)
            FreeText_006295b0(pHeader);
        m_szText = 0;
        m_szText = (char*)GetInitData() + sizeof(TextHeader_006295b0);
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    char* m_szText;
};
// src: GUESS (confidence: low)
class Buffer_006295b0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Buffer_006295b0(String_006295b0& kOwner)
    {
        m_kHeader.m_sReferences = 0;
        m_kHeader.m_sNoFree = 1;
        m_kHeader.m_iSize = sizeof(m_aiText);
        m_kHeader.m_iLength = 0;
        *(char*)m_aiText = 0;
        kOwner.~String_006295b0();
        kOwner.m_szText = (char*)m_aiText;
    }
    TextHeader_006295b0 m_kHeader;
    int m_aiText[0x100 / 4];
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_006295b0(String_006295b0& kText, const char* szFormat, ...);

// src: GUESS (confidence: low)
class Mod_006295b0
{
public:
    // src: GUESS (confidence: low) [0x00624860]
    int Count(const char* szContent, int i2, int iFlags, int iMode, int iPlace, int i6);
};
// src: GUESS (confidence: low)
class Handle_006295b0
{
public:
    // src: GUESS (confidence: low) [0x00621140]
    Handle_006295b0();
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class Path_006295b0
{
public:
    // src: GUESS (confidence: low) [0x004d6a90]
    Path_006295b0();
    int m_ai000[0x218 / 4];
};
// src: GUESS (confidence: low)
class Document_006295b0
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    Document_006295b0();
    int m_ai00[3];
};
// src: GUESS (confidence: low)
class Node_006295b0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    Node_006295b0();
    int m_ai00[2];
};
// src: GUESS (confidence: low)
struct File_006295b0
{
    Path_006295b0 m_kPath;
    Document_006295b0 m_kDocument;   // +0x218
    Node_006295b0 m_kNode;           // +0x224
};
// A sorted table: its end node, which leads to the first, the last and the topmost entry, and how many there are.
// src: GUESS (confidence: low)
struct Entry_006295b0
{
    Entry_006295b0* m_pLeft;
    Entry_006295b0* m_pParent;
    Entry_006295b0* m_pRight;
    int m_ai0c[2];
    char m_cColor;               // +0x14
    char m_cIsEnd;
};
// src: GUESS (confidence: low)
class Table_006295b0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Table_006295b0()
    {
        m_pEnd = MakeEntry();
        m_pEnd->m_cIsEnd = 1;
        m_pEnd->m_pParent = m_pEnd;
        m_pEnd->m_pLeft = m_pEnd;
        m_pEnd->m_pRight = m_pEnd;
        m_uiEntries = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline static Entry_006295b0* MakeEntry()
    {
        Entry_006295b0* pEntry = (Entry_006295b0*)FireMallocAligned(sizeof(Entry_006295b0), 4, g_szFile_00a16e20, 411, 19, 0);
        ::new ((void*)&pEntry->m_pLeft) Entry_006295b0*(0);
        ::new ((void*)&pEntry->m_pParent) Entry_006295b0*(0);
        ::new ((void*)&pEntry->m_pRight) Entry_006295b0*(0);
        pEntry->m_cColor = 1;
        pEntry->m_cIsEnd = 0;
        return pEntry;
    }
    int m_i00;
    Entry_006295b0* m_pEnd;
    unsigned int m_uiEntries;
};
// src: GUESS (confidence: low)
struct Folder_006295b0
{
    Path_006295b0 m_kPath;
    Table_006295b0 m_kFirst;         // +0x218
    Table_006295b0 m_kSecond;        // +0x224
    // src: GUESS (confidence: low)
    __forceinline Folder_006295b0() {}
};
// src: GUESS (confidence: low)
struct Item_006295b0
{
    Item_006295b0* m_pNext;
    Item_006295b0* m_pPrevious;
    int m_ai08[2];
};
// src: GUESS (confidence: low)
class Items_006295b0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Items_006295b0()
    {
        Item_006295b0* pItem = (Item_006295b0*)::operator new(sizeof(Item_006295b0));
        ::new ((void*)&pItem->m_pNext) Item_006295b0*(pItem);
        ::new ((void*)&pItem->m_pPrevious) Item_006295b0*(pItem);
        m_pEnd = pItem;
        m_uiItems = 0;
    }
    int m_i00;
    Item_006295b0* m_pEnd;
    unsigned int m_uiItems;
};
// The kinds of content.
// src: GUESS (confidence: low) [0x00a34524]
extern const char* g_aszKinds_006295b0[2];

// src: GUESS (confidence: low)
class Content_006295b0
{
public:
    // src: GUESS (confidence: low) [0x006295b0]
    Content_006295b0(Mod_006295b0* pMod, int iPlace);
    Mod_006295b0* m_pMod;
    int m_iPlace;
    Handle_006295b0 m_akHandles[2];  // +0x008
    Items_006295b0 m_kItems;         // +0x018
    bool m_abRead[2];                // +0x024
    bool m_abPresent[2];
    File_006295b0 m_akFiles[2];      // +0x028
    Folder_006295b0 m_akFolders[2];  // +0x480
};

Content_006295b0::Content_006295b0(Mod_006295b0* pMod, int iPlace) : m_pMod(pMod), m_iPlace(iPlace)
{
    for (int i = 0; i < 2; ++i)
    {
        m_abRead[i] = false;
        String_006295b0 kName;
        Buffer_006295b0 kBuffer(kName);
        Format_006295b0(kName, "%s/%s", g_aszKinds_006295b0[i], "Directory");
        int iFound = m_pMod->Count(kName.m_szText, 0, 0, 2, m_iPlace, 0);
        Format_006295b0(kName, "%s/%s", g_aszKinds_006295b0[i], "Paks");
        iFound += m_pMod->Count(kName.m_szText, 0, 0, 2, m_iPlace, 0);
        Format_006295b0(kName, "%s/%s", g_aszKinds_006295b0[i], "File");
        iFound += m_pMod->Count(kName.m_szText, 0, 0x80, 2, m_iPlace, 0);
        m_abPresent[i] = iFound > 0;
    }
}
