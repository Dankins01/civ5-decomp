// c5d-cflags: -/GL
// Returns the overlay materials kept for a mesh, or the last ones kept if the mesh isn't there.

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
    // src: GUESS (confidence: low) [0x004e3120]
    int* GetOverlays(granny_mesh* pMesh);    // src: GUESS (confidence: low)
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

int* Overlays_004e3120::GetOverlays(granny_mesh* pMesh)
{
    unsigned int i = Find(pMesh);
    if (i < 16)
        return m_akSlots[i].m_aiOverlays;
    return m_akSlots[m_uiLast == 0 ? 0 : m_uiLast - 1].m_aiOverlays;
}
