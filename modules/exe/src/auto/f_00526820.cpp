// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sets the movement grid up from the map: takes over its size and marks every plot as blocked, slow or free
// according to the plot's flags.

// src: GUESS (confidence: low)
struct Vector_00526820
{
    int m_iX;
    int m_iY;
    int m_iZ;
};

// src: GUESS (confidence: low)
struct Point_00526820
{
    int m_iX;
    int m_iY;
};

// src: GUESS (confidence: low)
struct Size_00526820
{
    int m_iWidth;
    int m_iHeight;
};

// src: GUESS (confidence: low)
struct MapPlot_00526820
{
    unsigned int m_uiFlags;
    int m_i4;
};

// src: GUESS (confidence: low)
struct Map_00526820
{
    char m_ac00[0x80];
    Vector_00526820 m_kOrigin;  // +0x80
    int m_i8c;
    int m_i90;
    Size_00526820 m_kSize;      // +0x94
    MapPlot_00526820* m_pPlots; // +0x9c
};

// src: GUESS (confidence: low)
class MoveGrid_00526820
{
public:
    // src: GUESS (confidence: low) [0x00526820]
    void Init(const Map_00526820& kMap);
    // src: GUESS (confidence: low) [0x005264f0]
    void SetOrigin(const Vector_00526820& kOrigin);

    // src: GUESS (confidence: low)
    __forceinline void SetPlot(Point_00526820 kAt, unsigned char ucKind)
    {
        if (m_bWrapX)
        {
            while (kAt.m_iX < 0)
                kAt.m_iX += m_kSize.m_iWidth;
            kAt.m_iX %= m_kSize.m_iWidth;
        }
        m_aucKinds[kAt.m_iY * 255 + kAt.m_iX] = ucKind;
    }

    char m_ac00[0x94];
    Size_00526820 m_kSize;       // +0x94
    bool m_bWrapX;                // +0x9c
    char m_ac9d[3];
    unsigned char m_aucKinds[1];  // +0xa0, 255 to a row
};

void MoveGrid_00526820::Init(const Map_00526820& kMap)
{
    SetOrigin(Vector_00526820(kMap.m_kOrigin));
    m_kSize = kMap.m_kSize;

    Point_00526820 kPoint = {0, 0};
    Size_00526820 kSize = kMap.m_kSize;
    m_kSize = kSize;
    for (kPoint.m_iX = 0; kPoint.m_iX < kSize.m_iWidth; ++kPoint.m_iX)
    {
        for (kPoint.m_iY = 0; kPoint.m_iY < kSize.m_iHeight; ++kPoint.m_iY)
        {
            unsigned int uiFlags = kMap.m_pPlots[kMap.m_kSize.m_iHeight * kPoint.m_iX + kPoint.m_iY].m_uiFlags;
            unsigned char ucKind = 2;
            if (uiFlags & 0xf3ef9fff)
                ucKind = 0;
            else if (uiFlags & 0x0c102000)
                ucKind = 1;
            else if (uiFlags & 0x4000)
                ucKind = 2;
            SetPlot(kPoint, ucKind);
        }
    }
}
