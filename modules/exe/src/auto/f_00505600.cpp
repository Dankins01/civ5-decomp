// c5d-cflags: -/GL
// Adds the draw commands of one part of a model to two drawers: here to the second one, whose range is switched on by
// another flag, and then to the first.

// src: GUESS (confidence: low)
struct Mesh_00504fa0
{
    int m_i00;
    unsigned int m_uiVertices;  // +0x04, src: GUESS (confidence: low)
    char m_ac08[0x28];
};
// src: GUESS (confidence: low)
struct Part_00504fa0
{
    char m_ac00[8];
    unsigned short m_usKind;    // +0x08, src: GUESS (confidence: low)
    unsigned short m_usFlags;   // +0x0a, src: GUESS (confidence: low)
    unsigned int m_uiMesh;      // +0x0c, src: GUESS (confidence: low)
    char m_ac10[0x10];
    unsigned int m_uiFirst;     // +0x20, src: GUESS (confidence: low)
    unsigned int m_uiCount;     // +0x24, src: GUESS (confidence: low)
    char m_ac28[0x12];
    unsigned short m_usPasses;  // +0x3a, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CommandBuffer_004da390
{
public:
    // src: GUESS (confidence: low) [0x004da390]
    void Add(unsigned int uiId, unsigned int uiData, unsigned short usKind, unsigned int uiFlags, unsigned int uiParam);
};
// src: GUESS (confidence: low)
class Drawer_00504fa0
{
public:
    // src: GUESS (confidence: low) [0x00504fa0]
    void AddPart(const unsigned int* puiIndices, Mesh_00504fa0* pMeshes, Part_00504fa0* pPart, int iMode);
    // src: GUESS (confidence: low) [0x00503e80]
    bool PreparePart(Mesh_00504fa0* pMesh, Part_00504fa0* pPart, int iMode);

    CommandBuffer_004da390* m_pCommands;  // +0x00, src: GUESS (confidence: low)
    char m_ac04[0x18];
    unsigned int m_uiParam;               // +0x1c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Drawer_00505600 : public Drawer_00504fa0
{
public:
    // src: GUESS (confidence: low) [0x00505600]
    void AddPart(const unsigned int* puiIndices, Mesh_00504fa0* pMeshes, Part_00504fa0* pPart, int iMode);

    Drawer_00504fa0 m_kSecond;  // +0x20, src: GUESS (confidence: low)
};

void Drawer_00505600::AddPart(const unsigned int* puiIndices, Mesh_00504fa0* pMeshes, Part_00504fa0* pPart, int iMode)
{
    unsigned int uiVertices = pMeshes[pPart->m_uiMesh].m_uiVertices;
    unsigned int uiEnd = ((pPart->m_usFlags >> 1) & 1) * pPart->m_uiCount;
    unsigned short usPasses = pPart->m_usPasses;
    for (unsigned int i = pPart->m_uiFirst; i < uiEnd; ++i)
    {
        if (m_kSecond.PreparePart(&pMeshes[pPart->m_uiMesh], pPart, iMode))
        {
            m_kSecond.m_pCommands->Add(puiIndices[i], uiVertices, pPart->m_usKind, usPasses & ~2, m_kSecond.m_uiParam);
            if (usPasses & 2)
                m_kSecond.m_pCommands->Add(puiIndices[i], uiVertices, pPart->m_usKind + 1, usPasses & 2, m_kSecond.m_uiParam);
        }
    }
    Drawer_00504fa0::AddPart(puiIndices, pMeshes, pPart, iMode);
}
