// c5d-cflags: -/EHsc -/GL
// Moves the items of every group that are free, as many as the group still has moves for: at once without a
// time, else over the given time.
struct Coord_00641bb0;
// src: GUESS (confidence: low)
struct Item_00648510
{
    char m_ac000[0x98];
    unsigned int m_uiFlags;  // +0x98, src: GUESS (confidence: low)
    int m_iState;            // +0x9c, src: GUESS (confidence: low)
    char m_ac0a0[0x158 - 0xa0];
};
// src: GUESS (confidence: low)
struct Group_0063e610
{
    int m_iItems;                 // +0x00, src: GUESS (confidence: low)
    int m_ai04[8];
    Item_00648510 m_akItems[32];  // +0x24, src: GUESS (confidence: low)
    int m_ai2b24[0xc];
    int m_iMoves;                 // +0x2b54, src: GUESS (confidence: low)
    int m_iMoved;                 // +0x2b58, src: GUESS (confidence: low)
    char m_ac2b5c[0x2d60 - 0x2b5c];
};
// src: GUESS (confidence: low)
class Combat_00641bb0
{
public:
    // src: GUESS (confidence: low) [0x0063e460]
    void EndMove(const Coord_00641bb0* pCoord);
};
// src: GUESS (confidence: low)
class Owner_006363c0
{
public:
    // src: GUESS (confidence: low) [0x0063d550]
    void SetItemState(Item_00648510* pItem, int iState, float fTime);
};
// src: GUESS (confidence: low)
class Owner_0063e610
{
public:
    // src: GUESS (confidence: low) [0x0063e610]
    void MoveAll(float fTime);
    char m_ac0000[0x8ac0];
    Group_0063e610 m_akGroups[65];  // +0x8ac0, src: GUESS (confidence: low)
};
void Owner_0063e610::MoveAll(float fTime)
{
    Group_0063e610* pkGroup = m_akGroups;
    for (int i = 0; i < 65; ++i, ++pkGroup)
    {
        Group_0063e610& kGroup = *pkGroup;
        int iLeft = kGroup.m_iMoves - kGroup.m_iMoved;
        for (int j = 0; j < kGroup.m_iItems && iLeft > 0; ++j)
        {
            Item_00648510& kItem = kGroup.m_akItems[j];
            if (kItem.m_uiFlags & 0x4000014)
                continue;
            if (kItem.m_iState != 6)
            {
                if (fTime == 0.0f)
                    ((Combat_00641bb0*)this)->EndMove((const Coord_00641bb0*)&kItem);
                else
                    ((Owner_006363c0*)this)->SetItemState(&kItem, 6, fTime);
            }
            --iLeft;
        }
    }
}
