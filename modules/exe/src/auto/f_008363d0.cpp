// Sort predicate: visible objects first, ordered by slot; a slot is visible when the
// object's mask shares a bit with that slot's mask.

// src: GUESS (confidence: low)
struct Object_008363d0
{
    char m_pad00[4];
    // src: GUESS (confidence: low)
    unsigned char m_ucMask;         // +0x4
    char m_pad05[0x2d];
    // src: GUESS (confidence: low)
    unsigned short m_usSlot;        // +0x32
};

// src: GUESS (confidence: low)
struct SlotLess_008363d0
{
    bool IsVisible(const Object_008363d0* pObject) const
    {
        if (pObject->m_usSlot >= 32)
            return false;
        return (pObject->m_ucMask & m_aucSlotMasks[pObject->m_usSlot]) != 0;
    }

    // src: GUESS (confidence: low) [0x008363d0]
    bool operator()(const Object_008363d0* pA, const Object_008363d0* pB) const;

    // src: GUESS (confidence: low)
    unsigned char m_aucSlotMasks[32];   // +0x0
};

bool SlotLess_008363d0::operator()(const Object_008363d0* pA, const Object_008363d0* pB) const
{
    if (IsVisible(pA) && IsVisible(pB))
        return pA->m_usSlot < pB->m_usSlot;
    if (IsVisible(pA) && !IsVisible(pB))
        return true;
    return false;
}
