// Moves an object to a new owner id: clears its mark under the old owner and sets it under the new.
// An owner id holds an index in its low 16 bits and a player (low byte) plus a kind bit (0x100)
// in its high 16 bits; a high half of -1 means no owner.

// src: GUESS (confidence: low)
union OwnerId_006361f0
{
    // src: GUESS (confidence: low)
    bool IsBitOwner() const { return m_sOwner != -1 && (m_sOwner & 0x100); }
    // src: GUESS (confidence: low)
    bool IsEntryOwner() const { return m_sOwner != -1 && !(m_sOwner & 0x100); }
    // src: GUESS (confidence: low)
    bool operator==(const OwnerId_006361f0& o) const { return m_iRaw == o.m_iRaw; }

    int m_iRaw;
    struct
    {
        // src: GUESS (confidence: low)
        short m_sIndex;
        // src: GUESS (confidence: low)
        short m_sOwner;
    };
};

// src: GUESS (confidence: low)
struct OwnedObject_006361f0
{
    short m_s00;
    // src: GUESS (confidence: low)
    short m_sBit;                   // +0x2, low byte is the bit index
    char m_pad04[0x94 - 0x4];
    // src: GUESS (confidence: low)
    OwnerId_006361f0 m_kOwnerId;    // +0x94
};

// src: GUESS (confidence: low)
struct OwnerEntry_006361f0
{
    char m_pad000[0x90];
    // src: GUESS (confidence: low)
    int m_iCount;                   // +0x90
    int m_i94;
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;         // +0x98
    char m_pad09c[0x158 - 0x9c];
};

// src: GUESS (confidence: low)
struct OwnerSlot_006361f0
{
    char m_pad0000[0x14];
    // src: GUESS (confidence: low)
    OwnerEntry_006361f0 m_aEntries[32];     // +0x14
    char m_pad2b14[0x2c4c - 0x2b14];
    // src: GUESS (confidence: low)
    unsigned char m_aucBits[0x2d60 - 0x2c4c];   // +0x2c4c
};

// src: GUESS (confidence: low) [0x0096a390]
class OwnerTable_006361f0
{
public:
    // src: GUESS (confidence: low) [0x006361f0]
    void SetOwner(OwnedObject_006361f0* pObject, OwnerId_006361f0 kOwnerId);

    char m_pad000[0x2b0];
    // src: GUESS (confidence: low)
    OwnerSlot_006361f0 m_aSlots[1];         // +0x2b0
};

void OwnerTable_006361f0::SetOwner(OwnedObject_006361f0* pObject, OwnerId_006361f0 kOwnerId)
{
    if (pObject->m_kOwnerId == kOwnerId)
        return;

    int iBit = pObject->m_sBit & 0xff;
    if (pObject->m_kOwnerId.IsBitOwner())
    {
        m_aSlots[pObject->m_kOwnerId.m_sOwner & 0xff].m_aucBits[pObject->m_kOwnerId.m_sIndex] &= ~(1 << iBit);
    }
    else if (pObject->m_kOwnerId.IsEntryOwner())
    {
        OwnerEntry_006361f0& kEntry = m_aSlots[pObject->m_kOwnerId.m_sOwner & 0xff].m_aEntries[pObject->m_kOwnerId.m_sIndex];
        kEntry.m_uiFlags &= ~0x80;
        if (kEntry.m_iCount > 0)
            --kEntry.m_iCount;
    }

    pObject->m_kOwnerId = kOwnerId;
    if (kOwnerId.IsBitOwner())
    {
        m_aSlots[kOwnerId.m_sOwner & 0xff].m_aucBits[kOwnerId.m_sIndex] |= 1 << iBit;
    }
    else if (kOwnerId.IsEntryOwner())
    {
        OwnerEntry_006361f0& kEntry = m_aSlots[kOwnerId.m_sOwner & 0xff].m_aEntries[kOwnerId.m_sIndex];
        kEntry.m_uiFlags |= 0x80;
        ++kEntry.m_iCount;
    }
}
