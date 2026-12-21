// src: GUESS (confidence: low) [0x0062c580]
struct CmdList_0062c580 {
    void Clear();  // src: GUESS (confidence: low) [0x004c73f0]
    int m_ai[5];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Commands_00654a60 {
public:
    void Reset();
    void ResetBase();  // src: GUESS (confidence: low) [0x0065ad40]

    char m_ac00[0x28];  // src: GUESS (confidence: low)
    CmdList_0062c580 m_kPending;  // src: GUESS (confidence: low)
    CmdList_0062c580 m_kQueued;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00654a60]
void Commands_00654a60::Reset() {
    m_kQueued.Clear();
    m_kPending.Clear();
    ResetBase();
}
