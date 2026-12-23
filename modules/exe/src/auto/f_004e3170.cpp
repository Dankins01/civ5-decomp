// c5d-cflags: -/GL
// Reads a mesh's overlay materials ("Civ5MeshStateGroups") into a slot. Returns false if it has none.

// src: GUESS (confidence: low)
struct granny_data_type_definition;
// src: GUESS (confidence: low)
struct granny_variant
{
    granny_data_type_definition* Type;  // src: GUESS (confidence: high)
    void* Object;                       // src: GUESS (confidence: high)
};
// src: GUESS (confidence: low)
struct granny_mesh
{
    char m_pad00[0x24];
    granny_variant ExtendedData;        // +0x24, src: GUESS (confidence: high)
};
// Granny's own function, recognized by what it does.
// src: GUESS (confidence: high) [0x0091fe40]
extern "C" bool GrannyFindMatchingMember(const granny_data_type_definition* SourceType, const void* SourceObject, const char* DestMemberName, granny_variant* Result);

// The overlay materials found for a mesh.
// src: GUESS (confidence: low)
struct Slot_004e3120
{
    // src: GUESS (confidence: low)
    __forceinline bool IsEmpty() const
    {
        for (unsigned int i = 0; i < 8; ++i)
        {
            if (m_aiOverlays[i] != 0)
                return false;
        }
        return true;
    }
    int m_aiOverlays[8];      // src: GUESS (confidence: low)
    int m_i20;
    granny_mesh* m_pMesh;     // +0x24, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Overlays_004e3120
{
public:
    // src: GUESS (confidence: low) [0x004e3170]
    bool Load(granny_mesh* pMesh, Slot_004e3120* pSlot);
    int m_i00;
    Slot_004e3120 m_akSlots[16];  // +0x04, src: GUESS (confidence: low)
    unsigned int m_uiLast;        // +0x284, src: GUESS (confidence: low)
};

// Goes through the values and fills in the slot.
// src: GUESS (confidence: low)
struct Reader_004e2550
{
    Slot_004e3120* m_pSlot;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004e29b0]
void ReadGroups_004e29b0(granny_variant* pGroups, Reader_004e2550* pReader);

bool Overlays_004e3120::Load(granny_mesh* pMesh, Slot_004e3120* pSlot)
{
    if (pMesh != pSlot->m_pMesh)
    {
        granny_variant kGroups;
        if (!GrannyFindMatchingMember(pMesh->ExtendedData.Type, pMesh->ExtendedData.Object, "Civ5MeshStateGroups", &kGroups))
            return false;
        Reader_004e2550 kReader;
        kReader.m_pSlot = pSlot;
        ReadGroups_004e29b0(&kGroups, &kReader);
        if (pSlot->IsEmpty())
        {
            pSlot->m_aiOverlays[0] = 0;
            pSlot->m_aiOverlays[1] = 0;
            pSlot->m_aiOverlays[2] = 0;
            pSlot->m_aiOverlays[3] = 0;
            pSlot->m_aiOverlays[4] = 0;
            pSlot->m_aiOverlays[5] = 0;
            pSlot->m_aiOverlays[6] = 0;
            pSlot->m_aiOverlays[7] = 0;
            pSlot->m_i20 = 0;
            pSlot->m_pMesh = 0;
            return false;
        }
        pSlot->m_pMesh = pMesh;
    }
    return true;
}
