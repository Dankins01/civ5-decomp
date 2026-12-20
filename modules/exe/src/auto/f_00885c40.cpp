// Takes the first open slot whose handle has finished and returns its index, or -1.
// src: GUESS (confidence: low) [0x00888c80]
int GetState_00885c40(void* pHandle);

// src: GUESS (confidence: low)
struct Slot_00885c40
{
    // src: GUESS (confidence: low)
    bool m_bOpen;
    // src: GUESS (confidence: low)
    void* m_pHandle;
    int m_i08;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Host_00885c40
{
    char m_pad00[0x4];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iNumSlots;
    char m_pad08[0xc];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iNumOpen;
    char m_pad18[0x3c];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Slot_00885c40* m_pSlots;

    // src: GUESS (confidence: low) [0x00885c40]
    int TakeFinishedSlot();
};

int Host_00885c40::TakeFinishedSlot()
{
    for (int i = 0; i < m_iNumSlots; ++i)
    {
        if (m_pSlots[i].m_bOpen && GetState_00885c40(m_pSlots[i].m_pHandle) == 2)
        {
            m_pSlots[i].m_bOpen = false;
            --m_iNumOpen;
            return i;
        }
    }
    return -1;
}
