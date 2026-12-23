// Finds a layer's cell by the layer's key and the cell's number, with the first cell standing in for a number out
// of range. Returns null if there is no such layer or it is empty.

// src: GUESS (confidence: low)
struct Cell_00644710
{
    char m_pad00[0x60];
    int m_iValue;        // +0x60, src: GUESS (confidence: low)
    char m_pad64[0xf4];
};

// src: GUESS (confidence: low)
struct Layer_00644630
{
    char m_pad00[0x30];
    int m_iCells;            // +0x30, src: GUESS (confidence: low)
    char m_pad34[0x2d2c];
};

// src: GUESS (confidence: low)
struct Key_00644710;

// src: GUESS (confidence: low)
class Layers_00644710
{
public:
    // src: GUESS (confidence: low) [0x00637950]
    int FindLayer(const Key_00644710* pKey) const;
    // src: GUESS (confidence: low) [0x00636540]
    Cell_00644710* GetCell(const int* piCoord);
    // src: GUESS (confidence: low) [0x00636380]
    int* GetCurrent(Cell_00644710* pCell);
    char m_pad000[0x270];
    Layer_00644630 m_akLayers[0x44];  // +0x270, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Registry_00644710
{
public:
    // src: GUESS (confidence: low) [0x00644580]
    Layers_00644710* Find(const Key_00644710* pKey) const;
};

// src: GUESS (confidence: low)
struct Key_00625ec0;
// src: GUESS (confidence: low)
struct Entry_00625ec0;
// The same registry, as the code that asks it for texts names it.
// src: GUESS (confidence: low)
class Registry_00625f20 : public Registry_00644710
{
public:
    // src: GUESS (confidence: low) [0x00644630]
    const Entry_00625ec0* GetEntry(const Key_00625ec0* pKey, int iKind) const;
};

const Entry_00625ec0* Registry_00625f20::GetEntry(const Key_00625ec0* pTextKey, int iCell) const
{
    const Key_00644710* pKey = reinterpret_cast<const Key_00644710*>(pTextKey);
    Layers_00644710* pLayers = Find(pKey);
    if (pLayers)
    {
        int iLayer = pLayers->FindLayer(pKey);
        if (iLayer != -1)
        {
            const Layer_00644630* const& pLayer = pLayers->m_akLayers + iLayer;
            const int iCells = pLayer->m_iCells;
            if (iCells > 0)
            {
                if (iCell < 0 || iCell >= iCells)
                    iCell = 0;
                int iCoord = (iLayer << 16) | iCell;
                return reinterpret_cast<const Entry_00625ec0*>(pLayers->GetCurrent(pLayers->GetCell(&iCoord)));
            }
        }
    }
    return 0;
}
