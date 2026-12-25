// c5d-cflags: -/GL
// Walks an object described by Granny's type information, and everything that it points to, and shows each member to
// a reader.
#include <stddef.h>

// src: LIB
struct granny_data_type_definition
{
    int Type;                                          // src: LIB
    const char* Name;                                  // src: LIB
    granny_data_type_definition* ReferenceType;        // src: LIB
    int ArrayWidth;                                    // src: LIB
    int Extra[3];                                      // src: LIB
    size_t Ignored;                                    // src: LIB
};
// The game's functions keep these on 8-byte boundaries.
// src: LIB
struct __declspec(align(8)) granny_variant
{
    granny_data_type_definition* Type;                 // src: LIB
    void* Object;                                      // src: LIB
};
// src: LIB
enum { GrannyEndMember, GrannyInlineMember, GrannyReferenceMember, GrannyReferenceToArrayMember, GrannyArrayOfReferencesMember };
// src: LIB [0x0091fde0]
extern "C" int GrannyGetMemberTypeSize(const granny_data_type_definition* MemberType);
// src: LIB [0x0091feb0]
extern "C" int GrannyGetTotalObjectSize(const granny_data_type_definition* TypeDefinition);

// src: GUESS (confidence: low)
struct Reader_004e2550
{
    // src: GUESS (confidence: low) [0x004e2550]
    void Visit(granny_data_type_definition* pkType, void* pObject);
};

// src: GUESS (confidence: low) [0x004e29b0]
void ReadGroups_004e29b0(granny_variant* pkVariant, Reader_004e2550* pkReader)
{
    granny_data_type_definition* pkType = pkVariant->Type;
    char* pObject = (char*)pkVariant->Object;
    for (; pkType && pkType->Type != GrannyEndMember; ++pkType)
    {
        pkReader->Visit(pkType, pObject);
        switch (pkType->Type)
        {
        case GrannyReferenceMember:
        {
            granny_variant kItem;
            kItem.Object = *(void**)pObject;
            kItem.Type = pkType->ReferenceType;
            if (kItem.Object)
                ReadGroups_004e29b0(&kItem, pkReader);
            break;
        }
        case GrannyReferenceToArrayMember:
        {
            const int iCount = *(int*)pObject;
            if (iCount)
            {
                granny_variant kItem;
                kItem.Type = pkType->ReferenceType;
                char* pItems = *(char**)(pObject + 4);
                const int iSize = GrannyGetTotalObjectSize(kItem.Type);
                for (int i = 0; i < iCount; ++i)
                {
                    kItem.Object = pItems + i * iSize;
                    pkReader->Visit(kItem.Type, kItem.Object);
                    ReadGroups_004e29b0(&kItem, pkReader);
                }
            }
            break;
        }
        case GrannyArrayOfReferencesMember:
        {
            const int iCount = *(int*)pObject;
            if (iCount)
            {
                granny_variant kItem;
                kItem.Type = pkType->ReferenceType;
                void** ppItems = *(void***)(pObject + 4);
                for (int i = 0; i < iCount; ++i)
                {
                    kItem.Object = ppItems[i];
                    pkReader->Visit(kItem.Type, kItem.Object);
                    ReadGroups_004e29b0(&kItem, pkReader);
                }
            }
            break;
        }
        }
        if (pObject)
            pObject += GrannyGetMemberTypeSize(pkType);
    }
}
