// c5d-cflags: -/EHsc -/GL
// Copies the constants of a part's bone into memory for drawing; says whether there was memory for them.
#include <string.h>

class Block_004dab50;
class FreeList_004dab50;
struct Mesh_004dd8d0;
// src: GUESS (confidence: low)
class Piece_004dab50
{
public:
    // src: GUESS (confidence: low) [0x004dab50]
    Piece_004dab50(Block_004dab50** ppNewest, FreeList_004dab50* pkFree, int iSize);
    void* m_pData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_004dd8d0
{
    int m_ai00[4];  // src: GUESS (confidence: low)
    int m_iBone;  // src: GUESS (confidence: low)
    int m_ai14[2];  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Bone_005a05b0
{
    char m_ac00[0x50];  // src: GUESS (confidence: low)
    char m_acConstants[0x60];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Bones_005a05b0
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    Bone_005a05b0* m_pkBones;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Drawer_005a22e0
{
    // src: GUESS (confidence: low) [0x005a05b0]
    bool PrepareKind3(Mesh_004dd8d0* pkMesh, Part_004dd8d0* pkPart, int iUnused);
    Block_004dab50* m_pkNewest;  // src: GUESS (confidence: low)
    FreeList_004dab50* m_pkFree;  // src: GUESS (confidence: low)
    Bones_005a05b0* m_pkBones;  // src: GUESS (confidence: low)
};

bool Drawer_005a22e0::PrepareKind3(Mesh_004dd8d0* pkMesh, Part_004dd8d0* pkPart, int iUnused)
{
    Piece_004dab50 kPiece(&m_pkNewest, m_pkFree, 0x40);
    if (!kPiece.m_pData)
        return false;
    memcpy(kPiece.m_pData, m_pkBones->m_pkBones[pkPart->m_iBone].m_acConstants, pkPart->m_uiSize);
    return true;
}
