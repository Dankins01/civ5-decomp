// c5d-cflags: -/EHsc
inline void* operator new(unsigned int, void* pPlace) { return pPlace; }
// src: GUESS (confidence: low)
struct Coord_00509220 {
    Coord_00509220(int iX, int iY) : m_iX(iX), m_iY(iY) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grid_00509220 {
public:
    // src: GUESS (confidence: low) [0x00508890]
    bool IsBlocked(Coord_00509220 kCoord) const;
    // src: GUESS (confidence: low) [0x00508820]
    void SetCell(int iX, int iY);
};
// src: GUESS (confidence: low)
class Cells_00509220 {
public:
    void Add(const Coord_00509220& kCoord)
    {
        if (m_uiItems == m_uiCapacity)
            Grow(m_uiCapacity);
        new (&m_pkItems[m_uiItems]) Coord_00509220(kCoord);
        ++m_uiItems;
    }
private:
    // src: GUESS (confidence: low) [0x00508d60]
    void Grow(unsigned int uiCapacity);
    Coord_00509220* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiItems;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Visitor_00509220 {
public:
    // src: GUESS (confidence: low) [0x00509220]
    void Visit(const Coord_00509220& kCoord);
private:
    Grid_00509220* m_pkGrid;  // src: GUESS (confidence: low)
    Cells_00509220* m_pkCells;  // src: GUESS (confidence: low)
};

void Visitor_00509220::Visit(const Coord_00509220& kCoord)
{
    Grid_00509220* pkGrid = m_pkGrid;
    if (!pkGrid->IsBlocked(kCoord))
    {
        pkGrid->SetCell(kCoord.m_iX, kCoord.m_iY);
        m_pkCells->Add(kCoord);
    }
}
