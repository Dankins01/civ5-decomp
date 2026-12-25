// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Reads one value of a mesh's overlay groups: its "Material", if it names one, becomes the next overlay of the slot.
#include <string.h>

// src: GUESS (confidence: high)
struct granny_data_type_definition
{
    int Type;                                    // src: GUESS (confidence: high)
    const char* Name;                            // src: GUESS (confidence: high)
    granny_data_type_definition* ReferenceType;  // src: GUESS (confidence: high)
};
// src: GUESS (confidence: low)
struct granny_variant
{
    granny_data_type_definition* Type;  // src: GUESS (confidence: high)
    void* Object;                       // src: GUESS (confidence: high)
};
// src: GUESS (confidence: high) [0x0091fe40]
extern "C" bool GrannyFindMatchingMember(const granny_data_type_definition* SourceType, const void* SourceObject,
                                         const char* DestMemberName, granny_variant* Result);
// src: GUESS (confidence: low) [0x00b48334]
extern granny_data_type_definition* g_pkOverlayType_00b48334;
// src: GUESS (confidence: low)
struct Type_004e2550
{
    int m_iType;                                // src: GUESS (confidence: low)
    const char* m_szName;                       // src: GUESS (confidence: low)
    granny_data_type_definition* m_pReference;  // src: GUESS (confidence: low)
    int m_iArrayWidth;                          // src: GUESS (confidence: low)
    int m_aiExtra[3];                           // src: GUESS (confidence: low)
    int m_iUnused;                              // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0091ffd0]
void ConvertSingleObject_0091ffd0(const granny_data_type_definition* pSourceType, const void* pSource,
                                  const Type_004e2550* pType, int* piResult);
// src: GUESS (confidence: low)
struct Slot_004e3120
{
    // src: GUESS (confidence: low)
    __forceinline int& AddOverlay()
    {
        ++m_iOverlays;
        return m_aiOverlays[m_iOverlays - 1];
    }
    int m_aiOverlays[8];  // src: GUESS (confidence: low)
    int m_iOverlays;      // +0x20, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Reader_004e2550
{
    // src: GUESS (confidence: low) [0x004e2550]
    void Read(granny_data_type_definition* pType, void* pObject);
    Slot_004e3120* m_pSlot;  // src: GUESS (confidence: low)
};

void Reader_004e2550::Read(granny_data_type_definition* pType, void* pObject)
{
    if (!pType->ReferenceType)
        return;
    granny_variant kMaterial;
    if (!GrannyFindMatchingMember(pType, pObject, "Material", &kMaterial))
        return;
    if (!kMaterial.Object)
        return;
    void* pMaterial = *(void**)kMaterial.Object;
    granny_data_type_definition* pMaterialType = kMaterial.Type->ReferenceType;
    if (pMaterial && strlen(pMaterialType->Name) > 0)
    {
        Type_004e2550 akType[2] = {{2, pMaterialType->Name, g_pkOverlayType_00b48334}, {0}};
        ConvertSingleObject_0091ffd0(pMaterialType, pMaterial, akType, &m_pSlot->AddOverlay());
    }
    else
    {
        m_pSlot->AddOverlay();
    }
}
