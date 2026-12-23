// c5d-cflags: -/GL -/EHsc +/GS-
// c5d-review: passes a coordinate as another type of the same layout; see the note below.
// MapGrid_00548980::SetByte: wraps the coordinate (WrapCoord, f_0050cf00.cpp) and writes the
// value into the grid's byte layer, a char FDataField in 16x16 blocks (SetValue, f_00509d00.cpp).

// src: GUESS (confidence: medium)
struct Coord_00548980
{
    // src: GUESS (confidence: medium)
    int m_x;
    // src: GUESS (confidence: medium)
    int m_y;
};

// src: GUESS (confidence: low)
struct Size_00510aa0
{
    // src: GUESS (confidence: low)
    unsigned int m_uiX;
    // src: GUESS (confidence: low)
    unsigned int m_uiY;
};

// src: GUESS (confidence: low)
struct Elem_00509100;

// As in f_00509d00.cpp; only what this needs.
// src: GUESS (confidence: medium)
template <class T, class TBlock, unsigned int BlockSize, unsigned int AllocPool, unsigned int nSubID>
class FDataField
{
public:
    // src: GUESS (confidence: low) [0x00509d00]
    void SetValue(const T& kValue, const Size_00510aa0& kPos);

    // src: GUESS (confidence: low)
    int m_ai[8];
};

// src: GUESS (confidence: low)
struct MapGrid_00548980
{
    // src: GUESS (confidence: medium) [0x0050cf00]
    Coord_00548980 WrapCoord(int x, int y) const;
    // src: GUESS (confidence: low) [0x00509ea0]
    void SetByte(char cValue, const Coord_00548980& kAt);

    // src: GUESS (confidence: low)
    int m_ai00[0x13];
    // src: GUESS (confidence: low)
    FDataField<char, Elem_00509100, 16, 0x2b, 0x10a> m_kBytes;
};

void MapGrid_00548980::SetByte(char cValue, const Coord_00548980& kAt)
{
    // c5d-review: the wrapped coordinate is passed on as the field's position type, which has
    // the same two numbers.
    m_kBytes.SetValue(cValue, reinterpret_cast<const Size_00510aa0&>(WrapCoord(kAt.m_x, kAt.m_y)));
}
