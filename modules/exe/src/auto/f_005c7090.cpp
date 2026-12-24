// c5d-cflags: -/EHsc -/GL +/GS-
// Reads how the things that stand on the map look: the names of their models first, then what each one is made of.
#include <string.h>
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_005c7090();
// src: GUESS (confidence: low)
class String_005c7090
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_s08;
        short m_sNoFree;
    };
    // src: GUESS (confidence: low)
    __forceinline String_005c7090() { m_pszData = (char*)GetInitData_005c7090() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_005c7090()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_005c7090() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_005c7090() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // The same, written out in place.
    // src: GUESS (confidence: low)
    __forceinline void Set(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    char* m_pszData;
};
// Room for the characters of a string.
// src: GUESS (confidence: low)
struct Buffer_005c7090
{
    // src: GUESS (confidence: low) [0x00461890]
    Buffer_005c7090(String_005c7090& kString);
    char m_ac[0x8c];
};
// Names and words, each of which the program holds more than once.
// src: EXE [0x00962d30]
extern const char g_szArtDefine_Landmarks_00962d30[];
// src: EXE [0x00962d44]
extern const char g_szART_DEF_IMPROVEMENT_NONE_00962d44[];
// src: EXE [0x00962d60]
extern const char g_szselectdistinctImprovementTypefromArtDefi_00962d60[];
// src: EXE [0x00962e68]
extern const char g_szselectImprovementTypeResourceTypeEraStat_00962e68[];
// src: EXE [0x00962ee8]
extern const char g_szART_DEF_RESOURCE_NONE_00962ee8[];
// src: EXE [0x00962f00]
extern const char g_szART_DEF_RESOURCE_ALL_00962f00[];
// src: GUESS (confidence: low)
struct TreeNode_005c7090
{
    TreeNode_005c7090* m_pLeft;
    TreeNode_005c7090* m_pParent;
    TreeNode_005c7090* m_pRight;
};
// src: GUESS (confidence: low)
class Tree_005c7090
{
public:
    // src: GUESS (confidence: low) [0x00627510]
    void Erase(TreeNode_005c7090* pNode);
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        Erase(m_pHead->m_pParent);
        m_pHead->m_pParent = m_pHead;
        m_uiSize = 0;
        m_pHead->m_pLeft = m_pHead;
        m_pHead->m_pRight = m_pHead;
    }
    int m_ai00[4];
    TreeNode_005c7090* m_pHead;
    unsigned int m_uiSize;
};
// src: GUESS (confidence: low)
class Names_005c7090
{
public:
    // src: GUESS (confidence: low) [0x004e5e80]
    void Add(const char* szName, int iIndex);
    // src: GUESS (confidence: low) [0x004c61e0]
    int Find(const char* szName);
    int m_ai00[3];
    Tree_005c7090 m_kTree;  // +0x0c
};
// src: GUESS (confidence: low) [0x00a34418]
extern Names_005c7090 g_kNames_005c7090;
// src: GUESS (confidence: low)
class Landmark_005c7090
{
public:
    // src: GUESS (confidence: low) [0x005c6e90]
    void Load(Database::Results& kRow, void* pUnknown1, void* pUnknown2);
    char m_ac0000[0x1640];
    char m_szImprovement[0x80];  // +0x1640
    char m_szResource[0x94];     // +0x16c0
    int m_iModel;                // +0x1754
    int m_iResource;
    char m_ac175c[0x0c];
    int m_eKind;                 // +0x1768
    char m_ac176c[2];
    bool m_bByResource;          // +0x176e
    char m_ac176f[0x91];
};
// src: GUESS (confidence: low)
class Queue_005c7090
{
public:
    // src: GUESS (confidence: low) [0x005c5e50]
    void* PushReady();
    char m_ac[0x28];
};
// src: GUESS (confidence: low) [0x02894a00]
extern int g_iQueue_005c7090;
// src: GUESS (confidence: low) [0x02895008]
extern Queue_005c7090 g_akQueues_005c7090[];
// src: GUESS (confidence: low)
class Landmarks_005c7090
{
public:
    // src: GUESS (confidence: low) [0x005c7090]
    void Load(Database::Connection* pDatabase);
    // src: GUESS (confidence: low) [0x005c5560]
    void SetCount(int iCount);
    // src: GUESS (confidence: low) [0x005c3770]
    void Reset();
    // src: GUESS (confidence: low) [0x005c58d0]
    void CreateShaders();
    Landmark_005c7090* m_pLandmarks;
    char m_ac004[0x24];
    char m_ac028[0x7c];
    char m_ac0a4[0x10];
    int m_aiKinds[1];            // +0xb4
};

void Landmarks_005c7090::Load(Database::Connection* pDatabase)
{
    g_kNames_005c7090.m_kTree.Clear();
    int iCount = pDatabase->Count(g_szArtDefine_Landmarks_00962d30, false);
    if (iCount == 0)
        return;
    SetCount(iCount);
    Reset();
    CreateShaders();
    Database::Results kNames(0);
    if (pDatabase->Execute(kNames, g_szselectdistinctImprovementTypefromArtDefi_00962d60, -1))
    {
        int iName = 0;
        while (kNames.Step())
        {
            g_kNames_005c7090.Add(kNames.GetText(0), iName);
            iName++;
        }
    }
    Database::Results kRows(0);
    if (pDatabase->Execute(kRows, g_szselectImprovementTypeResourceTypeEraStat_00962e68, -1))
    {
        String_005c7090 strName;
        Buffer_005c7090 kBuffer(strName);
        int iLandmark = 0;
        while (kRows.Step())
        {
            Landmark_005c7090* pLandmark = &m_pLandmarks[iLandmark];
            pLandmark->Load(kRows, m_ac0a4, m_ac028);
            m_aiKinds[pLandmark->m_eKind]++;
            int iModel = 0;
            strName.Set(pLandmark->m_szImprovement);
            if (strcmp(strName.m_pszData, g_szART_DEF_IMPROVEMENT_NONE_00962d44) != 0)
                iModel = g_kNames_005c7090.Find(strName.m_pszData);
            else
            {
                strName.Set(pLandmark->m_szResource);
                if (strcmp(strName.m_pszData, g_szART_DEF_RESOURCE_NONE_00962ee8) != 0)
                    iModel = g_kNames_005c7090.Find(strName.m_pszData);
            }
            pLandmark->m_iModel = iModel;
            if (pLandmark->m_bByResource)
            {
                strName.Set(pLandmark->m_szResource);
                int iResource = strlen(strName.m_pszData) == 0 ? -1 : g_kNames_005c7090.Find(strName.m_pszData);
                if (iResource < 0 && strcmp(strName.m_pszData, g_szART_DEF_RESOURCE_ALL_00962f00) == 0)
                    iResource = -2;
                pLandmark->m_iResource = iResource;
            }
            iLandmark++;
        }
    }
    g_akQueues_005c7090[g_iQueue_005c7090].PushReady();
}
