// Finds a layer's cell by the layer's key and the cell's number, with the first cell standing in for a number out
// of range. Returns null if there is no such layer or it is empty.

// src: GUESS (confidence: low)
struct Cell_006445c0
{
    char m_pad00[0x60];
    int m_iValue;        // +0x60, src: GUESS (confidence: low)
    char m_pad64[0xf4];
};

// src: GUESS (confidence: low)
struct Layer_006445c0
{
    char m_pad00[0x30];
    int m_iCells;            // +0x30, src: GUESS (confidence: low)
    char m_pad34[0x2d2c];
};

// src: GUESS (confidence: low)
struct Key_006445c0;

// src: GUESS (confidence: low)
class Layers_006445c0
{
public:
    // src: GUESS (confidence: low) [0x00639440]
    int FindLayer(const Key_006445c0* pKey) const;
    // src: GUESS (confidence: low) [0x00636540]
    Cell_006445c0* GetCell(const int* piCoord);
    // src: GUESS (confidence: low) [0x00636380]
    int* GetCurrent(Cell_006445c0* pCell);
    char m_pad000[0x270];
    Layer_006445c0 m_akLayers[0x44];  // +0x270, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Registry_006445c0
{
public:
    // src: GUESS (confidence: low) [0x00644540]
    Layers_006445c0* Find(const Key_006445c0* pKey) const;
    // src: GUESS (confidence: low) [0x006445c0]
    int* GetEntry(const Key_006445c0* pKey, int iCell) const;
};

int* Registry_006445c0::GetEntry(const Key_006445c0* pKey, int iCell) const
{
    Layers_006445c0* pLayers = Find(pKey);
    if (pLayers)
    {
        int iLayer = pLayers->FindLayer(pKey);
        if (iLayer != -1)
        {
            const Layer_006445c0* const& pLayer = pLayers->m_akLayers + iLayer;
            const int iCells = pLayer->m_iCells;
            if (iCells > 0)
            {
                if (iCell < 0 || iCell >= iCells)
                    iCell = 0;
                int iCoord = (iLayer << 16) | iCell;
                return pLayers->GetCurrent(pLayers->GetCell(&iCoord));
            }
        }
    }
    return 0;
}
