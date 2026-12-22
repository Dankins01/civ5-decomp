// Marks a piece as modified, telling the view about each place that shows it the first time.

// src: GUESS (confidence: low)
struct Piece_007a61a0
{
    char m_pad000[0x3d0];
    unsigned int m_uiFlags;  // +0x3d0, src: GUESS (confidence: low)
    char m_pad3d4[0x198];
};

// src: GUESS (confidence: low)
struct PieceSet_007a61a0
{
    char m_pad000[0x154];
    Piece_007a61a0* m_pPieces;  // +0x154, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class PieceView_007a61a0
{
public:
    // src: GUESS (confidence: low) [0x007a61a0]
    void SetPieceModified(int iPiece);
    // src: GUESS (confidence: low) [0x007a5de0]
    void Notify(const char* szEvent, const unsigned int& uiPlace, const bool& bValue);

    char m_pad00000[0x14dc0];
    PieceSet_007a61a0* m_pSet;   // +0x14dc0, src: GUESS (confidence: low)
    char m_pad14dc4[0x824];
    int* m_piPlaces;             // +0x155e8, src: GUESS (confidence: low)
    unsigned int m_uiPlaces;     // +0x155ec, src: GUESS (confidence: low)
};

void PieceView_007a61a0::SetPieceModified(int iPiece)
{
    Piece_007a61a0& kPiece = m_pSet->m_pPieces[iPiece];
    if (!(kPiece.m_uiFlags & 2))
    {
        for (unsigned int i = 0, uiPlace = 0; i < m_uiPlaces; i++, uiPlace = i)
        {
            if (m_piPlaces[i] == iPiece)
            {
                Notify("SetPieceModified", uiPlace, true);
            }
        }
    }
    kPiece.m_uiFlags |= 2;
}
