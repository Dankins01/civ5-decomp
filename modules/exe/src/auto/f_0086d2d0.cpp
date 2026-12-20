// Counts one more use of the entry an owner's handle names, when there is an owner and the
// handle is valid.

// src: GUESS (confidence: low)
struct Entry_0086ceb0
{
    // src: GUESS (confidence: low)
    mutable int m_iUses;
    // src: GUESS (confidence: low)
    int m_i4;
};

// src: GUESS (confidence: low)
struct HandleOwner_0086d2d0
{
    // src: GUESS (confidence: low)
    int m_i0;
    // src: GUESS (confidence: low)
    unsigned int m_uiHandle;    // +0x4
};

// src: GUESS (confidence: low)
class EntryTable_0086ceb0
{
public:
    // src: GUESS (confidence: low) [0x0086ceb0]
    const Entry_0086ceb0* GetEntry(unsigned int uiHandle, bool bAlt) const;
    // src: GUESS (confidence: low) [0x0086d2d0]
    void AddUse(const HandleOwner_0086d2d0* pOwner, bool bAlt);
};

void EntryTable_0086ceb0::AddUse(const HandleOwner_0086d2d0* pOwner, bool bAlt)
{
    if (pOwner)
    {
        const Entry_0086ceb0* pEntry = GetEntry(pOwner->m_uiHandle, bAlt);
        if (pEntry)
            ++pEntry->m_iUses;
    }
}
