// c5d-cflags: -/EHsc -/GL
// Paints a piece from one side of a plot to another, and on into the plot next to it.
struct HexVector_0060a330
{
    // src: GUESS (confidence: low)
    HexVector_0060a330() {}
    // src: GUESS (confidence: low)
    HexVector_0060a330(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    // src: GUESS (confidence: low)
    HexVector_0060a330(const HexVector_0060a330& o) : x(o.x), y(o.y), z(o.z) {}
    // src: GUESS (confidence: low)
    HexVector_0060a330 operator+(const HexVector_0060a330& o) const { return HexVector_0060a330(x + o.x, y + o.y,
            z + o.z); }

    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};

// The step to the next plot in each of the six directions.
// src: GUESS (confidence: low) [0x00b20ac8]
extern HexVector_0060a330 g_akHexDirections_0060a330[];


struct Point_0060c850
{
    // src: GUESS (confidence: low)
    ~Point_0060c850() {}

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};

struct Points_0060c850
{
    // src: GUESS (confidence: low)
    void pop_back()
    {
        --m_uiCurrSize;
        m_pData[m_uiCurrSize].~Point_0060c850();
    }

    Point_0060c850* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};

class Map_004c0b50
{
public:
    // src: GUESS (confidence: low) [0x0060c850]
    bool PaintAcross(HexVector_0060a330 kHex, int iFrom, unsigned int uiTo, int iNext);
    // src: GUESS (confidence: low) [0x0060c300]
    bool PaintBetween(HexVector_0060a330 kHex, int iFrom, int iTo);

private:
    int m_ai000000[0x7effc];
    Points_0060c850 m_kPoints;  // src: GUESS (confidence: low)
};

bool Map_004c0b50::PaintAcross(HexVector_0060a330 kHex, int iFrom, unsigned int uiTo, int iNext)
{
    int iDone = PaintBetween(kHex, iFrom, uiTo);
    if (!iDone)
        return false;
    m_kPoints.pop_back();
    m_kPoints.pop_back();
    const HexVector_0060a330 kNext = kHex + g_akHexDirections_0060a330[uiTo];
    const unsigned int uiFrom = (uiTo + 3) % 6;
    return PaintBetween(kNext, uiFrom, iNext);
}
