// Creates a mask with one weight for each bone; all of them start with the same weight.

// src: GUESS (confidence: medium)
struct TrackMask_009090d0;
// src: GUESS (confidence: medium) [0x009090d0]
TrackMask_009090d0* CreateTrackMask_009090d0(float fDefaultWeight, int iBones);

// src: GUESS (confidence: medium) [0x0091f810]
TrackMask_009090d0* NewTrackMask_0091f810(float fDefaultWeight, int iBones)
{
    return CreateTrackMask_009090d0(fDefaultWeight, iBones);
}
