// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Finds the unit that stands within twenty pixels of a point on the screen; none when there is no such unit.
#include <algorithm>
#include <vector>
#include <math.h>

// src: GUESS (confidence: low)
struct Vec2_005105a0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005105a0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005105a0(const Vec2_005105a0& k) : x(k.x), y(k.y) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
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
    // src: GUESS (confidence: low)
    __forceinline NearPoint_0061b930(const Owner_0061b930* pOwner, const Vec2_005105a0& k, const Vec2_005105a0& kT)
        : m_pOwner(pOwner), m_k(k), m_kT(kT) {}
    bool operator()(const Entry_0061b930& kEntry) const
    {
        const Body_0061b930& kBody = m_pOwner->m_pObjects[kEntry.m_iObject].m_kBody;
        return fabs(kBody.m_fX - m_k.x) < m_kT.x && fabs(kBody.m_fY - m_k.y) < m_kT.y;
    }

    const Owner_0061b930* m_pOwner;
    Vec2_005105a0 m_k;
    Vec2_005105a0 m_kT;
};

typedef std::vector<Entry_0061b930>::iterator EntryIter_0061b930;

// src: LIB [0x0061b930]
template <> EntryIter_0061b930 std::_Find_if<EntryIter_0061b930, NearPoint_0061b930>(EntryIter_0061b930,
        EntryIter_0061b930, NearPoint_0061b930);

// src: GUESS (confidence: low)
struct Handle_0061ab10
{
    // src: GUESS (confidence: low)
    Handle_0061ab10(int iOwner, int iEntry) : m_iOwner(iOwner), m_iEntry(iEntry) {}
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x0061d5b0]
    Handle_0061ab10 FindNear(const Vec2_005105a0& kPoint);
private:
    int m_ai000[0x3a];  // src: GUESS (confidence: low)
    std::vector<Entry_0061b930> m_kShown;  // src: GUESS (confidence: low)
    int m_ai0f8[0x82];  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
};

Handle_0061ab10 HandlerSet_00620b60::FindNear(const Vec2_005105a0& kPoint)
{
    EntryIter_0061b930 it = std::find_if(m_kShown.begin(), m_kShown.end(),
                                             NearPoint_0061b930((const Owner_0061b930*)this, kPoint,
                                                                Vec2_005105a0(20.0f, 20.0f)));
    if (it != m_kShown.end())
        return Handle_0061ab10(m_iOwner, it->m_iObject);
    return Handle_0061ab10(m_iOwner, -1);
}
