// c5d-cflags: -/GL
// Whether a mesh has overlay materials. Looks at the meshes already read first, and reads them from the mesh otherwise.

// src: GUESS (confidence: low)
struct granny_mesh;
// The overlay materials found for a mesh.
// src: GUESS (confidence: low)
struct Slot_004e3120
{
    int m_aiOverlays[8];      // src: GUESS (confidence: low)
    int m_i20;
    granny_mesh* m_pMesh;     // +0x24, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Overlays_004e3120
{
public:
    // src: GUESS (confidence: low) [0x004e3e30]
    bool HasOverlays(granny_mesh* pMesh);
    // src: GUESS (confidence: low) [0x004e3170]
    bool Load(granny_mesh* pMesh, Slot_004e3120* pSlot);    // src: GUESS (confidence: low)
    __forceinline unsigned int Find(granny_mesh* pMesh) const
    {
        unsigned int i;
        for (i = 0; i < 16; ++i)
        {
            if (m_akSlots[i].m_pMesh == pMesh)
                return i;
        }
        return i;
    }

    int m_i00;
    Slot_004e3120 m_akSlots[16];  // +0x04, src: GUESS (confidence: low)
    unsigned int m_uiLast;        // +0x284, src: GUESS (confidence: low)
};

bool Overlays_004e3120::HasOverlays(granny_mesh* pMesh)
{
    unsigned int i = Find(pMesh);
    if (i < 16)
        return true;
    Slot_004e3120* pSlot = &m_akSlots[m_uiLast];
    if (pSlot->m_pMesh)
    {
        ++m_uiLast;
        pSlot = &m_akSlots[m_uiLast];
    }
    return Load(pMesh, pSlot);
}
