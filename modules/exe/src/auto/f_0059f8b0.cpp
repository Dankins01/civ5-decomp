// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Draws the collected pieces, one batch for each run of pieces with the same material.
// src: GUESS (confidence: low)
struct BatchVec4_008337a0
{
    // src: GUESS (confidence: low)
    BatchVec4_008337a0(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    BatchVec4_008337a0(const BatchVec4_008337a0& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
    // src: GUESS (confidence: low)
    float w;
};

// src: GUESS (confidence: low)
class DrawBatchQueue_008337a0
{
public:
    unsigned int BeginBatch(void* pVB, unsigned int uiParam40, unsigned int uiParam44, void* pEffect, void* pTechnique,
                            // src: GUESS (confidence: low) [0x00833720]
                            BatchVec4_008337a0 vColor, float fSortKey, bool bFlag49, bool bFlag48, unsigned int uiParam78);
};
// The same queue, under the names its other functions were given.
// src: GUESS (confidence: low)
class UnkEntryWriter_00833ba0
{
public:
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
};
// src: GUESS (confidence: low)
class Builder_008ccf20
{
public:
    // src: GUESS (confidence: low) [0x00832fa0]
    void Add(int iKey, int iValue);
};
// src: GUESS (confidence: low)
class Owner_00832fe0
{
public:
    // src: GUESS (confidence: low) [0x00832fe0]
    void SetCurrent(int iA, int iB);
};
// src: GUESS (confidence: low)
class Item_008334c0
{
public:
    // src: GUESS (confidence: low) [0x008334c0]
    void Enqueue(int iBatch);
};
// src: GUESS (confidence: low)
class EntryList_00832e80
{
public:
    // src: GUESS (confidence: low) [0x00832e80]
    void Add(int iA, int iB, short sC, int iD);
};

// src: GUESS (confidence: low)
struct Material_0059f8b0
{
    // src: GUESS (confidence: low)
    int m_iA;
    // src: GUESS (confidence: low)
    int m_iB;
    // src: GUESS (confidence: low)
    unsigned int m_ui08;
    // src: GUESS (confidence: low)
    unsigned int m_ui0c;
    // src: GUESS (confidence: low)
    void* m_pEffect;
};
// src: GUESS (confidence: low)
struct Setting_0059f8b0
{
    // src: GUESS (confidence: low)
    int m_iKey;
    // src: GUESS (confidence: low)
    int m_iValue;
};
// src: GUESS (confidence: low)
struct Piece_0059f8b0
{
    // src: GUESS (confidence: low)
    int m_iMaterial;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    unsigned short m_us10;
    // src: GUESS (confidence: low)
    int m_i14;
};

// src: GUESS (confidence: low)
class PieceDrawer_0059f8b0
{
public:
    // src: GUESS (confidence: low) [0x0059f8b0]
    void Draw(void* pVB);
    // src: GUESS (confidence: low)
    __forceinline void BeginMaterial(void* pVB, int iMaterial)
    {
        m_pQueue->BeginBatch(pVB, m_akMaterials[iMaterial].m_ui08, m_akMaterials[iMaterial].m_ui0c, m_akMaterials[iMaterial].m_pEffect, 0,
                             BatchVec4_008337a0(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, false, false, 0);
        reinterpret_cast<Owner_00832fe0*>(m_pQueue)->SetCurrent(m_akMaterials[iMaterial].m_iA, m_akMaterials[iMaterial].m_iB);
    }
    // src: GUESS (confidence: low)
    __forceinline void EndMaterial()
    {
        reinterpret_cast<Item_008334c0*>(m_pQueue)->Enqueue(reinterpret_cast<UnkEntryWriter_00833ba0*>(m_pQueue)->Commit());
    }
    // src: GUESS (confidence: low)
    int m_ai00[3];
    // src: GUESS (confidence: low)
    DrawBatchQueue_008337a0* m_pQueue;
    // src: GUESS (confidence: low)
    Material_0059f8b0 m_akMaterials[128];
    // src: GUESS (confidence: low)
    Setting_0059f8b0 m_akSettings[512];
    // src: GUESS (confidence: low)
    int m_i1a10;
    // src: GUESS (confidence: low)
    Piece_0059f8b0 m_akPieces[255];
    // src: GUESS (confidence: low)
    int m_i31fc[5];
    // src: GUESS (confidence: low)
    int m_iMaterials;
    // src: GUESS (confidence: low)
    int m_iSettings;
    // src: GUESS (confidence: low)
    int m_iPieces;
};

void PieceDrawer_0059f8b0::Draw(void* pVB)
{
    if (m_iPieces == 0 || m_iMaterials <= 1)
        return;
    for (int i = 0; i < m_iSettings; ++i)
        reinterpret_cast<Builder_008ccf20*>(m_pQueue)->Add(m_akSettings[i].m_iKey, m_akSettings[i].m_iValue);
    const Piece_0059f8b0* pPiece = m_akPieces;
    int iMaterial = pPiece->m_iMaterial;
    BeginMaterial(pVB, iMaterial);
    for (int i = 0; i < m_iPieces; ++i, ++pPiece)
    {
        const Piece_0059f8b0& kPiece = *pPiece;
        if (iMaterial != kPiece.m_iMaterial)
        {
            EndMaterial();
            iMaterial = kPiece.m_iMaterial;
            BeginMaterial(pVB, iMaterial);
        }
        reinterpret_cast<EntryList_00832e80*>(m_pQueue)->Add(kPiece.m_i08, kPiece.m_i0c, kPiece.m_us10, kPiece.m_i04);
    }
    EndMaterial();
}
