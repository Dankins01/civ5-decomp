// c5d-cflags: -/EHsc -/GL
// Makes an empty map of the decorations on 200 x 200 places.

// src: GUESS (confidence: low)
struct Handle_0060b900
{
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Record_0060b900
{
    Handle_0060b900 m_akHandles[3];  // src: GUESS (confidence: low)
    int m_ai0c[10];  // src: GUESS (confidence: low)
};
// An empty place: no decoration in any of its three handles.
// src: GUESS (confidence: low)
struct Value_0060c050 : public Record_0060b900
{
    // src: GUESS (confidence: low)
    __forceinline Value_0060c050()
    {
        m_akHandles[0].m_iValue = -1;
        m_akHandles[1].m_iValue = -1;
        m_akHandles[2].m_iValue = -1;
    }
};
// src: GUESS (confidence: low)
struct HexPlacement_006642d0;
// src: GUESS (confidence: low)
struct Size_004c18a0
{
    Size_004c18a0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Placed_004d7290
{
public:
    // src: GUESS (confidence: low) [0x004d7290]
    Placed_004d7290(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement);
    char m_ac00[0xa0];
};

// src: GUESS (confidence: low)
class Table_0060c050
{
public:
    // src: GUESS (confidence: low) [0x0060c050]
    Table_0060c050(const Record_0060b900& kEmpty, const HexPlacement_006642d0& kDefaults);
    char m_ac000000[0x1fbe88];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Array_0060c1b0
{
    // src: GUESS (confidence: low)
    Array_0060c1b0()
    {
        m_uiSize = 0;
        m_uiMax = 0;
        m_pData = 0;
    }
    void* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pair_0060c1b0
{
    // src: GUESS (confidence: low)
    Pair_0060c1b0()
    {
        m_iSecond = 0;
        m_iFirst = 0;
    }
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004c2890
{
public:
    // src: GUESS (confidence: low) [0x004c2890]
    Object_004c2890();
    char m_ac000[0x14c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c573a8]
extern const HexPlacement_006642d0 g_kStartPlacement_02c573a8;

// src: GUESS (confidence: low)
class Map_0060c1b0
{
public:
    // src: GUESS (confidence: low) [0x0060c1b0]
    Map_0060c1b0();
private:
    Array_0060c1b0 m_kUsed;  // src: GUESS (confidence: low)
    int m_i00c;  // src: GUESS (confidence: low)
    int m_i010;  // src: GUESS (confidence: low)
    Object_004c2890 m_kObject;  // src: GUESS (confidence: low)
    Pair_0060c1b0 m_k160;  // src: GUESS (confidence: low)
    Table_0060c050 m_kTable;  // src: GUESS (confidence: low)
    Array_0060c1b0 m_k1fbff0;  // src: GUESS (confidence: low)
    Array_0060c1b0 m_k1fbffc;  // src: GUESS (confidence: low)
};

Map_0060c1b0::Map_0060c1b0()
    : m_i010(0), m_kTable(Value_0060c050(), g_kStartPlacement_02c573a8)
{
}
