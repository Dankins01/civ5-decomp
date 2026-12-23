// c5d-cflags: -/EHsc -/GL
// Creates the index buffer of the terrain cells for the five levels of detail, each half as wide as the one before.

// src: GUESS (confidence: low)
class Renderer_00536ec0
{
public:
    // src: GUESS (confidence: low) [0x0082c320]
    int CreateIndexBuffer(int iUsage, unsigned int uiCount, int iUnknownA, int iUnknownB);
    // src: GUESS (confidence: low) [0x00824f20]
    int* LockIndexBuffer(int iBuffer, int iFlags);
    // src: GUESS (confidence: low) [0x00824f60]
    void UnlockIndexBuffer(int iBuffer, int iOffset, int iBytes);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_00536ec0* g_pRenderer_00536ec0;
// src: GUESS (confidence: low) [0x02cdad9c]
extern int g_iLevel_00536ec0;
// src: GUESS (confidence: low) [0x00536ec0]
int CreateCellIndices_00536ec0(unsigned int uiWidth, unsigned int uiHeight)
{
    if (g_iLevel_00536ec0 < 10)
        return 0;
    unsigned int uiCells = 0;
    unsigned int uiW = uiWidth;
    unsigned int uiH = uiHeight;
    for (int i = 0; i < 5; i++)
    {
        uiCells += (uiW - 1) * (uiH - 1);
        uiW = (uiW >> 1) + 1;
        uiH = (uiH >> 1) + 1;
    }
    unsigned int uiBytes = uiCells * 16;
    int iBuffer = g_pRenderer_00536ec0->CreateIndexBuffer(0, uiBytes, 0, 0);
    unsigned short* pusIndex = (unsigned short*)g_pRenderer_00536ec0->LockIndexBuffer(iBuffer, 0);
    for (int iLevel = 0; iLevel < 5; iLevel++)
    {
        for (int iY = 1; iY < (int)uiHeight; iY++)
        {
            for (int iX = 1; iX < (int)uiWidth; iX++)
            {
                if (iX > 0 && iY > 0)
                {
                    unsigned short usX = (unsigned short)iX;
                    for (int i = 0; i < 4; i++)
                    {
                        pusIndex[4 * i] = (unsigned short)(((i + iY + 1) << 8) | (usX + 1));
                        pusIndex[4 * i + 1] = (unsigned short)(((i + iY + 1) << 8) | (usX + 2));
                        pusIndex[4 * i + 2] = (unsigned short)(((i + iY + 1) << 8) | (usX + 3));
                        pusIndex[4 * i + 3] = (unsigned short)(((i + iY + 1) << 8) | (usX + 4));
                    }
                    pusIndex += 16;
                }
            }
        }
        uiWidth = (uiWidth >> 1) + 1;
        uiHeight = (uiHeight >> 1) + 1;
    }
    g_pRenderer_00536ec0->UnlockIndexBuffer(iBuffer, 0, uiBytes);
    return iBuffer;
}
