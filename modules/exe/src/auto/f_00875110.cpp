// Orders two entries: by the value at +0x24, then by readiness, then by the float at +0x10
// (counted as 0 for a ready entry).

// src: GUESS (confidence: low)
struct Slot_00875110
{
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
};

// src: GUESS (confidence: low)
struct Entry_00875110
{
    // src: GUESS (confidence: low)
    bool IsReady() const
    {
        return !m_bBlocked && (m_ucFlags & 0x01)
            && (((m_ucFlags & 0x10) && (m_ucFlags & 0x20))
                || ((m_ucFlags & 0x02)
                    && (m_eState == 2 || m_eState == 3 || (m_pSlots != 0 && m_pSlots[m_iSlot].m_i04 != 0))));
    }

    // src: GUESS (confidence: low)
    float GetWait() const { return IsReady() ? 0.0f : m_fWait; }

    // Returns -1, 0 or 1 style results; the three tests add up.
    // src: GUESS (confidence: low) [0x00875110]
    int Compare(const Entry_00875110& kOther) const;

    int m_i00;
    // src: GUESS (confidence: low)
    int m_eState;                   // +0x04
    char m_pad08[0x8];
    // src: GUESS (confidence: low)
    float m_fWait;                  // +0x10
    int m_i14;
    // src: GUESS (confidence: low)
    unsigned char m_ucFlags;        // +0x18
    char m_pad19[0xb];
    // src: GUESS (confidence: low)
    unsigned int m_uiOrder;         // +0x24
    // src: GUESS (confidence: low)
    bool m_bBlocked;                // +0x28
    char m_pad29[0xb];
    // src: GUESS (confidence: low)
    int m_iSlot;                    // +0x34
    char m_pad38[0x14];
    // src: GUESS (confidence: low)
    Slot_00875110* m_pSlots;        // +0x4c
};

int Entry_00875110::Compare(const Entry_00875110& kOther) const
{
    int iResult = 0;
    if (m_uiOrder < kOther.m_uiOrder)
        iResult = -1;
    else if (m_uiOrder > kOther.m_uiOrder)
        iResult = 1;

    if (IsReady())
        ++iResult;
    if (kOther.IsReady())
        --iResult;

    if (GetWait() < kOther.GetWait())
        --iResult;
    else if (GetWait() > kOther.GetWait())
        ++iResult;
    return iResult;
}
