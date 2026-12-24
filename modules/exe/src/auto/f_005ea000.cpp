// c5d-cflags: -/EHsc -/GL
// The hex next to one hex that is the same place as another hex, when the map wraps round. Hands the other hex back when the
// two aren't neighbours.

// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    HexVector_004c0190() {}
    HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    HexVector_004c0190(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}

    int x;  // src: GUESS (confidence: medium)
    int y;  // src: GUESS (confidence: medium)
    int z;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct HexVector_0060a330
{
    int x;  // src: GUESS (confidence: medium)
    int y;  // src: GUESS (confidence: medium)
    int z;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low) [0x00b20ac8]
extern HexVector_0060a330 g_akHexDirections_0060a330[6];
// src: GUESS (confidence: low) [0x004d0cf0]
void WrapHex_004d0cf0(HexVector_004c0190* pHex);

// src: GUESS (confidence: low) [0x005ea000]
HexVector_004c0190 GetNeighbor_005ea000(const HexVector_004c0190& kHex, const HexVector_004c0190& kOther)
{
    int i = 6;
    do
    {
        --i;
        const HexVector_0060a330& kStep = g_akHexDirections_0060a330[i];
        HexVector_004c0190 kNext(kHex.x + kStep.x, kHex.y + kStep.y, kHex.z + kStep.z);
        HexVector_004c0190 kWrapped(kNext);
        WrapHex_004d0cf0(&kWrapped);
        if (kWrapped.x == kOther.x && kWrapped.y == kOther.y && kWrapped.z == kOther.z)
            return kNext;
    } while (i != 0);
    return kOther;
}
