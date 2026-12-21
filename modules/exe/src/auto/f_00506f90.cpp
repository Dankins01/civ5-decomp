// src: GUESS (confidence: low)
struct View_00506f90 {
    void Update();
    void UpdateEmpty();  // src: GUESS (confidence: low) [0x005066e0]
    void UpdateFull();  // src: GUESS (confidence: low) [0x005059d0]

    char m_ac000[0x118];  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00506f90]
void View_00506f90::Update() {
    if (m_iCount == 0)
        UpdateEmpty();
    else
        UpdateFull();
}
