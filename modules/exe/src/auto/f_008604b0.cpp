// src: GUESS (confidence: low)
struct Entry_008604b0 {
    int m_i0;  // src: GUESS (confidence: low)
    unsigned int m_uiItems;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x008602c0]
void __stdcall FinishItem_008604b0(int iEntry);
// src: GUESS (confidence: low)
class Builder_008604b0 {
public:
    // src: GUESS (confidence: low) [0x008604b0]
    void SetState(int iState);
private:
    // src: GUESS (confidence: low) [0x00860020]
    void FinishEntry(int iEntry);
    int m_ai0[2];  // src: GUESS (confidence: low)
    Entry_008604b0* m_pkEntries;  // src: GUESS (confidence: low)
    int m_aiC[47];  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};

void Builder_008604b0::SetState(int iState)
{
    if (m_iState == 2)
    {
        if (m_pkEntries[m_iEntry].m_uiItems > 0)
        {
            FinishEntry(m_iEntry);
            FinishItem_008604b0(m_iEntry);
        }
    }
    m_iState = iState;
}
