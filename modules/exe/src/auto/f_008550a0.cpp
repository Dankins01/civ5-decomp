// c5d-cflags: -/EHsc -/GL
// Adds a text track to the first track group of an animation, in a copy of the group, unless one of the groups has the
// game's own text track already.
#include <string.h>

// src: GUESS (confidence: low)
struct TextTrack_008550a0
{
    const char* m_szName;
    int m_iEntries;
    void* m_pEntries;
};
// src: GUESS (confidence: low)
struct TrackGroup_008550a0
{
    const char* m_szName;
    int m_ai04[6];
    int m_iTextTracks;           // +0x1c
    TextTrack_008550a0* m_pTextTracks; // +0x20
    int m_ai24[25];
};
// src: GUESS (confidence: low)
struct Animation_008550a0
{
    int m_ai00[4];
    int m_iTrackGroups;          // +0x10
    TrackGroup_008550a0** m_ppTrackGroups; // +0x14
};
// src: GUESS (confidence: low)
class Tracks_008550a0
{
public:
    // src: GUESS (confidence: low) [0x008550a0]
    void AddTextTrack(Animation_008550a0* pAnimation, const TextTrack_008550a0* pTrack);
    // src: GUESS (confidence: low) [0x00854f70]
    void* Allocate(unsigned int uiBytes);
};

void Tracks_008550a0::AddTextTrack(Animation_008550a0* pAnimation, const TextTrack_008550a0* pTrack)
{
    if (!pAnimation || !pTrack)
        return;
    if (!pAnimation->m_ppTrackGroups || pAnimation->m_iTrackGroups <= 0 || !pAnimation->m_ppTrackGroups[0])
        return;
    for (int i = 0; i < pAnimation->m_iTrackGroups; ++i)
    {
        TrackGroup_008550a0* pGroup = pAnimation->m_ppTrackGroups[i];
        for (int j = 0; j < pGroup->m_iTextTracks; ++j)
        {
            if (strcmp(pGroup->m_pTextTracks[j].m_szName, "Extra text track data") == 0)
                return;
        }
    }
    TrackGroup_008550a0* pOld = pAnimation->m_ppTrackGroups[0];
    TrackGroup_008550a0* pNew = (TrackGroup_008550a0*)Allocate(sizeof(TrackGroup_008550a0));
    if (!pNew)
        return;
    if (pOld)
        *pNew = *pOld;
    else
    {
        memset(pNew, 0, sizeof(TrackGroup_008550a0));
        pNew->m_szName = "FIRAXIS GAME ENGINE APPENDED TRACK GROUP";
    }
    ++pNew->m_iTextTracks;
    pNew->m_pTextTracks = (TextTrack_008550a0*)Allocate(pNew->m_iTextTracks * sizeof(TextTrack_008550a0));
    if (!pNew->m_pTextTracks)
        return;
    if (pOld && pOld->m_iTextTracks && pOld->m_pTextTracks)
        memcpy(pNew->m_pTextTracks, pOld->m_pTextTracks, pOld->m_iTextTracks * sizeof(TextTrack_008550a0));
    pNew->m_pTextTracks[pNew->m_iTextTracks - 1] = *pTrack;
    pAnimation->m_ppTrackGroups[0] = pNew;
}
