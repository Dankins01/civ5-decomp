// c5d-cflags: -/EHsc -/GL
// Gives each part of a unit's model that can vary another look, picked at random from the group for the unit's kind
// and era. A part with as many bones as the old one takes its place; any other is added to the model.
#include <vector>

// src: GUESS (confidence: low)
class Bone_004df540;
// src: GUESS (confidence: low)
struct Part_004df540
{
    int m_i00;
    int m_ai04[5];
    int m_iSlot;                 // +0x18
    int m_i1c;
    unsigned int m_uiFirstBone;  // +0x20
    unsigned int m_uiEndBone;    // +0x24
    int m_ai28[6];
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetBones() const { return m_uiEndBone - m_uiFirstBone; }
};
// src: GUESS (confidence: low)
struct Mesh_004df540
{
    std::vector<Bone_004df540*> m_kBones;
    int m_ai10[3];
    std::vector<Part_004df540> m_kParts;  // +0x1c
    int m_ai2c[(0x22a0 - 0x2c) / 4];
};
// src: GUESS (confidence: low) [0x005628a0]
Part_004df540* CopyPart_004df540(const Mesh_004df540& kFrom, Mesh_004df540& kTo, unsigned int uiPart, unsigned int uiFirstBone);

// src: GUESS (confidence: low)
struct Slot_004df540
{
    char m_ac00[0x18];
    unsigned char m_ucType;      // +0x18
    char m_ac19[3];
    int m_ai1c[16];
    int m_i5c;                   // +0x5c
    int m_iPart;                 // +0x60
};
// src: GUESS (confidence: low)
class Unit_004df540
{
public:
    // src: GUESS (confidence: low) [0x004d9cf0]
    void OnPartsAdded();
    char m_ac000[0x4bc];
    Mesh_004df540* m_pMesh;          // +0x4bc
    Slot_004df540* m_pSlots;         // +0x4c0
    char m_ac4c4[8];
    unsigned int m_uiKind;       // +0x4cc
    unsigned int m_uiEra;        // +0x4d0
    int m_iBonesPerLook;         // +0x4d4
};
// src: GUESS (confidence: low)
class Groups_004df540
{
public:
    // src: GUESS (confidence: low) [0x00558600]
    bool PickRandomEntry(unsigned int uiGroup, int iType, Mesh_004df540** ppGroup, int* piEntry, int* piLook);
    // src: GUESS (confidence: low)
    __forceinline Mesh_004df540* GetGroup(unsigned int uiGroup)
    {
        if (m_pGroups && uiGroup < m_uiGroups)
            return &m_pGroups[uiGroup];
        return 0;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetEra(unsigned int uiEra) const { return uiEra < 7 ? m_aiEras[uiEra] : 0; }
    int m_ai00[3];
    int m_iKinds;                // +0x0c
    Mesh_004df540* m_pGroups;        // +0x10
    unsigned int m_uiGroups;     // +0x14
    int m_aiEras[7];             // +0x18
};
// src: GUESS (confidence: low)
class Looks_004df540
{
public:
    // src: GUESS (confidence: low) [0x004df540]
    void Vary(Unit_004df540* pUnit);
    // src: GUESS (confidence: low) [0x004ded20]
    void SetLook(Mesh_004df540* pGroup, int iPart, int* pi5c, int* pi1c);
    char m_ac00000[0x1f9f4];
    Groups_004df540 m_kGroups;       // +0x1f9f4
};

void Looks_004df540::Vary(Unit_004df540* pUnit)
{
    Mesh_004df540* pMesh = pUnit->m_pMesh;
    if (!pMesh)
        return;
    bool bAdded = false;
    unsigned int uiParts = pMesh->m_kParts.size();
    for (unsigned int i = 0; i < uiParts; ++i)
    {
        Part_004df540& kPart = pMesh->m_kParts[i];
        if (kPart.m_iSlot != -1)
        {
            Slot_004df540& kSlot = pUnit->m_pSlots[kPart.m_iSlot];
            int iPart = 0;
            int iLook = 0;
            unsigned int uiGroup = m_kGroups.m_iKinds * m_kGroups.GetEra(pUnit->m_uiEra) + pUnit->m_uiKind;
            Mesh_004df540* pFrom = 0;
            if (m_kGroups.PickRandomEntry(uiGroup, kSlot.m_ucType >= 4 ? 3 : kSlot.m_ucType, &pFrom, &iPart, &iLook))
            {
                Mesh_004df540* pGroup = m_kGroups.GetGroup(uiGroup);
                if (pFrom->m_kParts[iPart].GetBones() == kPart.GetBones())
                {
                    const Part_004df540& kNew = pFrom->m_kParts[iPart];
                    for (unsigned int j = 0; j < kPart.m_uiEndBone - kPart.m_uiFirstBone; ++j)
                        pMesh->m_kBones[kPart.m_uiFirstBone + j] = pFrom->m_kBones[pUnit->m_iBonesPerLook * iLook + kNew.m_uiFirstBone + j];
                }
                else
                {
                    Part_004df540* pCopy = CopyPart_004df540(*pFrom, *pMesh, iPart, pUnit->m_iBonesPerLook * iLook);
                    if (!pCopy)
                        return;
                    pCopy->m_iSlot = kPart.m_iSlot;
                    pCopy->m_i00 = kPart.m_i00;
                    kPart.m_i00 = -1;
                    bAdded = true;
                }
                SetLook(pGroup, iPart, &kSlot.m_i5c, kSlot.m_ai1c);
                kSlot.m_iPart = iPart;
            }
        }
    }
    if (bAdded)
        pUnit->OnPartsAdded();
}
