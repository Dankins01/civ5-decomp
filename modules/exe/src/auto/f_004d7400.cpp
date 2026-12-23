// c5d-cflags: -/GL -/EHsc
// Constructor of a placed record with an empty list: no size, the start placement.

// src: GUESS (confidence: low)
struct HexPlacement_006642d0
{
    // src: GUESS (confidence: low)
    int m_aiPos[3];
    // src: GUESS (confidence: low)
    int m_iDirection;
    // src: GUESS (confidence: low)
    int m_iTransform;
};

// The placement every such record starts with.
// src: GUESS (confidence: low) [0x02c573a8]
extern const HexPlacement_006642d0 g_kStartPlacement_02c573a8;

// A width and a height, passed by value.
// src: GUESS (confidence: low)
struct Size_004c18a0
{
    Size_004c18a0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}

    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    int m_iHeight;
};

// Built in f_004d7290.cpp.
// src: GUESS (confidence: low)
class Placed_004d7290
{
public:
    // src: GUESS (confidence: low) [0x004d7290]
    Placed_004d7290(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement);

    // src: GUESS (confidence: low)
    int m_ai00[0xa0 / 4];
};

// A FireWorks vector (FFastVector.h), only its empty state.
// src: GUESS (confidence: low)
struct EmptyVector_004d7400
{
    EmptyVector_004d7400()
    {
        m_uiCurrSize = 0;
        m_uiCurrMaxSize = 0;
        m_pData = 0;
    }

    void* m_pData;                 // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};

// src: GUESS (confidence: low)
class PlacedList_004d7400 : public Placed_004d7290
{
public:
    // src: GUESS (confidence: low) [0x004d7400]
    PlacedList_004d7400();

    // src: GUESS (confidence: low)
    EmptyVector_004d7400 m_kItems;  // +0xa0
};

PlacedList_004d7400::PlacedList_004d7400() : Placed_004d7290(Size_004c18a0(0, 0), g_kStartPlacement_02c573a8)
{
}
