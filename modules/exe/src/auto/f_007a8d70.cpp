// c5d-cflags: -/EHsc -/GL
struct Buffer_007a8d70;
// src: GUESS (confidence: low)
class Writer_007a8d70 {
public:
    // src: GUESS (confidence: low) [0x004220a0]
    Writer_007a8d70(Buffer_007a8d70* pkBuffer, unsigned short usId);
    // src: GUESS (confidence: low) [0x004220e0]
    ~Writer_007a8d70();
    // src: GUESS (confidence: low) [0x00420b70]
    bool WriteString(const char* szText);
private:
    int m_ai0[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pieces_007a8d70 {
public:
    // src: GUESS (confidence: low) [0x006525c0]
    void Clear();
private:
    int m_ai0[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Terrain_007a8d70 {
public:
    // src: GUESS (confidence: low) [0x007a8d70]
    void Unload();
private:
    // src: GUESS (confidence: low) [0x007a87b0]
    void SetPiece(int iPiece);
    int m_i0;  // src: GUESS (confidence: low)
    Buffer_007a8d70* m_pkBuffer;  // src: GUESS (confidence: low)
    unsigned short m_usId;  // src: GUESS (confidence: low)
    int m_aiC[3];  // src: GUESS (confidence: low)
    Pieces_007a8d70 m_kPieces;  // src: GUESS (confidence: low)
    int m_ai1C[21878];  // src: GUESS (confidence: low)
    int m_iPiece;  // src: GUESS (confidence: low)
};

void Terrain_007a8d70::Unload()
{
    SetPiece(0);
    m_iPiece = -1;
    m_kPieces.Clear();
    if (m_pkBuffer)
    {
        Writer_007a8d70 kWriter(m_pkBuffer, m_usId);
        kWriter.WriteString("TerrainPieceUnloaded");
    }
}
