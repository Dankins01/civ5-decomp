// src: GUESS (confidence: low) [0x00b44854]
extern void (*g_pfnFree_0091f2e0)(const char* pszFile, int iLine, void* p);

// src: GUESS (confidence: low)
struct TrackMask_0091f2e0
{
    int m_ai00[4];  // src: GUESS (confidence: low)
    void* m_pData;  // src: GUESS (confidence: low)
    bool m_bOwned;  // src: GUESS (confidence: low)
};

// Points the mask at other data, freeing the old data when the mask owned it.
// src: GUESS (confidence: low) [0x0091f2e0]
void SetTrackMaskData_0091f2e0(TrackMask_0091f2e0& kMask, void* pData, bool bOwned)
{
    if (kMask.m_bOwned && kMask.m_pData && kMask.m_pData != pData)
    {
        g_pfnFree_0091f2e0(".\\granny_track_mask.cpp", 165, kMask.m_pData);
        kMask.m_pData = 0;
    }
    kMask.m_pData = pData;
    kMask.m_bOwned = bOwned;
}
