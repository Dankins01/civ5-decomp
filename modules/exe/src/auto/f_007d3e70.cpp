// src: GUESS (confidence: low)
struct Owner_007d3e70 {
    int m_ai0[2];  // src: GUESS (confidence: low)
    int m_iCurrent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_007d3e70 {
    int m_i0;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_007d3e70 {
public:
    // src: GUESS (confidence: low) [0x0043a5a0]
    void Close(int iId);
};
// src: GUESS (confidence: low) [0x060273e8]
extern Host_007d3e70* g_pkHost_007d3e70;

// src: GUESS (confidence: low)
class Handle_007d3e70 {
public:
    // src: GUESS (confidence: low) [0x007d3e70]
    void Close();
private:
    Owner_007d3e70* m_pkOwner;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    Item_007d3e70* m_pkItem;  // src: GUESS (confidence: low)
};

void Handle_007d3e70::Close()
{
    if (m_pkOwner)
        m_pkOwner->m_iCurrent = -1;
    g_pkHost_007d3e70->Close(m_pkItem ? m_pkItem->m_iId : -1);
    m_pkItem = 0;
}
