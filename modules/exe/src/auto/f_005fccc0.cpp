// c5d-cflags: -/EHsc -/GL
// Unpacks one tile of the picture and says which part of it is used.

// src: GUESS (confidence: low)
struct Bits_005fccc0
{
    int m_iX;
    int m_iY;
};

// src: GUESS (confidence: low)
struct Vector_005fccc0
{
    Vector_005fccc0(float fX, float fY) : m_fX(fX), m_fY(fY) {}
    Vector_005fccc0& operator=(const Vector_005fccc0& kOther)
    {
        *(int*)&m_fX = *(const int*)&kOther.m_fX;
        *(int*)&m_fY = *(const int*)&kOther.m_fY;
        return *this;
    }
    void Copy(const Vector_005fccc0& kOther) { *(Bits_005fccc0*)this = *(const Bits_005fccc0*)&kOther; }
    void Scale(float f)
    {
        m_fX *= f;
        m_fY *= f;
    }

    float m_fX;
    float m_fY;
};

// src: GUESS (confidence: low)
struct Tile_005fccc0
{
    unsigned char m_aucPixels[128 * 128];
    int m_iWidth;
    int m_iHeight;
    Vector_005fccc0 m_kOffset;
    Vector_005fccc0 m_kSize;
    Vector_005fccc0 m_kScale;
};

// src: GUESS (confidence: low)
class RleImage_005fccc0
{
public:
    Tile_005fccc0* DecodeTile(int iRow, int iColumn);

private:
    // src: GUESS (confidence: medium) [0x0060a4a0]
    void DecodeRows(const int* piRows, unsigned char* pucTo);

    char m_ac00[0x28];
    Tile_005fccc0* m_pkTile;
    int m_iTiles;
    int m_ai30[3];
    int (*m_paiRows)[128];
};

// src: GUESS (confidence: low) [0x005fccc0]
Tile_005fccc0* RleImage_005fccc0::DecodeTile(int iRow, int iColumn)
{
    DecodeRows(m_paiRows[iRow * 10 + iColumn], m_pkTile->m_aucPixels);
    Tile_005fccc0* pkTile = m_pkTile;
    const float fTexel = 1.0f / 128.0f;
    Vector_005fccc0 kVector(0.0f, 0.0f);
    Vector_005fccc0 kSize(128.0f, 128.0f);
    pkTile->m_kOffset = kVector;
    pkTile->m_kSize.Copy(kSize);
    kVector.m_fX = (float)(pkTile->m_iWidth - 1);
    kVector.m_fY = (float)(pkTile->m_iHeight - 1);
    kVector.Scale(fTexel);
    pkTile->m_kScale = kVector;
    m_iTiles = 1;
    return m_pkTile;
}
