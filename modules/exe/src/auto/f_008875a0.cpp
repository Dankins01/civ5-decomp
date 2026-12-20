// Closes the handle of a slot and makes the slot free again.
// src: GUESS (confidence: low) [0x00888cb0]
void CloseHandle_008875a0(void* pHandle);

// src: GUESS (confidence: low)
class Buffer_008875a0
{
public:
    virtual void v0();  // src: GUESS (confidence: low)
    virtual void v1();  // src: GUESS (confidence: low)
    virtual void v2();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void Reset();

    // src: GUESS (confidence: low)
    char m_acData[0x23c];
};

// src: GUESS (confidence: low)
struct Slot_008875a0
{
    // src: GUESS (confidence: low)
    bool m_bFree;
    // src: GUESS (confidence: low)
    void* m_pHandle;
    // src: GUESS (confidence: low)
    Buffer_008875a0 m_kBuffer;
    // src: GUESS (confidence: low)
    bool m_b248;

    // src: GUESS (confidence: low)
    void Free()
    {
        m_pHandle = 0;  // src: GUESS (confidence: low)
        m_bFree = true;
        m_kBuffer.Reset();
        m_b248 = false;
    }
};

// src: GUESS (confidence: low)
struct Host_008875a0
{
    char m_pad00[0x10];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iNumSlots;
    char m_pad14[0x4c];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Slot_008875a0* m_pSlots;

    // src: GUESS (confidence: low) [0x008875a0]
    void FreeSlot(int iSlot);
};

void Host_008875a0::FreeSlot(int iSlot)
{
    if (iSlot >= 0 && iSlot < m_iNumSlots)
    {
        CloseHandle_008875a0(m_pSlots[iSlot].m_pHandle);
        m_pSlots[iSlot].Free();
    }
}
