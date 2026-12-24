// c5d-cflags: -/GL
// Animates a light: finds the group of tracks that belongs to it, by its own name or that of its bone, and reads its
// colour and its strength at the present time from the tracks with those names.
#include <algorithm>
#include <math.h>
#include <string.h>

// src: GUESS (confidence: low)
struct Curve_0056c820
{
    int m_ai00[2];
};
// src: GUESS (confidence: low)
struct VectorTrack_0056c820
{
    const char* m_szName;
    int m_i04;
    int m_iDimension;           // +0x08
    Curve_0056c820 m_kCurve;
};
// src: GUESS (confidence: low)
struct TrackGroup_0056c820
{
    const char* m_szName;
    int m_iVectorTracks;
    VectorTrack_0056c820* m_pVectorTracks; // +0x08
};
// src: GUESS (confidence: low)
struct Animation_0056c820
{
    int m_ai00[4];
    int m_iTrackGroups;         // +0x10
    TrackGroup_0056c820** m_ppTrackGroups;
};
// src: GUESS (confidence: low)
struct Clock_0056c820
{
    float m_fTime;
    float m_fDuration;
};
// src: GUESS (confidence: low)
struct Bone_0056c820
{
    const char* m_szName;
};
// src: GUESS (confidence: low)
struct Light_0056c820
{
    int m_iId;
    const Bone_0056c820* m_pSource;  // +0x04
    int m_ai08[2];
    float m_afColour[3];        // +0x10
    float m_fIntensity;         // +0x1c
};
// src: GUESS (confidence: low)
struct Item_0056c820
{
    char m_ac00[0x14];
    unsigned short m_usBone;
};
// src: GUESS (confidence: low)
class Bones_0056c820
{
public:
    // src: GUESS (confidence: low) [0x00852d00]
    const Bone_0056c820* GetAt(unsigned int uiBone);
};
// src: GUESS (confidence: low)
class Model_0056c820
{
public:
    // src: GUESS (confidence: low) [0x0084d7c0]
    Item_0056c820* GetItem(int iId);
    // src: GUESS (confidence: low) [0x0084daa0]
    Bones_0056c820* GetBones(int i) const;
};
// src: GUESS (confidence: low) [0x0091f470]
bool FindVectorTrack_0056c820(const TrackGroup_0056c820* pGroup, const char* szName, int* piTrack);
// src: GUESS (confidence: low) [0x0091fd30]
void EvaluateCurve_0056c820(int iDimension, bool bNormalize, bool bBackwards, const Curve_0056c820* pCurve, bool bForwards, float fDuration, float fTime, float* pfResult, const float* pfIdentity);
// src: EXE [0x0095c140]
extern const char g_szColor_0095c140[];
// src: EXE [0x0095c148]
extern const char g_szIntensity_0095c148[];
// src: GUESS (confidence: low)
class Lights_0056c820
{
public:
    // src: GUESS (confidence: low) [0x0056c820]
    void Animate(int iId, const Animation_0056c820* pAnimation, const Clock_0056c820* pClock);
    // src: GUESS (confidence: low) [0x0056c210]
    Light_0056c820* Find(int iId) const;
    char m_ac00[0x84];
    Model_0056c820* m_pModel;        // +0x84
};

void Lights_0056c820::Animate(int iId, const Animation_0056c820* pAnimation, const Clock_0056c820* pClock)
{
    Light_0056c820* pLight = Find(iId);
    if (pLight == 0)
        return;
    unsigned short usBone = m_pModel->GetItem(iId)->m_usBone;
    const Bone_0056c820* pBone = m_pModel->GetBones(0)->GetAt(usBone);
    float fTime = fmodf(pClock->m_fTime, pClock->m_fDuration);
    int iGroups = pAnimation->m_iTrackGroups;
    for (int i = 0; i < iGroups; i++)
    {
        if (strcmp(pLight->m_pSource->m_szName, pAnimation->m_ppTrackGroups[i]->m_szName) == 0 || strcmp(pBone->m_szName, pAnimation->m_ppTrackGroups[i]->m_szName) == 0)
        {
            int iColour;
            if (FindVectorTrack_0056c820(pAnimation->m_ppTrackGroups[i], g_szColor_0095c140, &iColour))
            {
                const VectorTrack_0056c820& kTrack = pAnimation->m_ppTrackGroups[i]->m_pVectorTracks[iColour];
                EvaluateCurve_0056c820(std::min(kTrack.m_iDimension, 3), false, true, &kTrack.m_kCurve, true, pClock->m_fDuration, fTime, pLight->m_afColour, 0);
            }
            int iIntensity;
            if (FindVectorTrack_0056c820(pAnimation->m_ppTrackGroups[i], g_szIntensity_0095c148, &iIntensity))
            {
                const VectorTrack_0056c820& kTrack = pAnimation->m_ppTrackGroups[i]->m_pVectorTracks[iIntensity];
                EvaluateCurve_0056c820(1, false, true, &kTrack.m_kCurve, true, pClock->m_fDuration, fTime, &pLight->m_fIntensity, 0);
            }
            return;
        }
    }
}
