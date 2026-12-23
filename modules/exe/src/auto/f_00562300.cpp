// c5d-cflags: -/GL
// Whether a mesh is to be drawn the usual way. A mesh of the current table that is blocked is queued instead: once for
// each of its overlay materials, or with its own material if it has just one.

// src: GUESS (confidence: low)
struct granny_mesh
{
    char m_pad00[0x18];
    void** m_ppMaterials;  // +0x18, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Obj_009bbde0;
// src: GUESS (confidence: low) [0x0091f1c0]
int GetVal_009bbde0(Obj_009bbde0* pMesh);
// src: GUESS (confidence: low)
struct Obj_009bbe00;
// src: GUESS (confidence: low) [0x0091f1e0]
int Deref10_009bbe00(Obj_009bbe00* pMesh);
// src: GUESS (confidence: low)
class Overlays_004e3120
{
public:
    // src: GUESS (confidence: low) [0x004e3e30]
    bool HasOverlays(granny_mesh* pMesh);
    // src: GUESS (confidence: low) [0x004e3120]
    int* GetOverlays(granny_mesh* pMesh);
};
// src: GUESS (confidence: low)
struct Item_005622a0;
// src: GUESS (confidence: low)
class Table_005622a0
{
    friend class MeshFilter_00562300;
private:
    // src: GUESS (confidence: low) [0x00562220]
    int IsBlocked(const Item_005622a0* pkItem);
};
// src: GUESS (confidence: low)
struct Item_00851110;
// src: GUESS (confidence: low)
class Dispatcher_008510e0
{
public:
    // src: GUESS (confidence: low) [0x00851110]
    bool Send2(Item_00851110* pItem);
};
// src: GUESS (confidence: low)
class MeshFilter_00562300
{
public:
    // src: GUESS (confidence: low) [0x00562300]
    bool IsDrawn(granny_mesh* pMesh);
    // src: GUESS (confidence: low) [0x00561f80]
    void Queue(granny_mesh* pMesh, void* pMaterial, int iStages);

    char m_pad0000[0x13c4];
    unsigned int m_uiCurrent;  // +0x13c4, src: GUESS (confidence: low)
    char m_pad13c8[0x0c];
    void* m_pEntries;          // +0x13d4, src: GUESS (confidence: low)
    unsigned int* m_puiCount;  // +0x13d8, src: GUESS (confidence: low)
};

bool MeshFilter_00562300::IsDrawn(granny_mesh* pMesh)
{
    if (m_pEntries && m_puiCount && m_uiCurrent < *m_puiCount &&
        reinterpret_cast<Table_005622a0*>(this)->IsBlocked(reinterpret_cast<const Item_005622a0*>(pMesh)))
    {
        if (reinterpret_cast<Overlays_004e3120*>(this)->HasOverlays(pMesh))
        {
            int* piOverlays = reinterpret_cast<Overlays_004e3120*>(this)->GetOverlays(pMesh);
            for (unsigned int i = 0; i < 8; ++i)
            {
                if (piOverlays[i])
                    Queue(pMesh, reinterpret_cast<void*>(piOverlays[i]), static_cast<unsigned char>(1 << i));
            }
        }
        else
        {
            int* piGroups = reinterpret_cast<int*>(GetVal_009bbde0(reinterpret_cast<Obj_009bbde0*>(pMesh)));
            if (piGroups && Deref10_009bbe00(reinterpret_cast<Obj_009bbe00*>(pMesh)) == 1)
                Queue(pMesh, pMesh->m_ppMaterials[*piGroups], 0xff);
        }
        return false;
    }
    return reinterpret_cast<Dispatcher_008510e0*>(this)->Send2(reinterpret_cast<Item_00851110*>(pMesh));
}
