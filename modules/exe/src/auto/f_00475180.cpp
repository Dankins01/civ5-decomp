// src: GUESS (confidence: low)
struct Slot_00475180 {
    Slot_00475180() : m_pkValue(0) {}
    void* m_pkValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_00475180 {
    Node_00475180* m_pkNext;  // src: GUESS (confidence: low)
    Slot_00475180 m_akSlots[2];  // src: GUESS (confidence: low)
    int m_aiC[5];  // src: GUESS (confidence: low)
    bool m_bUsed;  // src: GUESS (confidence: low)
    bool m_bDirty;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x06027a64]
extern Node_00475180* g_pkFree_00475180;
// src: GUESS (confidence: low) [0x00475d70]
void Grow_00475180();
inline void* operator new(unsigned int, void* pPlace) { return pPlace; }

// src: GUESS (confidence: low) [0x00475180]
Node_00475180* AllocNode_00475180()
{
    if (!g_pkFree_00475180)
        Grow_00475180();
    Node_00475180* pkNode = g_pkFree_00475180;
    if (pkNode)
    {
        g_pkFree_00475180 = pkNode->m_pkNext;
        pkNode->m_pkNext = 0;
    }
    new (&pkNode->m_akSlots[0]) Slot_00475180;
    new (&pkNode->m_akSlots[1]) Slot_00475180;
    pkNode->m_bUsed = true;
    pkNode->m_bDirty = false;
    return pkNode;
}
