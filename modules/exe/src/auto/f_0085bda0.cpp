// c5d-cflags: -/GL
// Lets go of the record a host keeps in its field: counts its slot's users down unless the record is marked,
// then resets the record and flags its owner.
// src: GUESS (confidence: low)
struct Host_00896bb0;
// src: GUESS (confidence: low) [0x007fcc40]
void GetField_00896bb0(const Host_00896bb0* pHost, int* piOut);

// src: GUESS (confidence: low)
struct RefCount_00903870
{
    // src: GUESS (confidence: low) [0x00869630]
    void Decrement();
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
};
// src: GUESS (confidence: low)
struct Slot_0085bda0
{
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    RefCount_00903870 m_kUsers;
    // src: GUESS (confidence: low)
    int m_ai10[3];
};
// src: GUESS (confidence: low)
struct Owner_0085bda0
{
    // src: GUESS (confidence: low)
    char m_pad00[0x164];
    // src: GUESS (confidence: low)
    Slot_0085bda0* m_pSlots;
    // src: GUESS (confidence: low)
    char m_pad168[0xb0];
    // src: GUESS (confidence: low)
    bool m_bReleasing;
    // src: GUESS (confidence: low)
    bool m_bReleased;
};
// src: GUESS (confidence: low)
struct Record_00903ad0
{
    // src: GUESS (confidence: low) [0x00869890]
    void Reset();
    // src: GUESS (confidence: low)
    Owner_0085bda0* m_pOwner;
    // src: GUESS (confidence: low)
    int m_iSlot;
    // src: GUESS (confidence: low)
    bool m_bKeep;
};

// src: GUESS (confidence: low) [0x0085bda0]
void ReleaseRecord_0085bda0(const Host_00896bb0* pHost)
{
    Record_00903ad0* pRecord = 0;
    GetField_00896bb0(pHost, (int*)&pRecord);
    Record_00903ad0* p = pRecord;
    Owner_0085bda0* pOwner = p->m_pOwner;
    if (!p->m_bKeep)
    {
        RefCount_00903870& kUsers = pOwner->m_pSlots[p->m_iSlot].m_kUsers;
        kUsers.Decrement();
        if (kUsers.m_uiCount <= 0)
            pOwner->m_bReleasing = true;
    }
    p->Reset();
    pOwner->m_bReleased = true;
}
