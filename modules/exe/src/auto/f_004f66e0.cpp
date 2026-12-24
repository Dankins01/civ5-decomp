// c5d-cflags: -/EHsc -/GL
// Constructor of a kind of highlight: two names, a model, eight owners of meshes and the layer over the map.

// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0xc; }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    char* m_pszData;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct HexPlacement_006642d0;
// src: GUESS (confidence: low) [0x02c573a8]
extern const HexPlacement_006642d0 g_kStartPlacement_02c573a8;
// src: GUESS (confidence: low)
struct Size_004c18a0
{
    Size_004c18a0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;   // src: GUESS (confidence: low)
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
struct Cells_004f66e0
{
    // src: GUESS (confidence: low)
    __forceinline Cells_004f66e0() : m_uiSize(0), m_uiMax(0) { m_pData = 0; }
    void* m_pData;          // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Layer_004f66e0 : public Placed_004d7290
{
public:
    // src: GUESS (confidence: low)
    __forceinline Layer_004f66e0() : Placed_004d7290(Size_004c18a0(0, 0), g_kStartPlacement_02c573a8) {}
    Cells_004f66e0 m_kCells;  // +0xa0, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Record_00850fb0
{
public:
    // src: GUESS (confidence: low) [0x00850fb0]
    Record_00850fb0();
    char m_ac00[0x80];
};
// src: GUESS (confidence: low)
class OwnerHolder_00850d00
{
public:
    // src: GUESS (confidence: low) [0x00850d00]
    OwnerHolder_00850d00();
    char m_ac00[0x70];
};
// src: GUESS (confidence: low)
class Object_004f66e0
{
public:
    // src: GUESS (confidence: low) [0x004f66e0]
    Object_004f66e0();
    int m_ai00[2];
    SaveString_007975e0 m_kName;           // +0x08, src: GUESS (confidence: low)
    int m_i0c;
    SaveString_007975e0 m_kFile;           // +0x10, src: GUESS (confidence: low)
    int m_ai14[3];
    Record_00850fb0 m_kModel;              // +0x20, src: GUESS (confidence: low)
    OwnerHolder_00850d00 m_akOwners[8];    // +0xa0, src: GUESS (confidence: low)
    int m_ai420[2];
    Layer_004f66e0 m_kLayer;                // +0x428, src: GUESS (confidence: low)
};

Object_004f66e0::Object_004f66e0()
{
}
