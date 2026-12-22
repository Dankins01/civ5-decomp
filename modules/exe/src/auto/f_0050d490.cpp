// src: GUESS (confidence: low) [0x00c1656c]
extern int g_wrapMode_00d90fbc;

// The types of f_0050d2b0.cpp.
// src: GUESS (confidence: low)
struct TilePoint_0050d2b0
{
    TilePoint_0050d2b0(int iX, int iY) : m_x(iX), m_y(iY) {}
    TilePoint_0050d2b0(const TilePoint_0050d2b0& kOther) : m_x(kOther.m_x), m_y(kOther.m_y) {}

    int m_x;  // src: GUESS (confidence: low)
    int m_y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct TileMap_0050d2b0
{
    // src: GUESS (confidence: low) [0x0050d2b0]
    unsigned short GetTile(const TilePoint_0050d2b0* pt);

    int m_width;    // src: GUESS (confidence: low)
    int m_height;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class TileLayer_0050d490
{
public:
    // src: GUESS (confidence: low) [0x0050d490]
    float GetValue(const TilePoint_0050d2b0& kPoint);

private:
    TilePoint_0050d2b0 WrapCoord(int x, int y) const
    {
        if (g_wrapMode_00d90fbc == 1)
            x = (x + m_iWrapWidth * 100) % m_iWrapWidth;
        return TilePoint_0050d2b0(x, y);
    }

    int m_ai00[3];              // src: GUESS (confidence: low)
    TileMap_0050d2b0 m_kTiles;  // src: GUESS (confidence: low)
    int m_ai14[35];             // src: GUESS (confidence: low)
    int m_iWrapWidth;           // src: GUESS (confidence: low)
    int m_aiA4[3];              // src: GUESS (confidence: low)
    float m_fScale;             // src: GUESS (confidence: low)
};

// The tile at a point, scaled from 0..255; 0 outside the map.
float TileLayer_0050d490::GetValue(const TilePoint_0050d2b0& kPoint)
{
    float fValue = 0.0f;
    TilePoint_0050d2b0 kWrapped = WrapCoord(kPoint.m_x, kPoint.m_y);
    TilePoint_0050d2b0 kSize(m_kTiles.m_width, m_kTiles.m_height);
    if (kWrapped.m_x >= 0 && kWrapped.m_x < kSize.m_x && kWrapped.m_y >= 0 && kWrapped.m_y < kSize.m_y)
        fValue = (m_kTiles.GetTile(&kWrapped) * (1.0f / 255.0f)) * m_fScale;
    return fValue;
}
