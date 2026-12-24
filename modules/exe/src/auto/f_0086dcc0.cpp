// c5d-cflags: -/EHsc -/GL
// Takes one of the audio contexts out of use: the sounds that only it had loaded are stopped.
#include <bitset>

// Names and words, each of which the program holds more than once.
// src: EXE [0x009ce472]
extern const char g_szText_009ce472[];
// src: EXE [0x009cee78]
extern const char g_szAudioMGRnotinitd_009cee78[];
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_0086dcc0(int iLevel, const char* szFormat, ...);
typedef std::bitset<128> Contexts_0086dcc0;
// src: GUESS (confidence: low)
struct Item_0086dcc0
{
    const char* m_szName;
    char m_ac04[0x8c];
    int m_eKind;              // +0x90
};
// src: GUESS (confidence: low)
class Sound_0086dcc0
{
public:
    // src: GUESS (confidence: low) [0x00884470]
    void Unload(int iUnknown);
    char m_ac00[0x88];
    unsigned int m_uiItem;    // +0x88
    int m_iUsers;
};
// src: GUESS (confidence: low)
struct Entry_0086dcc0
{
    char m_ac00[0x94];
    Contexts_0086dcc0 m_kContexts;  // +0x94
    int m_ia4[3];
};
// src: GUESS (confidence: low)
template <class T> struct List_0086dcc0
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_pLast - m_pFirst; }
    int m_i00;
    T* m_pFirst;
    T* m_pLast;
    T* m_pEnd;
};
// src: GUESS (confidence: low)
struct Group_0086dcc0
{
    int m_i00;
    List_0086dcc0<Entry_0086dcc0> m_kEntries;  // +0x04
    char m_ac14[0x4c];
};
// src: GUESS (confidence: low)
class Loader_0086dcc0
{
public:
    // src: GUESS (confidence: low) [0x008807e0]
    void* GetQueue();
    // src: GUESS (confidence: low) [0x00881320]
    void Remove(void* pQueue, int iContext);
    // src: GUESS (confidence: low)
    __forceinline void RemoveContext(int iContext) { Remove(GetQueue(), iContext); }
};
// src: GUESS (confidence: low) [0x05efca20]
extern Loader_0086dcc0* g_pLoader_0086dcc0;
// src: GUESS (confidence: low) [0x05efc9f0]
extern bool g_bOff_0086dcc0;
// src: GUESS (confidence: low)
class Audio_0086dcc0
{
public:
    // src: GUESS (confidence: low) [0x0086dcc0]
    bool UnloadContext(int iContext);
    // src: GUESS (confidence: low) [0x0086ce40]
    Item_0086dcc0* FindItem(unsigned int uiItem);
    // src: GUESS (confidence: low)
    __forceinline bool IsLoadedWhole(unsigned int uiItem)
    {
        if (uiItem == -2)
            return false;
        Item_0086dcc0* pItem = FindItem(uiItem);
        if (pItem == 0)
            return false;
        return pItem->m_eKind == 0;
    }
    // src: GUESS (confidence: low)
    __forceinline bool IsPacked(unsigned int uiItem)
    {
        if (uiItem == -2)
            return false;
        Item_0086dcc0* pItem = FindItem(uiItem);
        if (pItem == 0)
            return false;
        return pItem->m_eKind == 1;
    }
    // src: GUESS (confidence: low)
    __forceinline bool StopSound(unsigned int uiItem)
    {
        for (Sound_0086dcc0** pp = m_kSounds.m_pFirst; pp != m_kSounds.m_pLast; ++pp)
        {
            if ((*pp)->m_uiItem == uiItem)
            {
                Sound_0086dcc0* pSound = *pp;
                if (pSound->m_iUsers == 0)
                    pSound->Unload(1);
                return true;
            }
        }
        return false;
    }
    // src: GUESS (confidence: low)
    __forceinline bool IsContext(int iContext) const { return iContext >= -1 && iContext < m_iContexts; }
    char m_ac0000[0xc0];
    bool m_bReady;            // +0xc0
    char m_ac00c1[0x65];
    bool m_b126;
    bool m_b127;
    char m_ac0128[0x8e8];
    int m_iContexts;          // +0xa10
    Contexts_0086dcc0 m_kLoaded;   // +0xa14
    int m_ia24;
    int* m_piSizes;           // +0xa28
    int m_aia2c[3];
    List_0086dcc0<Sound_0086dcc0*> m_kSounds;    // +0xa38
    char m_aca48[0x3578];
    List_0086dcc0<Group_0086dcc0> m_kGroups;     // +0x3fc0
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Audio_0086dcc0* g_pAudio_0086dcc0;
// src: GUESS (confidence: low)
__forceinline const char* GetItemName_0086dcc0(unsigned int uiItem)
{
    if (uiItem == -2)
        return 0;
    Item_0086dcc0* pItem = g_pAudio_0086dcc0->FindItem(uiItem);
    if (pItem != 0)
        return pItem->m_szName;
    return g_szText_009ce472;
}
namespace std
{
// src: LIB [0x0086d510]
template <> Contexts_0086dcc0::reference::operator bool() const;
// src: LIB [0x0086c820]
template <> void Contexts_0086dcc0::_Xran() const;
}

bool Audio_0086dcc0::UnloadContext(int iContext)
{
    if (!m_bReady)
    {
        Log_0086dcc0(2, g_szAudioMGRnotinitd_009cee78);
        return false;
    }
    if (g_bOff_0086dcc0)
        return true;
    if (!IsContext(iContext))
        return false;
    if (!m_kLoaded[iContext])
    {
        Log_0086dcc0(2, "WARNING: Can't unload context - it's already unloaded!");
        return true;
    }
    for (Group_0086dcc0* pGroup = m_kGroups.m_pFirst; pGroup != m_kGroups.m_pLast; ++pGroup)
    {
        for (unsigned int i = 0; i < pGroup->m_kEntries.size(); i++)
        {
            bool bUnload = IsLoadedWhole(i);
            bUnload |= m_b126 && m_b127 && IsPacked(i);
            if (pGroup->m_kEntries.m_pFirst[i].m_kContexts.test(iContext) && bUnload)
            {
                if (!StopSound(i))
                    Log_0086dcc0(1, "Unload context: Sound %s should have been loaded in this context, but wasn't.", GetItemName_0086dcc0(i));
            }
        }
    }
    m_kLoaded.reset(iContext);
    m_piSizes[iContext] = 0;
    g_pLoader_0086dcc0->RemoveContext(iContext);
    return true;
}
