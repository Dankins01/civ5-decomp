// True when every slot is either unused or finished (state 2).

// src: GUESS (confidence: low)
struct Slot_00636020
{
    // src: GUESS (confidence: low)
    char m_cState;                  // +0x0, 2 = finished
    char m_pad0001[0x2cfc - 0x1];
    // src: GUESS (confidence: low)
    bool m_bUsed;                   // +0x2cfc
    char m_pad2cfd[0x2d60 - 0x2cfd];
};

// src: GUESS (confidence: low)
class SlotTable_00636020
{
public:
    // src: GUESS (confidence: low) [0x00636020]
    bool AreAllFinished() const;

    char m_pad000[0x2b0];
    // src: GUESS (confidence: low)
    Slot_00636020 m_aaSlots[17][4];     // +0x2b0
};

bool SlotTable_00636020::AreAllFinished() const
{
    int iFinished = 0;
    for (int i = 0; i < 17; ++i)
    {
        for (int j = 0; j < 4; ++j)
        {
            if (m_aaSlots[i][j].m_bUsed)
                iFinished += (m_aaSlots[i][j].m_cState == 2);
            else
                ++iFinished;
        }
    }
    return iFinished == 17 * 4;
}
