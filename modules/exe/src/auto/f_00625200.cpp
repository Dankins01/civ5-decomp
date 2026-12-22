// src: GUESS (confidence: low)
class Item_00625200 {
public:
    // src: GUESS (confidence: low) [0x00624860]
    int Query(int iFirst, int iSecond, int iThird, int iFourth, int iFifth, int iSixth);
};
// src: GUESS (confidence: low) [0x02bf5138]
extern unsigned int g_uiItems_00625200;
// src: GUESS (confidence: low) [0x02bf5134]
extern Item_00625200** g_ppkItems_00625200;

// src: GUESS (confidence: low) [0x00625200]
int QueryItem_00625200(unsigned int uiItem, int iFirst, int iSecond, int iThird)
{
    if (uiItem < g_uiItems_00625200)
    {
        Item_00625200* pkItem = g_ppkItems_00625200[uiItem];
        if (pkItem)
            return pkItem->Query(iFirst, iSecond, iThird, -1, 0, 0);
    }
    return 0;
}
