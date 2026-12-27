// Books the memory for a curve in a block that is allocated in one piece later: its header, and the array of its values.

// src: GUESS (confidence: medium)
struct Block_008fbc80;
// src: GUESS (confidence: medium) [0x008fbc80]
int AddPart_008fbc80(Block_008fbc80& kBlock, void** ppPointer, int iSize);
// src: GUESS (confidence: medium) [0x008fbb90]
int AddArray_008fbb90(Block_008fbc80& kBlock, int iCountOffset, int iPointerOffset, int iCount, int iSize);

// src: GUESS (confidence: low)
struct Source_0091c8b0
{
    int m_ai00[5];
    int m_iKnots;            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Curve_0091c8b0
{
    char m_ac00[0x1c];
    int m_iValues;           // src: GUESS (confidence: medium)
    unsigned char* m_pkValues;        // src: GUESS (confidence: medium)
};

// Until the block is allocated *ppkCurve is the curve's offset in it, so the members' addresses are offsets too.
// src: GUESS (confidence: low) [0x0091c8b0]
void AddCurve_0091c8b0(Block_008fbc80& kBlock, const Source_0091c8b0* pkSource, Curve_0091c8b0** ppkCurve)
{
    AddPart_008fbc80(kBlock, (void**)ppkCurve, sizeof(Curve_0091c8b0));
    int iValues = pkSource->m_iKnots * 2;
    AddArray_008fbb90(kBlock, (int)&(*ppkCurve)->m_iValues, (int)&(*ppkCurve)->m_pkValues, iValues, iValues * sizeof(unsigned char));
}
