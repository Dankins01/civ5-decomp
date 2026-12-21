// src: GUESS (confidence: low)
class Part_005893d0 {
public:
    void Refresh();  // src: GUESS (confidence: low) [0x00595820]
};

// src: GUESS (confidence: low)
class Owner_005893d0 {
public:
    void RefreshIfDirty();

    char m_ac0000[0x69c8];  // src: GUESS (confidence: low)
    Part_005893d0 m_kPart;  // src: GUESS (confidence: low)
    char m_ac69c9[0x3f];  // src: GUESS (confidence: low)
    bool m_bDirty;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005893d0]
void Owner_005893d0::RefreshIfDirty() {
    if (m_bDirty) {
        m_bDirty = false;
        m_kPart.Refresh();
    }
}
