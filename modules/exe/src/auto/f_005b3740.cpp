// c5d-cflags: -/GL
// c5d-review: __declspec(noalias) on the plot setter: without it stores to locals passed to it come in another order
// Takes a message about how a place on the map is seen (or the whole map), and writes that into the map view's values.

// src: GUESS (confidence: low)
struct Hex_004f3560
{
    Hex_004f3560(int iA, int iB) : m_iA(iA), m_iB(iB), m_iC(-(iA + iB)) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Size_005b3740
{
    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MapInts_005ab790
{
public:
    // src: GUESS (confidence: low) [0x005ab790]
    __declspec(noalias) void Set(const Hex_004f3560& kHex, const int& iValue);
    int& At(int iX, int iY) { return m_piData[m_iHeight * iX + iY]; }
    __forceinline void SetAt(int iA, int iB, const int& iValue)
    {
        Hex_004f3560 kHex(iA, iB);
        Set(kHex, iValue);
    }
    __forceinline void Fill(int iValue)
    {
        const Size_005b3740 kSize = { m_iWidth, m_iHeight };
        for (int iX = 0; iX < kSize.m_iWidth; ++iX)
        {
            for (int iY = 0; iY < kSize.m_iHeight; ++iY)
                At(iX, iY) = iValue;
        }
    }

    int m_ai00[0x25];  // src: GUESS (confidence: low)
    int m_iWidth;      // +0x94, src: GUESS (confidence: low)
    int m_iHeight;     // +0x98, src: GUESS (confidence: low)
    int* m_piData;     // +0x9c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_005b3740
{
    int m_i00;
    short m_sA;             // +0x04, src: GUESS (confidence: medium)
    short m_sB;             // +0x06, src: GUESS (confidence: medium)
    unsigned char m_ucKind; // +0x08, src: GUESS (confidence: low)
    bool m_bWholeMap;       // +0x09, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
class View_005b3740
{
public:
    void OnMessage(const Message_005b3740* pkMessage);

    int m_ai00[0x271];            // src: GUESS (confidence: low)
    MapInts_005ab790 m_kValues;   // +0x9c4, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005b3740]
void View_005b3740::OnMessage(const Message_005b3740* pkMessage)
{
    int iValue = 0;
    if (pkMessage->m_ucKind == 3)
        iValue = 0;
    else if (pkMessage->m_ucKind == 1)
        iValue = 1;
    else if (pkMessage->m_ucKind == 0)
        iValue = 2;
    if (pkMessage->m_bWholeMap)
        m_kValues.Fill(iValue);
    else
        m_kValues.SetAt(pkMessage->m_sA, pkMessage->m_sB, iValue);
}
