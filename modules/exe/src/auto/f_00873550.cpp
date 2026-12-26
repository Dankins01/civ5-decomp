// c5d-cflags: -/EHsc -/GL
// The audio manager's birth and death: its lists, pools and tables, and the object that talks to the sound library.
#include <string.h>
#include "FStringA.h"

// src: EXE [0x009c9794]
extern const char g_szMilesWin32_009c9794[];
// src: EXE [0x009ce460]
extern const char g_szFaudiomgrCpp_009ce460[];
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iKind, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    SaveString_007975e0(const char* szText)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(szText ? strlen(szText) : 0, szText, 0);
    }
    SaveString_007975e0(const SaveString_007975e0& kOther)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(((const Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
    }
    // src: GUESS (confidence: low)
    SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};
// src: GUESS (confidence: low)
class List_00464c90
{
public:
    // src: GUESS (confidence: low)
    __forceinline List_00464c90() : m_pData(0), m_iSize(0), m_iCapacity(0) {}
    // src: GUESS (confidence: low) [0x00464fe0]
    void Reserve(int iCount);
    int m_iAllocator;  // src: GUESS (confidence: low)
    void* m_pData;  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iStep;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buckets_00873550
{
    // src: GUESS (confidence: low)
    __forceinline Buckets_00873550()
    {
        m_kList.Reserve(0);
        m_kList.m_iStep = 1;
    }
    List_00464c90 m_kList;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_0046a9f0 : public Buckets_00873550
{
public:
    // src: GUESS (confidence: low)
    __forceinline Owner_0046a9f0() {}
    // src: GUESS (confidence: low) [0x0046a9f0]
    virtual ~Owner_0046a9f0();
};
// src: GUESS (confidence: low)
class CriticalSection_00873550
{
public:
    // src: GUESS (confidence: low) [0x0045e0f0]
    CriticalSection_00873550();
    // src: GUESS (confidence: low) [0x0045e100]
    ~CriticalSection_00873550();
    int m_ai00[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Vector_00873550
{
public:
    // src: GUESS (confidence: low)
    __forceinline Vector_00873550() : m_pFirst(0), m_pLast(0), m_pEnd(0) {}
    // src: GUESS (confidence: low)
    __forceinline ~Vector_00873550()
    {
        if (m_pFirst != 0)
            FireFreeAligned(m_pFirst);
        m_pFirst = 0;
        m_pLast = 0;
        m_pEnd = 0;
    }
    int m_iAllocator;  // src: GUESS (confidence: low)
    void* m_pFirst;  // src: GUESS (confidence: low)
    void* m_pLast;  // src: GUESS (confidence: low)
    void* m_pEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class GroupVector_00873550
{
public:
    // src: GUESS (confidence: low)
    __forceinline GroupVector_00873550() : m_pFirst(0), m_pLast(0), m_pEnd(0) {}
    // src: GUESS (confidence: low) [0x00873230]
    void Tidy();
    // src: GUESS (confidence: low)
    __forceinline ~GroupVector_00873550() { Tidy(); }
    int m_iAllocator;  // src: GUESS (confidence: low)
    void* m_pFirst;  // src: GUESS (confidence: low)
    void* m_pLast;  // src: GUESS (confidence: low)
    void* m_pEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class StreamVector_00873550
{
public:
    // src: GUESS (confidence: low)
    __forceinline StreamVector_00873550() : m_pFirst(0), m_pLast(0), m_pEnd(0) {}
    // src: GUESS (confidence: low) [0x0086f3c0]
    void Tidy();
    // src: GUESS (confidence: low)
    __forceinline ~StreamVector_00873550() { Tidy(); }
    int m_iAllocator;  // src: GUESS (confidence: low)
    void* m_pFirst;  // src: GUESS (confidence: low)
    void* m_pLast;  // src: GUESS (confidence: low)
    void* m_pEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HeapArray_008822d0
{
public:
    // src: GUESS (confidence: low) [0x0084a770]
    HeapArray_008822d0();
    // src: GUESS (confidence: low) [0x008822d0]
    ~HeapArray_008822d0();
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PathState_0087ed30
{
public:
    // src: GUESS (confidence: low) [0x0087eef0]
    PathState_0087ed30();
    // src: GUESS (confidence: low) [0x0087eac0]
    ~PathState_0087ed30();
    int m_ai00[0x22];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PoolSet_00884250
{
public:
    // src: GUESS (confidence: low) [0x00884250]
    PoolSet_00884250();
    // src: GUESS (confidence: low) [0x00884210]
    ~PoolSet_00884250();
    char m_ac000[0x894];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Record_00841dd0
{
public:
    // src: GUESS (confidence: low) [0x00841d50]
    Record_00841dd0();
    // src: GUESS (confidence: low) [0x00841dd0]
    ~Record_00841dd0();
    char m_ac00[0x70];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Options_0048fd70
{
public:
    // src: GUESS (confidence: low) [0x0048fd70]
    Options_0048fd70();
    // src: GUESS (confidence: low) [0x0048fdc0]
    ~Options_0048fd70();
    int m_ai00[0xe];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Slots_00873550
{
    // src: GUESS (confidence: low)
    __forceinline Slots_00873550()
    {
        int i = 3;
        do
        {
            m_ai[i--] = 0;
        } while (i >= 0);
    }
    int m_ai[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Settings_00873550
{
    // src: GUESS (confidence: low)
    __forceinline Settings_00873550()
    {
        m_iRate = 22050;
        m_iBits = 16;
        m_fVolume = 1.0f;
        m_fB4 = 1.0f;
        m_strDrivers.Assign(13, g_szMilesWin32_009c9794, 0);
        m_iChannels = 2;
        m_iBC = -1;
    }
    float m_fVolume;  // src: GUESS (confidence: low)
    int m_iRate;  // src: GUESS (confidence: low)
    int m_iBits;  // src: GUESS (confidence: low)
    int m_iChannels;  // src: GUESS (confidence: low)
    int m_iB0;  // src: GUESS (confidence: low)
    float m_fB4;  // src: GUESS (confidence: low)
    SaveString_007975e0 m_strDrivers;  // src: GUESS (confidence: low)
    int m_iBC;  // src: GUESS (confidence: low)
    int m_iC0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct State_00873550
{
    // src: GUESS (confidence: low)
    __forceinline State_00873550()
    {
        m_b00 = false;
        m_i04 = 0;
        m_i0c = 0;
        m_i10 = 0;
        m_i08 = 0;
        m_i14 = 0;
        m_i18 = 0;
        m_i1c = 0;
        m_i20 = 0;
    }
    bool m_b00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    int m_i1c;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TreeNode_00873550
{
    TreeNode_00873550* m_pkLeft;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TreeIterator_00873550
{
    // src: GUESS (confidence: low)
    TreeIterator_00873550(TreeNode_00873550* pk) : m_pk(pk) {}
    TreeNode_00873550* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tree_00873550
{
public:
    // src: GUESS (confidence: low)
    __forceinline Tree_00873550() { Init(); }
    // src: GUESS (confidence: low)
    __forceinline ~Tree_00873550()
    {
        Erase(TreeIterator_00873550(m_pkHead->m_pkLeft), TreeIterator_00873550(m_pkHead));
        FireFreeAligned(m_pkHead);
        m_pkHead = 0;
        m_uiSize = 0;
    }
    // src: GUESS (confidence: low) [0x0086d690]
    void Init();
    // src: GUESS (confidence: low) [0x00680c30]
    TreeIterator_00873550 Erase(TreeIterator_00873550 itFirst, TreeIterator_00873550 itLast);
    int m_iAllocator;  // src: GUESS (confidence: low)
    TreeNode_00873550* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00885a00
{
public:
    // src: GUESS (confidence: low) [0x00885a00]
    Object_00885a00();
    int m_ai00[0x1d];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class AudioManager_00872a60
{
public:
    // src: GUESS (confidence: low) [0x00873550]
    AudioManager_00872a60();
    // src: GUESS (confidence: low) [0x00873820]
    virtual ~AudioManager_00872a60();
    // src: GUESS (confidence: low) [0x00872330]
    void Reset();
    // src: GUESS (confidence: low) [0x00872a60]
    void Shutdown();

    int m_ai0004[0x1f];  // src: GUESS (confidence: low)
    Owner_0046a9f0 m_kFirst;  // src: GUESS (confidence: low)
    Object_00885a00* m_pOutput;  // src: GUESS (confidence: low)
    Settings_00873550 m_kSettings;  // src: GUESS (confidence: low)
    Record_00841dd0 m_kRecord;  // src: GUESS (confidence: low)
    State_00873550 m_kState;  // src: GUESS (confidence: low)
    int m_ai158[10];  // src: GUESS (confidence: low)
    PoolSet_00884250 m_kPools;  // src: GUESS (confidence: low)
    Slots_00873550 m_kSlots;  // src: GUESS (confidence: low)
    Vector_00873550 m_kA24;  // src: GUESS (confidence: low)
    SaveString_007975e0 m_strA34;  // src: GUESS (confidence: low)
    Vector_00873550 m_kA38;  // src: GUESS (confidence: low)
    Vector_00873550 m_kA48;  // src: GUESS (confidence: low)
    int m_iA58;  // src: GUESS (confidence: low)
    HeapArray_008822d0 m_kA5c;  // src: GUESS (confidence: low)
    HeapArray_008822d0 m_kA6c;  // src: GUESS (confidence: low)
    int m_aiA7c[2];  // src: GUESS (confidence: low)
    PathState_0087ed30 m_akPaths[100];  // src: GUESS (confidence: low)
    int m_ai3fa4[7];  // src: GUESS (confidence: low)
    GroupVector_00873550 m_kGroups;  // src: GUESS (confidence: low)
    StreamVector_00873550 m_kStreams;  // src: GUESS (confidence: low)
    int m_ai3fe0[3];  // src: GUESS (confidence: low)
    int m_i3fec;  // src: GUESS (confidence: low)
    Tree_00873550 m_kTree0;  // src: GUESS (confidence: low)
    Tree_00873550 m_kTree1;  // src: GUESS (confidence: low)
    Tree_00873550 m_kTree2;  // src: GUESS (confidence: low)
    Tree_00873550 m_kTree3;  // src: GUESS (confidence: low)
    Tree_00873550 m_kTree4;  // src: GUESS (confidence: low)
    Tree_00873550 m_kTree5;  // src: GUESS (confidence: low)
    Tree_00873550 m_kTree6;  // src: GUESS (confidence: low)
    Tree_00873550 m_kTree7;  // src: GUESS (confidence: low)
    Tree_00873550 m_kTree8;  // src: GUESS (confidence: low)
    Tree_00873550 m_kTree9;  // src: GUESS (confidence: low)
    Tree_00873550 m_kTree10;  // src: GUESS (confidence: low)
    Tree_00873550 m_kTree11;  // src: GUESS (confidence: low)
    Owner_0046a9f0 m_kLast;  // src: GUESS (confidence: low)
    SaveString_007975e0 m_str409c;  // src: GUESS (confidence: low)
    Options_0048fd70 m_kOptions;  // src: GUESS (confidence: low)
    Vector_00873550 m_k40d8;  // src: GUESS (confidence: low)
    int m_i40e8;  // src: GUESS (confidence: low)
    CriticalSection_00873550 m_kLock;  // src: GUESS (confidence: low)
};

AudioManager_00872a60::AudioManager_00872a60() : m_pOutput(0), m_i3fec(0), m_i40e8(0)
{
    m_pOutput = new (1, g_szFaudiomgrCpp_009ce460, 65, 12, 0) Object_00885a00;
    Reset();
}

AudioManager_00872a60::~AudioManager_00872a60()
{
    Shutdown();
}
