// c5d-cflags: -/arch:SSE2 -/GL
// src: GUESS (confidence: low)
struct Position_005b61b0 {
    Position_005b61b0(const Position_005b61b0& kOther) : m_iX(kOther.m_iX), m_iY(kOther.m_iY), m_iZ(kOther.m_iZ) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Event_005b61b0 {
    int m_ai0[3];  // src: GUESS (confidence: low)
    Position_005b61b0 m_kPosition;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Region_005b61b0 {
public:
    // src: GUESS (confidence: low) [0x005553e0]
    bool Contains(const Position_005b61b0& kPosition);
private:
    int m_ai0[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tracker_005b61b0 {
public:
    // src: GUESS (confidence: low) [0x005b61b0]
    void OnEvent(const Event_005b61b0* pkEvent);
private:
    // src: GUESS (confidence: low) [0x005b60e0]
    void Move(Position_005b61b0 kPosition, int iKind, int iFlags);
    int m_ai0[4097];  // src: GUESS (confidence: low)
    Region_005b61b0 m_kRegion;  // src: GUESS (confidence: low)
    int m_ai4008[40038];  // src: GUESS (confidence: low)
    bool m_bDirty;  // src: GUESS (confidence: low)
};

void Tracker_005b61b0::OnEvent(const Event_005b61b0* pkEvent)
{
    const Position_005b61b0& kPosition = pkEvent->m_kPosition;
    if (m_kRegion.Contains(kPosition))
        Move(kPosition, 2, 1);
    m_bDirty = false;
}
