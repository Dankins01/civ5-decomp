// c5d-cflags: -/arch:SSE2 +/arch:SSE
// True unless some active item in group iGroup (not masked out by uiFlags | 0x14, with its
// "check" bit set and a target that isn't frozen) is more than 10 units from its target.
#include <math.h>

// src: GUESS (confidence: low)
struct Target_00636410
{
    char m_pad00[0x4e];
    // src: GUESS (confidence: low)
    bool m_bFrozen;                 // +0x4e
    char m_pad4f[0xd];
    // src: GUESS (confidence: low)
    float m_fValue;                 // +0x5c
};

// src: GUESS (confidence: low)
struct Item_00636410
{
    char m_pad00[0x38];
    // src: GUESS (confidence: low)
    float m_fValue;                 // +0x38
    char m_pad3c[0x40];
    // src: GUESS (confidence: low)
    Target_00636410* m_pTarget;     // +0x7c
    char m_pad80[0x38];
    union
    {
        // src: GUESS (confidence: low)
        unsigned int m_uiFlags;     // +0xb8
        struct
        {
            unsigned int m_uiLowFlags : 15;
            // src: GUESS (confidence: low)
            unsigned int m_bCheck : 1;
            unsigned int m_uiHighFlags : 16;
        };
    };

    bool IsChecked() const { return (m_uiFlags >> 15) & 1; }
    char m_padbc[0x9c];
};

// src: GUESS (confidence: low)
struct Group_00636410
{
    char m_pad00[0x30];
    // src: GUESS (confidence: low)
    int m_iNumItems;                // +0x30
    // src: GUESS (confidence: low)
    Item_00636410 m_aItems[33];     // +0x34
    char m_pad2c8c[0xd4];
};

// src: GUESS (confidence: low)
class GroupSet_00636410
{
public:
    // src: GUESS (confidence: low) [0x00636410]
    bool AreItemsNearTargets(int iGroup, unsigned int uiFlags);

    char m_pad000[0x270];
    // src: GUESS (confidence: low)
    Group_00636410 m_aGroups[1];    // +0x270
};

bool GroupSet_00636410::AreItemsNearTargets(int iGroup, unsigned int uiFlags)
{
    Group_00636410& kGroup = m_aGroups[iGroup];
    uiFlags |= 0x14;
    for (int i = 0; i < kGroup.m_iNumItems; ++i)
    {
        Item_00636410& kItem = kGroup.m_aItems[i];
        if ((kItem.m_uiFlags & uiFlags) == 0 && kItem.IsChecked() && !kItem.m_pTarget->m_bFrozen)
        {
            if (fabs(kItem.m_fValue - kItem.m_pTarget->m_fValue) > 10.0f)
                return false;
        }
    }
    return true;
}
