// c5d-cflags: -/arch:SSE2 +/arch:SSE
// std::find_if over a vector of entries: finds the first entry whose object's position is
// within a tolerance of a point.
#include <algorithm>
#include <vector>
#include <math.h>

// src: GUESS (confidence: low)
struct Body_0061b930
{
    char m_pad000[0x2d8];
    // src: GUESS (confidence: low)
    float m_fX;                     // +0x2d8 (object +0x2e0)
    // src: GUESS (confidence: low)
    float m_fY;                     // +0x2dc (object +0x2e4)
    char m_pad2e0[0x33c - 0x2e0];
};

// src: GUESS (confidence: low)
struct Object_0061b930
{
    int m_i00;
    int m_i04;
    // src: GUESS (confidence: low)
    Body_0061b930 m_kBody;          // +0x08
};

// src: GUESS (confidence: low)
struct Owner_0061b930
{
    char m_pad00[0xd0];
    // src: GUESS (confidence: low)
    Object_0061b930* m_pObjects;    // +0xd0
};

// src: GUESS (confidence: low)
struct Entry_0061b930
{
    int m_i0;
    int m_i4;
    // src: GUESS (confidence: low)
    int m_iObject;                  // +0x8
};

// src: GUESS (confidence: low)
struct NearPoint_0061b930
{
    bool operator()(const Entry_0061b930& kEntry) const
    {
        const Body_0061b930& kBody = m_pOwner->m_pObjects[kEntry.m_iObject].m_kBody;
        return fabs(kBody.m_fX - m_fX) < m_fToleranceX && fabs(kBody.m_fY - m_fY) < m_fToleranceY;
    }

    // src: GUESS (confidence: low)
    const Owner_0061b930* m_pOwner;
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fToleranceX;
    // src: GUESS (confidence: low)
    float m_fToleranceY;
};

typedef std::vector<Entry_0061b930>::iterator EntryIter_0061b930;

// std::_Find_if for these entries, emitted on its own.
template EntryIter_0061b930 std::_Find_if<EntryIter_0061b930, NearPoint_0061b930>(
    EntryIter_0061b930, EntryIter_0061b930, NearPoint_0061b930);
