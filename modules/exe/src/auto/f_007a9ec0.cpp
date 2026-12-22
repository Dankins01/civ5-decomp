// src: GUESS (confidence: low)
struct WindowId_007a9ec0 {
    unsigned int m_uiIndex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Windows_007a9ec0 {
public:
    // src: GUESS (confidence: low) [0x004205b0]
    void Close(WindowId_007a9ec0 kId);
};
// src: GUESS (confidence: low) [0x02c63830]
extern Windows_007a9ec0* g_pkWindows_007a9ec0;
// src: GUESS (confidence: low)
class Queue_007a9ec0 {
public:
    // src: GUESS (confidence: low) [0x008255b0]
    int DeleteTask(void* pTask);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Queue_007a9ec0* g_pkQueue_007a9ec0;
// src: GUESS (confidence: low)
class Slots_007a9ec0 {
public:
    // src: GUESS (confidence: low) [0x005ece30]
    void ClearSlot(unsigned int uiSlot);
};
// src: GUESS (confidence: low) [0x01893958]
extern Slots_007a9ec0 g_kSlots_007a9ec0;

// src: GUESS (confidence: low)
class View_007a9ec0 {
public:
    // src: GUESS (confidence: low) [0x007a9ec0]
    void Close();
private:
    int m_ai0[7];  // src: GUESS (confidence: low)
    WindowId_007a9ec0 m_kWindow;  // src: GUESS (confidence: low)
    void* m_pTask;  // src: GUESS (confidence: low)
    int m_ai24[102];  // src: GUESS (confidence: low)
    unsigned int m_uiSlot;  // src: GUESS (confidence: low)
};

void View_007a9ec0::Close()
{
    g_pkWindows_007a9ec0->Close(m_kWindow);
    if (m_pTask)
        g_pkQueue_007a9ec0->DeleteTask(m_pTask);
    g_kSlots_007a9ec0.ClearSlot(m_uiSlot);
}
