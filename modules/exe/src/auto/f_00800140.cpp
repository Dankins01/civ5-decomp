// c5d-cflags: +/Od
// Sets a value on every item of an object's list; two of the values only on items with flag 0x10000, one only
// on items that have a field set.
// src: GUESS (confidence: low)
struct UnkFlagsObj_007fcd50;
// src: GUESS (confidence: low)
struct Owner_007fd520;
// src: GUESS (confidence: low)
struct Entry_007fd520;

// src: GUESS (confidence: low) [0x007fb850]
void SetParam_007fb850(UnkFlagsObj_007fcd50* pItem, int iWhat, int iValue);
// src: GUESS (confidence: low) [0x007fd520]
int GetEntry_007fd520(Owner_007fd520* pOwner, int iIndex, Entry_007fd520** ppEntry);
// src: GUESS (confidence: low) [0x007fd640]
void* GetField_008975b0(void** pp);

// src: GUESS (confidence: low)
struct Style_00800140
{
    // src: GUESS (confidence: low)
    char m_pad00[0x68];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;
};
// src: GUESS (confidence: low)
struct Item_00800140
{
    // src: GUESS (confidence: low)
    char m_pad00[0x164];
    // src: GUESS (confidence: low)
    Style_00800140* m_pStyle;
};
// src: GUESS (confidence: low)
struct Node_00800140
{
    // src: GUESS (confidence: low)
    Node_00800140* m_pNext;
    // src: GUESS (confidence: low)
    char m_pad04[0x12c];
    // src: GUESS (confidence: low)
    Item_00800140* m_pItem;
};
// src: GUESS (confidence: low)
struct List_00800140
{
    // src: GUESS (confidence: low)
    char m_pad00[0x124];
    // src: GUESS (confidence: low)
    Node_00800140* m_pFirst;
    // src: GUESS (confidence: low)
    int m_i128;
    // src: GUESS (confidence: low)
    Node_00800140* m_pCurrent;
};
// src: GUESS (confidence: low)
struct Object_00800140
{
    // src: GUESS (confidence: low)
    char m_pad00[0x44];
    // src: GUESS (confidence: low)
    List_00800140* m_pList;
};

// src: GUESS (confidence: low) [0x00800140]
void SetAll_00800140(Object_00800140* pObject, int iWhat, int iValue)
{
    Item_00800140* pItem = 0;
    pObject->m_pList->m_pCurrent = pObject->m_pList->m_pFirst;
    while ((pItem = pObject->m_pList->m_pCurrent ? pObject->m_pList->m_pCurrent->m_pItem : 0) != 0)
    {
        pObject->m_pList->m_pCurrent = pObject->m_pList->m_pCurrent->m_pNext;
        if (iWhat == 14)
        {
            if (pItem->m_pStyle->m_uiFlags & 0x10000)
                SetParam_007fb850((UnkFlagsObj_007fcd50*)pItem, 0, iValue);
        }
        else if (iWhat == 15)
        {
            if (pItem->m_pStyle->m_uiFlags & 0x10000)
                SetParam_007fb850((UnkFlagsObj_007fcd50*)pItem, 8, iValue);
        }
        else if (iWhat == 6)
        {
            Entry_007fd520* pEntry = 0;
            GetEntry_007fd520((Owner_007fd520*)pItem->m_pStyle, 0, &pEntry);
            if ((int)GetField_008975b0((void**)pItem->m_pStyle) > 0)
                SetParam_007fb850((UnkFlagsObj_007fcd50*)pItem, 6, iValue);
        }
        else
        {
            SetParam_007fb850((UnkFlagsObj_007fcd50*)pItem, iWhat, iValue);
        }
    }
}
