// c5d-cflags: -/GL -/EHsc
// Sets the size and the placement of a 255 x 255 table of flags and clears the flags in use.

// src: GUESS (confidence: low)
struct HexPlacement_006642d0;
// src: GUESS (confidence: low)
struct Size_0053d090
{
    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Point_0053d090
{
    __forceinline Point_0053d090(int iX, int iY) : m_iX(iX), m_iY(iY) {}
    int m_iX;
    int m_iY;
};
// src: GUESS (confidence: low)
class PlacedMatrices_004c0c20
{
public:
    // src: GUESS (confidence: low) [0x0053cee0]
    void SetPlacement(const HexPlacement_006642d0& kPlacement);
    char m_ac00[0x94];
};
// src: GUESS (confidence: low)
class Flags_0053d090 : public PlacedMatrices_004c0c20
{
public:
    // src: GUESS (confidence: low) [0x0053d090]
    void Reset(const Size_0053d090& kSize, const HexPlacement_006642d0& kPlacement);
    // src: GUESS (confidence: low)
    __forceinline bool& At(Point_0053d090 kAt)
    {
        if (m_bWrapX)
        {
            while (kAt.m_iX < 0)
                kAt.m_iX += m_kSize.m_iWidth;
            kAt.m_iX %= m_kSize.m_iWidth;
        }
        return m_abFlags[kAt.m_iY * 255 + kAt.m_iX];
    }
    Size_0053d090 m_kSize;             // +0x94, src: GUESS (confidence: low)
    bool m_bWrapX;                    // +0x9c, src: GUESS (confidence: low)
    char m_ac9d[3];
    bool m_abFlags[255 * 255];        // +0xa0, src: GUESS (confidence: low)
};

void Flags_0053d090::Reset(const Size_0053d090& kSize, const HexPlacement_006642d0& kPlacement)
{
    m_kSize = kSize;
    SetPlacement(kPlacement);
    for (int iX = 0; iX < kSize.m_iWidth; ++iX)
        for (int iY = 0; iY < kSize.m_iHeight; ++iY)
            At(Point_0053d090(iX, iY)) = false;
}
