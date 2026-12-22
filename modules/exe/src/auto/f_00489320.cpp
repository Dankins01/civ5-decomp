// Reads a count, then that many slot indices; each slot of the table that holds an object
// reads its own data from the stream (its third virtual).

// src: GUESS (confidence: low)
struct Stream_0082bde0
{
    // src: GUESS (confidence: low) [0x004795d0]
    void ReadInt(int* out);
};

// src: GUESS (confidence: low)
class Slot_00489320
{
public:
    virtual void v00();
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void ReadFrom(Stream_0082bde0* pStream);
};

// src: GUESS (confidence: low)
class SlotTable_00489320
{
public:
    // src: GUESS (confidence: low) [0x00489320]
    void ReadSlots(Stream_0082bde0* pStream);

    int m_i00;
    int m_i04;
    // src: GUESS (confidence: low)
    Slot_00489320** m_ppSlots;  // +0x08
};

void SlotTable_00489320::ReadSlots(Stream_0082bde0* pStream)
{
    unsigned int uiCount;
    pStream->ReadInt((int*)&uiCount);
    for (unsigned int ui = 0; ui < uiCount; ++ui)
    {
        int iSlot;
        pStream->ReadInt(&iSlot);
        Slot_00489320* pSlot = m_ppSlots[iSlot];
        if (pSlot)
            pSlot->ReadFrom(pStream);
    }
}
