// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast
// Binds an animation source to an animated object's first track. When the object shares a
// template, the template's header and key array are copied over the object (keeping the
// object's own key buffer) and the template's current object becomes this one. This part of
// the exe was compiled without optimization.
#include <string.h>

// src: GUESS (confidence: low)
struct AnimSource_0080e0e0
{
    char m_pad00[0x3c];
    // src: GUESS (confidence: low)
    void** m_ppEvents;                      // +0x3c
};

struct AnimObject_0080e0e0;

// One track's play state (0x68 bytes; its start is what 0x0080dbb0 fills in).
// src: GUESS (confidence: low)
struct AnimTrack_0080e0e0
{
    char m_pad00[0x34];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;                 // +0x34
    // src: GUESS (confidence: low)
    AnimObject_0080e0e0* m_pOwner;          // +0x38
    char m_pad3c[0x24];
    // src: GUESS (confidence: low)
    int m_iNextEvent;                       // +0x60
    // src: GUESS (confidence: low)
    void** m_ppNextEvent;                   // +0x64
};

// src: GUESS (confidence: low)
struct AnimKey_0080e0e0
{
    char m_data[32];
};

// src: GUESS (confidence: low)
struct AnimObject_0080e0e0
{
    char m_pad000[0x114];
    // src: GUESS (confidence: low)
    int m_iNumKeys;                         // +0x114
    // src: GUESS (confidence: low)
    AnimKey_0080e0e0* m_pKeys;              // +0x118
    char m_pad11c[0x48];
    // src: GUESS (confidence: low)
    AnimObject_0080e0e0* m_pCurrent;        // +0x164
    char m_pad168[0x98];
    // src: GUESS (confidence: low)
    AnimKey_0080e0e0 m_aKeys[8];            // +0x200
    char m_pad300[0x10];
    // src: GUESS (confidence: low)
    AnimObject_0080e0e0* m_pTemplate;       // +0x310
    char m_pad314[4];
    // src: GUESS (confidence: low)
    AnimTrack_0080e0e0* m_pTracks;          // +0x318
};

// 0x0080dbb0, declared here with this file's types.
// src: GUESS (confidence: low) [0x0080dbb0]
void InitTrack_0080e0e0(AnimTrack_0080e0e0* pTrack, AnimSource_0080e0e0* pSource);

// src: GUESS (confidence: low) [0x0080e0e0]
void BindAnimation_0080e0e0(AnimObject_0080e0e0* pObject, AnimSource_0080e0e0* pSource)
{
    AnimObject_0080e0e0* pTemplate = pObject->m_pTemplate;
    int iTrack = 0;

    pObject->m_pTracks[iTrack].m_pOwner = pObject;
    pObject->m_pKeys = pObject->m_aKeys;
    pObject->m_pTracks[iTrack].m_uiFlags |= 2;
    InitTrack_0080e0e0(&pObject->m_pTracks[iTrack], pSource);
    pObject->m_pTracks[iTrack].m_iNextEvent = 0;
    pObject->m_pTracks[iTrack].m_ppNextEvent = pSource->m_ppEvents;

    if (pTemplate != NULL)
    {
        AnimKey_0080e0e0* pKeys = pObject->m_pKeys;
        memcpy(pObject, pTemplate->m_pCurrent, 0x1fc);
        pObject->m_pKeys = pKeys;
        memcpy(pObject->m_pKeys, pTemplate->m_pCurrent->m_pKeys, pTemplate->m_pCurrent->m_iNumKeys * 32);
        pTemplate->m_pCurrent = pObject->m_pTracks[iTrack].m_pOwner;
    }
}
