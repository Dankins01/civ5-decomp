// c5d-cflags: -/arch:SSE2 -/GL
// src: GUESS (confidence: low)
struct Bounds_005d59c0 {
    int m_ai0[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_005d59c0 {
public:
    // src: GUESS (confidence: low) [0x00454910]
    void Get(int iKey, Bounds_005d59c0* pkOut);
};
// src: GUESS (confidence: low)
class Map_005d59c0 {
public:
    // src: GUESS (confidence: low) [0x005d59c0]
    void Get(int iKey, Bounds_005d59c0* pkOut);
private:
    int m_ai0[1142];  // src: GUESS (confidence: low)
    Table_005d59c0 m_kTable;  // src: GUESS (confidence: low)
};

void Map_005d59c0::Get(int iKey, Bounds_005d59c0* pkOut)
{
    Bounds_005d59c0 kBounds;
    m_kTable.Get(iKey, &kBounds);
    *pkOut = kBounds;
}
