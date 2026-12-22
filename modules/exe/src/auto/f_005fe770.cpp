// src: GUESS (confidence: low)
struct Cell_005fe770 {
    int m_i0;  // src: GUESS (confidence: low)
    int m_iKey;  // src: GUESS (confidence: low)
    int m_ai8[2];  // src: GUESS (confidence: low)
    unsigned char m_ucSide;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Sides_005fe770 {
    unsigned char m_auc0[6];  // src: GUESS (confidence: low)
    unsigned char m_aucFlags[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_005fe770 {
public:
    // src: GUESS (confidence: low) [0x005fd8c0]
    Sides_005fe770* Find(const int& iKey);
};
// src: GUESS (confidence: low)
class World_005fe770 {
public:
    // src: GUESS (confidence: low) [0x005fe770]
    void Mark(const Cell_005fe770* pkCell);
private:
    unsigned char m_pad[0x7f678];  // src: GUESS (confidence: low)
    int m_iActive;  // src: GUESS (confidence: low)
    unsigned char m_pad2[0x24560];  // src: GUESS (confidence: low)
    Map_005fe770 m_kMap;  // src: GUESS (confidence: low)
};

void World_005fe770::Mark(const Cell_005fe770* pkCell)
{
    if (m_iActive)
    {
        Sides_005fe770* pkSides = m_kMap.Find(pkCell->m_iKey);
        pkSides->m_aucFlags[pkCell->m_ucSide] |= 0x10;
    }
}
