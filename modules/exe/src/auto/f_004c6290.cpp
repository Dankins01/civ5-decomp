// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Shows a hex again that was marked, and forgets the mark.
#include <string.h>
// src: GUESS (confidence: low)
struct Hex16_004c6290
{
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    HexVector_004c0190() {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(const Hex16_004c6290& k) 
    {
        y = k.m_sY;
        x = k.m_sX;
        z = -(x + y);
    }
    // src: GUESS (confidence: low)
    int x;
    // src: GUESS (confidence: low)
    int y;
    // src: GUESS (confidence: low)
    int z;
};
// src: GUESS (confidence: low)
struct Coord_004b68e0
{
    // src: GUESS (confidence: low)
    Coord_004b68e0(int iX, int iY) : x(iX), y(iY) {}
    // src: GUESS (confidence: low)
    int x;
    // src: GUESS (confidence: low)
    int y;
};
// src: GUESS (confidence: low)
class HexMatrix_004c0190
{
public:
    // src: GUESS (confidence: low) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& kHex) const;
};
// src: GUESS (confidence: low)
struct Cell_004c1930
{
    // src: GUESS (confidence: low)
    char m_ac00[0x20];
    // src: GUESS (confidence: low)
    unsigned int m_ui20;
    // src: GUESS (confidence: low)
    unsigned short m_us24;
    // src: GUESS (confidence: low)
    char m_ac26[0x0a];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;
};
// src: GUESS (confidence: low)
class CellGrid_004c1930
{
public:
    // src: GUESS (confidence: low) [0x004c1930]
    Cell_004c1930& At(Coord_004b68e0 kPlace);
};
// src: GUESS (confidence: low)
class Map_004c0b50
{
public:
    // src: GUESS (confidence: low) [0x0060e090]
    void Clear(const HexVector_004c0190& kHex);
    // src: GUESS (confidence: low) [0x0060e160]
    void Update_0060e160(const HexVector_004c0190& kHex);
};
// src: GUESS (confidence: low)
struct Message_004c6290
{
    // src: GUESS (confidence: low)
    char m_ac00[0x24];
    // src: GUESS (confidence: low)
    Hex16_004c6290 m_kHex;
};
// src: GUESS (confidence: low)
class Object_004c6290
{
public:
    // src: GUESS (confidence: low) [0x004c6290]
    void OnMessage(const Message_004c6290* pkMessage);

    // src: GUESS (confidence: low)
    char m_ac000[0x168];
    // src: GUESS (confidence: low)
    CellGrid_004c1930 m_kGrid;
};

// src: GUESS (confidence: low) [0x004c6290]
void Object_004c6290::OnMessage(const Message_004c6290* pkMessage)
{
    HexVector_004c0190 kHex(pkMessage->m_kHex);
    const HexVector_004c0190 kPlace = ((const HexMatrix_004c0190&)m_kGrid).Transform(HexVector_004c0190(kHex));
    Cell_004c1930& kCell = m_kGrid.At(Coord_004b68e0(kPlace.x + (kPlace.y >> 1), kPlace.y));
    if ((kCell.m_uiFlags & 0xc0) == 0)
    {
        kCell.m_uiFlags = (kCell.m_uiFlags & ~0x40) | 0x80;
        memset(&kCell.m_ui20, 0x80, 6);
        ((Map_004c0b50*)this)->Clear(kHex);
        ((Map_004c0b50*)this)->Update_0060e160(kHex);
    }
}
