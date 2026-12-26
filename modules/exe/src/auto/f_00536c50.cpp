// c5d-cflags: -/EHsc -/GL +/GS-
// Takes new buffers for the terrain from the pool and gives the old ones back, or the new ones if any is missing.
// src: GUESS (confidence: low)
struct Elem_00533230
{
    unsigned int m_uiId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_00536c50
{
public:
    // src: GUESS (confidence: low) [0x00532480]
    unsigned int Pop();
    // src: GUESS (confidence: low) [0x00532380]
    unsigned int Take(unsigned int uiSize, unsigned int* puiSize);
    // src: GUESS (confidence: low) [0x00533e10]
    void AddIdByKind(Elem_00533230 kId);
    // src: GUESS (confidence: low) [0x00533c70]
    void AddId(unsigned int uiId);
};
// src: GUESS (confidence: low) [0x00c164fc]
extern unsigned int g_uiShadows_00c164fc;
// src: GUESS (confidence: low) [0x00c164e0]
extern unsigned int g_uiBlockSide_00c164e0;

// src: GUESS (confidence: low)
class Terrain_0051b050
{
public:
    // src: GUESS (confidence: low) [0x00536c50]
    bool TakeBuffers();
private:
    Pool_00536c50* m_pPool;  // src: GUESS (confidence: low)
    char m_ac004[0x174];  // src: GUESS (confidence: low)
    unsigned int m_uiVertices;  // src: GUESS (confidence: low)
    unsigned int m_uiSide;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    char m_ac184[0xc];  // src: GUESS (confidence: low)
    Elem_00533230 m_kVertexId;  // src: GUESS (confidence: low)
    Elem_00533230 m_kVertexId2;  // src: GUESS (confidence: low)
    Elem_00533230 m_kHeightId;  // src: GUESS (confidence: low)
    Elem_00533230 m_kHeightId2;  // src: GUESS (confidence: low)
    char m_ac1a0[0x15c];  // src: GUESS (confidence: low)
    int m_bDouble;  // src: GUESS (confidence: low)
};

bool Terrain_0051b050::TakeBuffers()
{
    Elem_00533230 kVertexId2 = { 0 };
    unsigned int uiVertices = 0;
    unsigned int uiVertices2 = 0;
    Elem_00533230 kHeightId;
    Elem_00533230 kHeightId2 = { 0 };
    unsigned int uiSide = m_uiSide;
    if (m_bDouble)
    {
        if (g_uiShadows_00c164fc)
        {
            kHeightId2.m_uiId = m_pPool->Pop();
            kHeightId.m_uiId = m_pPool->Pop();
            uiSide = g_uiBlockSide_00c164e0;
        }
        else
        {
            kHeightId2.m_uiId = m_pPool->Take(g_uiBlockSide_00c164e0, &m_uiSide);
            kHeightId.m_uiId = m_pPool->Take(g_uiBlockSide_00c164e0, &m_uiSide);
        }
    }
    else if (g_uiShadows_00c164fc)
    {
        kHeightId.m_uiId = m_pPool->Pop();
        uiSide = g_uiBlockSide_00c164e0;
    }
    else
        kHeightId.m_uiId = m_pPool->Take(g_uiBlockSide_00c164e0, &m_uiSide);
    Elem_00533230 kVertexId;
    kVertexId.m_uiId = m_pPool->Take(m_uiSize, &uiVertices);
    if (m_bDouble)
        kVertexId2.m_uiId = m_pPool->Take(m_uiSize, &uiVertices2);
    if (kHeightId.m_uiId != 0 && kVertexId.m_uiId != 0 && (!m_bDouble || (kVertexId2.m_uiId != 0 && kHeightId2.m_uiId != 0))
        && (!m_bDouble || uiVertices == uiVertices2))
    {
        m_uiVertices = uiVertices;
        m_pPool->AddIdByKind(m_kVertexId);
        m_pPool->AddIdByKind(m_kVertexId2);
        if (g_uiShadows_00c164fc)
        {
            m_pPool->AddId(m_kHeightId.m_uiId);
            m_pPool->AddId(m_kHeightId2.m_uiId);
        }
        else
        {
            m_pPool->AddIdByKind(m_kHeightId);
            m_pPool->AddIdByKind(m_kHeightId2);
        }
        m_kHeightId = kHeightId;
        m_kHeightId2 = kHeightId2;
        m_kVertexId = kVertexId;
        m_kVertexId2 = kVertexId2;
        m_uiSide = uiSide;
        return true;
    }
    m_pPool->AddIdByKind(kVertexId);
    m_pPool->AddIdByKind(kVertexId2);
    if (g_uiShadows_00c164fc)
    {
        m_pPool->AddId(kHeightId.m_uiId);
        m_pPool->AddId(kHeightId2.m_uiId);
    }
    else
    {
        m_pPool->AddIdByKind(kHeightId);
        m_pPool->AddIdByKind(kHeightId2);
    }
    return false;
}
