// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct Hex_00611e20 {
    Hex_00611e20(int iX, int iY) : m_iX(iX), m_iY(iY), m_iZ(-(iX + iY)) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_00611e20 {
public:
    // src: GUESS (confidence: low) [0x005553e0]
    bool Contains(const Hex_00611e20& kHex) const;
};
// src: GUESS (confidence: low) [0x00c166e0]
extern Map_00611e20 g_kMap_00611e20;
// src: GUESS (confidence: low)
struct Cell_00611e20 {
    int m_ai00[4];  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Cells_00611e20 {
public:
    // src: GUESS (confidence: low) [0x0060edb0]
    Cell_00611e20& operator[](const Hex_00611e20& kHex);
};
// src: GUESS (confidence: low)
struct Event_00611e20 {
    int m_i00;  // src: GUESS (confidence: low)
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Layer_00611e20 {
public:
    void OnEvent(const Event_00611e20* pkEvent);
private:
    int m_ai00[0x32c];  // src: GUESS (confidence: low)
    Cells_00611e20 m_kCells;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00611e20]
void Layer_00611e20::OnEvent(const Event_00611e20* pkEvent)
{
    Hex_00611e20 kHex(pkEvent->m_sX, pkEvent->m_sY);
    if (g_kMap_00611e20.Contains(kHex) && m_kCells[kHex].m_iState != -1)
        m_kCells[kHex].m_iState = -2;
}
