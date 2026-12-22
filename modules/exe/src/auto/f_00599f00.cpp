// c5d-cflags: -/arch:SSE2 -/GL
// src: GUESS (confidence: low)
struct Vec3_00599f00 {
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Layout_00599f00 {
public:
    // src: GUESS (confidence: low) [0x00599f00]
    void OnMove(int iEvent, Vec3_00599f00 kPos);
private:
    // src: GUESS (confidence: low) [0x00599840]
    void Move(Vec3_00599f00 kPos);
};

void Layout_00599f00::OnMove(int, Vec3_00599f00 kPos)
{
    Move(kPos);
}
