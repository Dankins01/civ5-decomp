// Looks a name up through a prepared query and gives back the item its text column names and the
// number in its second column. Fails when there is no row or no such item.
#include "Database/Results.h"

// src: GUESS (confidence: low)
class Item_00686a30;

// src: GUESS (confidence: low)
class Cache_00686a30
{
public:
    // src: GUESS (confidence: low) [0x00686a30]
    bool Lookup(const char* szName, int iLength, Item_00686a30** ppItem, int* piValue);
    // src: GUESS (confidence: low) [0x006854a0]
    Item_00686a30* Find_006854a0(const char* szText);

    char m_pad0000[0x976c];       // src: GUESS (confidence: low)
    Database::Results m_kResults;  // +0x976c, src: GUESS (confidence: medium)
};

bool Cache_00686a30::Lookup(const char* szName, int iLength, Item_00686a30** ppItem, int* piValue)
{
    m_kResults.Bind(1, szName, iLength, false);
    bool bFound = m_kResults.Step();
    if (bFound)
    {
        const char* szText = m_kResults.GetText(0);
        *piValue = m_kResults.GetInt(1);
        Item_00686a30* pItem = Find_006854a0(szText);
        if (pItem == 0)
            bFound = false;
        *ppItem = pItem;
    }
    m_kResults.Reset();
    return bFound;
}
