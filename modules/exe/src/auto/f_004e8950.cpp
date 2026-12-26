// c5d-cflags: -/EHsc -/GL
// Makes an instance of a model: its tree of nodes, and an entry for each of its meshes. Gives false when that fails.
// c5d-review: noalias on NextValid and FindNext stands in for the original compiler seeing that they do not change the
// iterator.
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low) [0x00951018]
extern const char g_szFile_004e2bd0[];
// src: GUESS (confidence: low)
struct Order_008504c0
{
    virtual bool IsLess(int iFirst, int iSecond) const;  // src: GUESS (confidence: low)
};
#include <vector>
// src: GUESS (confidence: low)
struct Host_0043e7d0;
// src: GUESS (confidence: low)
struct NodeIter_0043e7d0
{
    // src: GUESS (confidence: low)
    __forceinline NodeIter_0043e7d0(Host_0043e7d0* pkTree, int iNode) : m_host(pkTree), m_val(iNode) {}
    // src: GUESS (confidence: low)
    __forceinline NodeIter_0043e7d0(const NodeIter_0043e7d0& k) : m_host(k.m_host), m_val(k.m_val) {}
    // src: GUESS (confidence: low) [0x004dadf0]
    __declspec(noalias) int FindNext();
    __forceinline NodeIter_0043e7d0& operator++()
    {
        if (m_val != 0xfffffff)
            m_val = FindNext();
        return *this;
    }  // src: GUESS (confidence: low)
    Host_0043e7d0* m_host;  // src: GUESS (confidence: low)
    int m_val;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_004e8950
{
    char m_ac00[0x94];
    int m_iFlags;                 // +0x94, src: GUESS (confidence: low)
    char m_ac98[6];
    unsigned short m_usMaterial;  // +0x9e, src: GUESS (confidence: low)
    unsigned short m_usGroup;     // +0xa0, src: GUESS (confidence: low)
    char m_aca2[0xe];
};
// src: GUESS (confidence: low)
struct Host_0043e7d0
{
    // src: GUESS (confidence: low) [0x004dad90]
    __declspec(noalias) NodeIter_0043e7d0 NextValid(int index);
    int m_00;
    int m_04;
    Node_004e8950* m_pkNodes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_004e8950
{
    char m_ac00[0x10];
    int m_iMesh;                  // +0x10, src: GUESS (confidence: low)
    char m_ac14[0x1e];
    unsigned short m_usBone;      // +0x32, src: GUESS (confidence: low)
    unsigned short m_usMaterial;  // +0x34, src: GUESS (confidence: low)
    unsigned short m_usGroup;     // +0x36, src: GUESS (confidence: low)
    char m_ac38[8];
};
// src: GUESS (confidence: low)
struct Asset_004e8950
{
    char m_ac00[0x1c];
    std::vector<Item_004e8950> m_kItems;  // +0x1c, src: GUESS (confidence: low)
    char m_ac2c[0x48];
    int* m_piMaterials;    // +0x74, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Layout_004e8950
{
public:
    // src: GUESS (confidence: low) [0x004e85b0]
    bool Build(const Asset_004e8950* pkAsset, Host_0043e7d0* pkTree, unsigned char ucFlags, void* pBuffer);
    int m_ai00[6];
};
// src: GUESS (confidence: low)
class EntryTable_0084d840
{
public:
    // src: GUESS (confidence: low) [0x0084d840]
    void Init(unsigned int uiEntries);
};
// src: GUESS (confidence: low)
class FieldOwner_0053a990
{
public:
    // src: GUESS (confidence: low) [0x007ba8d0]
    void SetField38(int iValue);
};
// src: GUESS (confidence: low)
class AssetInstance_0084d8f0
{
public:
    // src: GUESS (confidence: low) [0x0084d8f0]
    bool Reserve(unsigned int uiCount);
};
// src: GUESS (confidence: low)
class Sorter_004e8950
{
public:
    // src: GUESS (confidence: low) [0x0084e9f0]
    int Add(int iMaterial, int iGroup, int iMesh, int iNode, const Order_008504c0* pkOrder);
};
// src: GUESS (confidence: low)
class Instance_004e8950
{
public:
    // src: GUESS (confidence: low) [0x008507b0]
    Instance_004e8950(int iA, int iB);
    virtual ~Instance_004e8950();  // src: GUESS (confidence: low)
    int m_ai04[33];
    int m_iTree;  // +0x88, src: GUESS (confidence: low)
    int m_ai8c[19];
};
// src: GUESS (confidence: low)
struct Holder_004e8950
{
    // src: GUESS (confidence: low) [0x00850d90]
    int GetMesh();
    const Asset_004e8950* m_pkAsset;  // src: GUESS (confidence: low)
    Instance_004e8950* m_pkInstance;  // src: GUESS (confidence: low)
    int m_ai08[2];
    char m_acTree[0x10];  // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Models_004e8950
{
public:
    // src: GUESS (confidence: low) [0x004e8950]
    bool Create(const Asset_004e8950* pkAsset, Holder_004e8950& kHolder, unsigned char ucFlags, int iOwner,
                const Order_008504c0* pkOrder);
};
bool Models_004e8950::Create(const Asset_004e8950* pkAsset, Holder_004e8950& kHolder, unsigned char ucFlags, int iOwner,
                             const Order_008504c0* pkOrder)
{
    kHolder.m_pkInstance = new(1, g_szFile_004e2bd0, 0x407, 0x1c, 0) Instance_004e8950(0, 1);
    if (!kHolder.m_pkInstance)
        return false;
    Host_0043e7d0* pkTree = (Host_0043e7d0*)kHolder.m_acTree;
    Layout_004e8950 kLayout;
    if (!kLayout.Build(pkAsset, pkTree, ucFlags, 0))
    {
        delete kHolder.m_pkInstance;
        kHolder.m_pkInstance = 0;
        return false;
    }
    kHolder.m_pkAsset = pkAsset;
    kHolder.m_pkInstance->m_iTree = kHolder.GetMesh();
    ((FieldOwner_0053a990*)kHolder.m_pkInstance)->SetField38(iOwner);
    int iBone = -1;
    Order_008504c0 kOrder;
    if (!pkOrder)
        pkOrder = &kOrder;
    unsigned int uiItems = pkAsset->m_kItems.size();
    if (uiItems > 0)
        ((AssetInstance_0084d8f0*)kHolder.m_pkInstance)->Reserve(pkAsset->m_kItems[uiItems - 1].m_usBone + 1);
    if (uiItems == 0)
    {
        NodeIter_0043e7d0 kNode(pkTree, 0);
        NodeIter_0043e7d0 kEnd = pkTree->NextValid(0);
        while (kNode.m_val != kEnd.m_val)
            ++kNode;
    }
    ((EntryTable_0084d840*)kHolder.m_pkInstance)->Init(0);
    for (unsigned int i = 0; i < uiItems; ++i)
    {
        const Item_004e8950& kItem = pkAsset->m_kItems[i];
        if (kItem.m_usBone != iBone)
        {
            iBone = kItem.m_usBone;
            ((Sorter_004e8950*)kHolder.m_pkInstance)->Add(pkAsset->m_piMaterials[kItem.m_usMaterial], kItem.m_usGroup,
                kItem.m_iMesh, 0, pkOrder);
        }
    }
    if (uiItems == 0)
    {
        NodeIter_0043e7d0 kNode(pkTree, 0);
        NodeIter_0043e7d0 kEnd = pkTree->NextValid(0);
        while (kNode.m_val != kEnd.m_val)
            ++kNode;
    }
    return true;
}
