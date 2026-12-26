// Sets one track of a timeline, or all of them, and passes the change on.
// src: GUESS (confidence: low)
class Flags_008398f0;
// src: GUESS (confidence: low)
struct Source_008398f0;
// src: GUESS (confidence: low)
struct Block_00502480
{
    // src: GUESS (confidence: low)
    char m_ac[64];
};
// src: GUESS (confidence: low)
struct Group_00502480
{
    // src: GUESS (confidence: low)
    int m_iSize() const { return m_pkEnd - m_pkBegin; }
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Block_00502480* m_pkBegin;
    // src: GUESS (confidence: low)
    Block_00502480* m_pkEnd;
};
// src: GUESS (confidence: low)
struct Header_00502480
{
    // src: GUESS (confidence: low)
    char m_ac00[0x1c];
    // src: GUESS (confidence: low)
    Group_00502480 m_kGroup;
};
// src: GUESS (confidence: low)
struct Target_00502480
{
    // src: GUESS (confidence: low)
    Header_00502480* m_pkHeader;
    // src: GUESS (confidence: low)
    char m_ac04[0x0c];
    // src: GUESS (confidence: low)
    int m_i10;
};
// src: GUESS (confidence: low)
class Flags_008398f0
{
public:
    // src: GUESS (confidence: low) [0x008398f0]
    void Apply(Source_008398f0* pkSource, int iCount);
};
// src: GUESS (confidence: low)
class UnkTimeline_005022e0
{
public:
    // src: GUESS (confidence: low) [0x005022e0]
    bool SetTrack(float f1, float f2, float f3, float f4, const int* piKeys, unsigned char ucFlags, int iTrack);
    // src: GUESS (confidence: low) [0x005021e0]
    void SetRangeState(int iTrack, short sState);
    // src: GUESS (confidence: low) [0x00502480]
    void SetTracks(float f1, float f2, float f3, float f4, const int* piKeys, unsigned char ucFlags, int iTrack);

    // src: GUESS (confidence: low)
    char m_ac00[0x10];
    // src: GUESS (confidence: low)
    unsigned int m_uiTracks;
    // src: GUESS (confidence: low)
    char m_ac14[0x38];
    // src: GUESS (confidence: low)
    Target_00502480* m_pkTarget;
    // src: GUESS (confidence: low)
    char m_ac50[0x304];
    // src: GUESS (confidence: low)
    Flags_008398f0 m_kFlags;
};

// src: GUESS (confidence: low) [0x00502480]
void UnkTimeline_005022e0::SetTracks(float f1, float f2, float f3, float f4, const int* piKeys, unsigned char ucFlags,
                                     int iTrack)
{
    bool bChanged = false;
    if (iTrack < 0)
    {
        for (unsigned int ui = 0; ui < m_uiTracks; ++ui)
        {
            if (SetTrack(f1, f2, f3, f4, piKeys, ucFlags, ui) && !bChanged)
                bChanged = true;
            SetRangeState(ui, 2);
        }
    }
    else
    {
        bChanged = SetTrack(f1, f2, f3, f4, piKeys, ucFlags, iTrack);
        SetRangeState(iTrack, 2);
    }
    if (bChanged)
        m_kFlags.Apply((Source_008398f0*)&m_pkTarget->m_i10, m_pkTarget->m_pkHeader->m_kGroup.m_iSize());
}
