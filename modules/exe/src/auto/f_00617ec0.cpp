// src: GUESS (confidence: low)
struct Point_00617ec0 {
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Cells_00617ec0 {
public:
    // src: GUESS (confidence: low) [0x004d7440]
    void Mark(const Point_00617ec0& kPos, int iKind);
};
// src: GUESS (confidence: low)
class Map_00617ec0 {
public:
    // src: GUESS (confidence: low) [0x00617ec0]
    void MarkCurrent();
private:
    unsigned char m_pad[0x2f4];  // src: GUESS (confidence: low)
    Point_00617ec0 m_kCurrent;  // src: GUESS (confidence: low)
    int m_ai2fc[2];  // src: GUESS (confidence: low)
    Cells_00617ec0 m_kCells;  // src: GUESS (confidence: low)
};

void Map_00617ec0::MarkCurrent()
{
    Point_00617ec0 kPos = m_kCurrent;
    m_kCells.Mark(kPos, 3);
}
