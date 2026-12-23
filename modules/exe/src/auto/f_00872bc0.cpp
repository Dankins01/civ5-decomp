// c5d-cflags: -/EHsc -/GL
// Picks the loaded buffer a sound plays from: the innermost group, a stream, or the resident sound with the number.
#include <vector>

// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00872bc0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: medium) [0x009ce472]
extern const char g_szEmpty_009ce472[];
// src: GUESS (confidence: low)
struct Item_00872bc0
{
    const char* m_szName;  // +0x00
    char m_ac04[0x8c];
    int m_iKind;           // +0x90
};
// src: GUESS (confidence: low)
struct Buffer_00872bc0
{
    int m_i00;
    void* m_pData;
};
// src: GUESS (confidence: low)
class Sound_00872bc0
{
public:
    // src: GUESS (confidence: low) [0x00884330]
    void Select();

    Buffer_00872bc0 m_akBuffers[0x10];  // +0x00
    int m_i80;
    int m_iBuffers;                     // +0x84
    int m_iId;                          // +0x88
    int m_iPlaying;                     // +0x8c
    int m_i90;
    int m_iMode;                        // +0x94
    int m_ai98[4];
    int m_iLoading;                     // +0xa8
};
// src: GUESS (confidence: low)
class Manager_00872bc0
{
public:
    // src: GUESS (confidence: low) [0x00872bc0]
    Sound_00872bc0* FindSound(int iId, int* piVariation, int iPriority, int iFlags);
    // src: GUESS (confidence: low) [0x0086e550]
    Sound_00872bc0* GetGroup();
    // src: GUESS (confidence: low) [0x0086ce40]
    Item_00872bc0* FindItem(unsigned int uiId);
    // src: GUESS (confidence: low) [0x008715c0]
    Sound_00872bc0* Load(int iKind, int iId, int iVariation, int iPriority, int iFlags);
    // src: GUESS (confidence: low) [0x00870110]
    void Touch(Sound_00872bc0* pSound);
    // src: GUESS (confidence: low)
    __forceinline bool IsKind(int iId, int iKind)
    {
        Item_00872bc0* pItem = FindItem(iId);
        if (pItem)
            return pItem->m_iKind == iKind;
        return false;
    }
    // src: GUESS (confidence: low)
    __forceinline const char* GetName(int iId)
    {
        Item_00872bc0* pItem = FindItem(iId);
        if (pItem)
            return pItem->m_szName;
        return g_szEmpty_009ce472;
    }

    char m_ac0000[0x150];
    int m_iHits;                                  // +0x0150
    int m_iMisses;                                // +0x0154
    char m_ac0158[0xa3c - 0x158];
    Sound_00872bc0** m_ppBegin;                   // +0x0a3c
    Sound_00872bc0** m_ppEnd;                     // +0x0a40
};

Sound_00872bc0* Manager_00872bc0::FindSound(int iId, int* piVariation, int iPriority, int iFlags)
{
    if (iId != -2 && IsKind(iId, 2))
        return Load(2, iId, *piVariation, iPriority, iFlags);
    if (iId == -2)
        return GetGroup();
    for (Sound_00872bc0** pp = m_ppBegin; pp != m_ppEnd; ++pp)
    {
        Sound_00872bc0* pSound = *pp;
        if (iId == pSound->m_iId)
        {
            if (*piVariation >= pSound->m_iBuffers)
                *piVariation = 0;
            if (pSound->m_iMode == 2 && pSound->m_iPlaying > 0)
            {
                Log_00872bc0(1, "ERROR: Tried acquiring the (impossible to exist) buffer of a streamed sound, SoundDefine ID: %d", iId);
                return 0;
            }
            if (pSound->m_iLoading != 1 && pSound->m_iLoading != 2 && !pSound->m_akBuffers[*piVariation].m_pData)
            {
                Log_00872bc0(1, "ERROR: Expected this buffer to be loaded, but it wasn't. SoundDefine ID: %d", iId);
                return 0;
            }
            if (IsKind(iId, 1))
            {
                Touch(pSound);
                ++m_iHits;
            }
            pSound->Select();
            return pSound;
        }
    }
    if (IsKind(iId, 1))
    {
        ++m_iMisses;
        return Load(1, iId, -2, 0, iFlags);
    }
    Log_00872bc0(2, "ERROR: Can't play RESIDENT sound '%s' - no contexts it is in are loaded.", GetName(iId));
    return 0;
}
