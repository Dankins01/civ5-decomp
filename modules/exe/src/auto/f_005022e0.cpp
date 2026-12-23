// Sets one track of an effect: when the value has left the track's range or the track has a pending
// action, that is carried out first. Returns true if a byte was handed to the buffer.
#include <vector>

// src: GUESS (confidence: low)
class BufferHost_008d03e0
{
public:
    // src: GUESS (confidence: low) [0x00836480]
    void SetByte(unsigned int uiValue, int iIndex);
    int m_i00;
};

// A track's three floats at +0x54.
// src: GUESS (confidence: low)
struct TrackValues_005022e0
{
    float m_fA;
    float m_fB;
    float m_fC;
};
// src: GUESS (confidence: low)
struct TrackSpan_005022e0
{
    __forceinline void Set(float fStart, float fLength) { m_fLength = fLength; m_fStart = fStart; }
    __forceinline void Set2(const float& fStart, const float& fLength) { m_fLength = fLength; m_fStart = fStart; }
    __forceinline bool Holds(float fTime) const { return fTime >= m_fStart && m_fStart + m_fLength >= fTime; }
    float m_fStart;
    float m_fLength;
};
// src: GUESS (confidence: low)
struct TrackRange_005022e0
{
    TrackSpan_005022e0 m_kSpan;  // +0x1d4
    unsigned short m_usMode;  // +0x1dc
    unsigned char m_ucNext;   // +0x1de
    unsigned char m_ucLast;   // +0x1df
};
// src: GUESS (confidence: low)
struct UnkItem40_005021e0
{
    char m_pad0[0x0a];
    // src: GUESS (confidence: low)
    short m_state;
    // src: GUESS (confidence: low)
    int m_def;
    char m_pad10[0x32 - 0x10];
    // src: GUESS (confidence: low)
    unsigned short m_range;
    char m_pad34[0x40 - 0x34];
};

// src: GUESS (confidence: low)
struct UnkItemList_005021e0
{
    char m_pad0[0x1c];
    // src: GUESS (confidence: low)
    std::vector<UnkItem40_005021e0> m_items;
};

// src: GUESS (confidence: low)
struct UnkItemDef30_005021e0
{
    // src: GUESS (confidence: low)
    int m_type;
    char m_pad04[0x30 - 0x04];
};

// src: GUESS (confidence: low)
struct UnkItemOwner_005021e0
{
    UnkItemList_005021e0* m_list;
    char m_pad04[0x30 - 0x04];
    // src: GUESS (confidence: low)
    UnkItem40_005021e0* m_items;
    char m_pad34[0x40 - 0x34];
    // src: GUESS (confidence: low)
    UnkItemDef30_005021e0* m_defs;
};

// src: GUESS (confidence: low)
class UnkTimeline_005022e0
{
public:
    // src: GUESS (confidence: low) [0x005021e0]
    void SetRangeState(int iRange, short sState);
    // src: GUESS (confidence: low) [0x005022e0]
    bool SetTrack(float fA, float fB, float fTime, float fLength, const int* piMode, unsigned char ucNext, int iTrack);

    int m_ai00[2];
    unsigned int m_uiFlags;                   // +0x08
    int m_ai0c[0x10];
    UnkItemOwner_005021e0* m_owner;           // +0x4c
    int m_i50;
    TrackValues_005022e0 m_akValues[32];      // +0x54
    TrackRange_005022e0 m_akRanges[32];       // +0x1d4
    BufferHost_008d03e0 m_kBuffer;            // +0x354
};

// The same as in f_005021e0.cpp; the compiler has to see it, since the caller below keeps a value in a
// register that this one leaves alone.
void UnkTimeline_005022e0::SetRangeState(int range, short state)
{
    unsigned int count = m_owner->m_list->m_items.size();
    for (unsigned int i = 0; i < count; i++)
    {
        UnkItem40_005021e0& item = m_owner->m_items[i];
        if (item.m_range == range)
        {
            int type = m_owner->m_defs[item.m_def].m_type;
            if (type != 0x58 && type != 0x59)
                item.m_state = state;
        }
    }
}

bool UnkTimeline_005022e0::SetTrack(float fA, float fB, float fTime, float fLength, const int* piMode, unsigned char ucNext, int iTrack)
{
    bool bSet = false;
    if (m_akRanges[iTrack].m_kSpan.Holds(fTime) || m_akRanges[iTrack].m_usMode != 0)
    {
        if (m_akRanges[iTrack].m_usMode == 1)
        {
            int iNext = m_akRanges[iTrack].m_ucNext;
            m_akRanges[iTrack].m_ucLast = (unsigned char)iNext;
            m_kBuffer.SetByte(iNext, iTrack);
            bSet = true;
        }
        else if (m_akRanges[iTrack].m_usMode == 2 && *piMode != 2)
        {
            m_uiFlags = m_akRanges[iTrack].m_ucNext | (m_uiFlags & ~0xfu);
        }
        m_akRanges[iTrack].m_usMode = 0;
        if (m_akValues[iTrack].m_fB > 0.0f)
            SetRangeState(iTrack, 1);
    }
    m_akValues[iTrack].m_fA = fA;
    m_akValues[iTrack].m_fB = fB;
    m_akValues[iTrack].m_fC = 0.0f;
    m_akRanges[iTrack].m_kSpan.m_fLength = fLength;
    m_akRanges[iTrack].m_kSpan.m_fStart = fTime;
    m_akRanges[iTrack].m_usMode = (unsigned short)*piMode;
    m_akRanges[iTrack].m_ucNext = ucNext;
    return bSet;
}
