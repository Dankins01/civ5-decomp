// c5d-review: the list lookup is named on another class, so there are casts; see the note below.
// Whether the object's text contains the name the memory tracker keeps for the item's id; false
// when there is no text, no tracker, no entry or the name is empty.
#include <string.h>
#include "FStringA.h"

// The string's length, from the header just in front of its characters.
// src: GUESS (confidence: low)
inline int GetLength_00795490(const FStringA& kString)
{
    return (reinterpret_cast<const FStringA::Header*>(kString.m_pszData) - 1)->m_iLength;
}

// src: GUESS (confidence: low) [0x00825670]
struct Node_00825670;

// src: GUESS (confidence: low) [0x00825670]
struct Class_00825670 {
    char pad[0x1cc];
    Node_00825670* head;

    // src: GUESS (confidence: low) [0x00472500]
    int* FindVal(int val);
};

// src: EXE
class FMemTracker;

// src: EXE [0x004715e0]
FMemTracker* GetMemTracker();

// An entry the tracker's list holds: the id FindVal matches, then its name.
// src: GUESS (confidence: low)
struct NamedEntry_00795490
{
    // src: GUESS (confidence: low)
    int m_iId;
    // src: GUESS (confidence: low)
    FStringA m_kName;
};

// src: GUESS (confidence: low)
struct Item_00795490
{
    char m_ac00[0x18];
    // src: GUESS (confidence: low)
    int m_iId;  // +0x18
};

// src: GUESS (confidence: low)
class Filter_00795490
{
public:
    // src: GUESS (confidence: low) [0x00795490]
    bool Matches(const Item_00795490* pItem);

    int m_i00;
    // src: GUESS (confidence: low)
    const char* m_szText;  // +0x04
};

bool Filter_00795490::Matches(const Item_00795490* pItem)
{
    if (m_szText)
    {
        FMemTracker* pTracker = GetMemTracker();
        if (pTracker)
        {
            // c5d-review: the tracker's list lookup is named on Class_00825670 and returns the
            // entry's first int, so both the tracker and the result are cast here.
            const NamedEntry_00795490* pEntry = reinterpret_cast<const NamedEntry_00795490*>(
                reinterpret_cast<Class_00825670*>(pTracker)->FindVal(pItem->m_iId));
            if (pEntry && GetLength_00795490(pEntry->m_kName) != 0)
                return strstr(m_szText, pEntry->m_kName.m_pszData) ? true : false;
        }
    }
    return false;
}
