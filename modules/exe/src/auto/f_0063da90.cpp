// Gives every item of one of the owner's groups whose value at +0x9c is the given one, and whose
// flags have none of the given bits (nor 0x14) set, the given state through the owner's item
// update (0x0063d550, with a time of zero). The group and item layouts are the ones of
// f_006363c0.cpp.

// An item of a group (0x158 bytes); only the fields used here are known.
// src: GUESS (confidence: low)
struct Item_00648510
{
    // src: GUESS (confidence: low)
    unsigned char m_pad000[0x8c];
    // src: GUESS (confidence: low)
    int m_iIndex;                   // +0x8c
    // src: GUESS (confidence: low)
    unsigned char m_pad090[0x98 - 0x90];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;         // +0x98
    // src: GUESS (confidence: low)
    int m_i9c;                      // +0x9c
    // src: GUESS (confidence: low)
    int m_iValue;                   // +0xa0
    // src: GUESS (confidence: low)
    unsigned char m_pad0a4[0x158 - 0xa4];
};

// A group of items (0x2d60 bytes); only the fields used here are known.
// src: GUESS (confidence: low)
struct Group_00648510
{
    // src: GUESS (confidence: low)
    unsigned char m_pad0000[0x30];
    // src: GUESS (confidence: low)
    int m_iItemCount;               // +0x30
    // src: GUESS (confidence: low)
    unsigned char m_pad0034[0x54 - 0x34];
    // src: GUESS (confidence: low)
    Item_00648510 m_aItems[33];     // +0x54
    // src: GUESS (confidence: low)
    int m_iLimit;                   // +0x2cac
    // src: GUESS (confidence: low)
    unsigned char m_pad2cb0[0x2d38 - 0x2cb0];
    // src: GUESS (confidence: low)
    int m_iId;                      // +0x2d38
    // src: GUESS (confidence: low)
    unsigned char m_pad2d3c[0x2d60 - 0x2d3c];
};

// src: GUESS (confidence: low)
class Owner_006363c0
{
public:
    // src: GUESS (confidence: low) [0x0063da90]
    void SetStateWhere9c(int iGroup, int i9c, int iState, unsigned int uiSkipFlags);
    // src: GUESS (confidence: low) [0x0063d550]
    void SetItemState(Item_00648510* pItem, int iState, float fTime);

    // src: GUESS (confidence: low)
    unsigned char m_pad000[0x270];
    // src: GUESS (confidence: low)
    Group_00648510 m_aGroups[1];    // +0x270
};

void Owner_006363c0::SetStateWhere9c(int iGroup, int i9c, int iState, unsigned int uiSkipFlags)
{
    Group_00648510& kGroup = m_aGroups[iGroup];
    uiSkipFlags |= 0x14;
    for (int i = 0; i < kGroup.m_iItemCount; ++i)
    {
        Item_00648510& kItem = kGroup.m_aItems[i];
        if (!(kItem.m_uiFlags & uiSkipFlags) && kItem.m_i9c == i9c)
            SetItemState(&kItem, iState, 0.0f);
    }
}
