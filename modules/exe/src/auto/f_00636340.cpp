// c5d-cflags: -/GL
// The current entry's sub-item for the key, or for the fallback key; failing both, the
// entry's own field at +0x6c.

// src: GUESS (confidence: low)
struct UnkSubItem64_004fc720;

// src: GUESS (confidence: low) [0x004fc720]
struct UnkContainer_004fc720
{
    // src: GUESS (confidence: low) [0x004fc720]
    UnkSubItem64_004fc720* FindSubItem_004fc720(int iEntry, int iKey);
};

// src: GUESS (confidence: low)
struct Owner_00636340
{
    // src: GUESS (confidence: low)
    char m_pad00[0x5c];
    // src: GUESS (confidence: low)
    UnkContainer_004fc720* m_pContainer;
    // src: GUESS (confidence: low)
    int m_field60;
    // src: GUESS (confidence: low)
    int m_iCurrent;
};

// src: GUESS (confidence: low) [0x00636340]
UnkSubItem64_004fc720* __stdcall FindCurrentSubItem_00636340(Owner_00636340* pOwner, int iKey)
{
    int iCurrent = pOwner->m_iCurrent;
    UnkSubItem64_004fc720* pItem = pOwner->m_pContainer->FindSubItem_004fc720(iCurrent, iKey);
    if (!pItem)
    {
        pItem = pOwner->m_pContainer->FindSubItem_004fc720(iCurrent, (int)0xc89ba0ad);
        if (!pItem)
            pItem = (UnkSubItem64_004fc720*)((char*)pOwner->m_pContainer + iCurrent * 0x80 + 0x6c);
    }
    return pItem;
}
