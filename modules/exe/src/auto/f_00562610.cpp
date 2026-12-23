// c5d-cflags: -/GL
// Fills the entries of the draw that is being set up from an object's meshes, makes room for all their vertices and
// indices, and gives every entry its place in them.

// src: GUESS (confidence: low)
struct granny_mesh;
// src: GUESS (confidence: low)
struct Mesh_00562220
{
    int m_ai00[6];
    int* m_piItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0091f1c0]
const int* GetBoneIndices_00562220(const Mesh_00562220* pkMesh);
// src: GUESS (confidence: low) [0x0091f1e0]
int GetBoneCount_00562220(const Mesh_00562220* pkMesh);

// src: GUESS (confidence: low)
struct Object_005623e0
{
    int m_ai00[19];
    unsigned int m_iMeshes;         // +0x4c, src: GUESS (confidence: medium)
    Mesh_00562220** m_ppkMeshes;  // +0x50, src: GUESS (confidence: medium)
};
// The overlay materials of a mesh.
// src: GUESS (confidence: low)
class EightSlotSet
{
public:
    // src: GUESS (confidence: medium) [0x004f2570]
    int CountUsed() const;
};
// src: GUESS (confidence: low)
class Overlays_004e3120
{
public:
    // src: GUESS (confidence: low) [0x004e3e30]
    bool HasOverlays(granny_mesh* pMesh);
    // src: GUESS (confidence: low) [0x004e3120]
    int* GetOverlays(granny_mesh* pMesh);
};

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    struct FDefaultFastVectorAllocator;

    T* m_pData;
    unsigned int m_uiCurrSize;
    unsigned int m_uiCurrMaxSize;
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);
    unsigned int size() const { return this->m_uiCurrSize; }
    void SetSize(unsigned int uiSize)
    {
        if (this->m_uiCurrMaxSize < uiSize)
            GrowSize(uiSize);
        this->m_uiCurrSize = uiSize < this->m_uiCurrMaxSize ? uiSize : this->m_uiCurrMaxSize;
    }
};
// src: GUESS (confidence: low)
struct Elem_004e3aa0
{
    int m_iFirstVertex;          // src: GUESS (confidence: low)
    int m_iFirstIndex;           // src: GUESS (confidence: low)
    unsigned short m_usHeight;   // +0x08, src: GUESS (confidence: low)
    unsigned short m_usWidth;    // +0x0a, src: GUESS (confidence: low)
    int m_ai0c[5];
};
// src: GUESS (confidence: low)
struct Draw_00562610
{
    char m_ac00[0x158];
    unsigned short m_usFirst;  // +0x158, src: GUESS (confidence: low)
    unsigned short m_usCount;  // +0x15a, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00562490;
// src: GUESS (confidence: low)
struct Elem_00562520;
// src: GUESS (confidence: low)
struct Entry_00561e30;
// src: GUESS (confidence: low)
struct Host_00561e30
{
    // src: GUESS (confidence: low) [0x00561e30]
    void SetEntry(const char* szText, Entry_00561e30* pEntry, unsigned char ucType);
};

// src: GUESS (confidence: low)
class Model_00562220
{
public:
    void FillDraw(const Object_005623e0* pkObject);
    __forceinline int FindMeshItem(const Mesh_00562220* pkMesh)
    {
        const int* piIndices = GetBoneIndices_00562220(pkMesh);
        if (GetBoneCount_00562220(pkMesh) == 1)
        {
            int iItem = pkMesh->m_piItems[*piIndices];
            return FindItem(iItem);
        }
        return 0;
    }
    __forceinline Elem_004e3aa0& GetEntry(const Draw_00562610* pkDraw, unsigned int uiEntry)
    {
        return m_pkEntries->m_pData[pkDraw->m_usFirst + uiEntry];
    }

private:
    // src: GUESS (confidence: low) [0x00561e80]
    int FindItem(int iItem);

public:
    char m_ac00[0x13c4];
    unsigned int m_uiDraw;       // +0x13c4, src: GUESS (confidence: low)
    int m_ai13c8[3];
    Draw_00562610* m_pkDraws;    // +0x13d4, src: GUESS (confidence: low)
    unsigned int* m_puiDraws;    // +0x13d8, src: GUESS (confidence: low)
    unsigned int m_uiMaxDraws;   // +0x13dc, src: GUESS (confidence: low)
    FFastVector<Elem_004e3aa0, true, 43, 0>* m_pkEntries;   // +0x13e0, src: GUESS (confidence: low)
    FFastVector<Elem_00562520, true, 43, 0>* m_pkVertices;  // +0x13e4, src: GUESS (confidence: low)
    FFastVector<Elem_00562490, true, 43, 0>* m_pkIndices;   // +0x13e8, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00562610]
void Model_00562220::FillDraw(const Object_005623e0* pkObject)
{
    unsigned int uiIndices = 0;
    unsigned int uiVertices = 0;
    if (!m_pkDraws || !m_puiDraws || m_uiDraw >= *m_puiDraws)
        return;
    Draw_00562610* pkDraw = &m_pkDraws[m_uiDraw];
    const unsigned int uiMeshes = pkObject->m_iMeshes;
    unsigned int uiEntry = 0;
    for (unsigned int i = 0; i < uiMeshes; ++i)
    {
        Mesh_00562220* pkMesh = pkObject->m_ppkMeshes[i];
        int iItem = FindMeshItem(pkMesh);
        if (pkMesh && pkMesh->m_piItems && iItem)
        {
            Overlays_004e3120* pkOverlays = reinterpret_cast<Overlays_004e3120*>(this);
            granny_mesh* pkGranny = reinterpret_cast<granny_mesh*>(pkMesh);
            if (pkOverlays->HasOverlays(pkGranny))
            {
                const unsigned int uiOverlays = reinterpret_cast<EightSlotSet*>(pkOverlays->GetOverlays(pkGranny))->CountUsed();
                for (unsigned int j = 0; j < uiOverlays; ++j)
                {
                    Elem_004e3aa0& kEntry = GetEntry(pkDraw, uiEntry);
                    ++uiEntry;
                    reinterpret_cast<Host_00561e30*>(this)->SetEntry(reinterpret_cast<const char*>(pkMesh), reinterpret_cast<Entry_00561e30*>(&kEntry), iItem);
                    uiIndices += kEntry.m_usWidth;
                    uiVertices += kEntry.m_usHeight;
                }
            }
            else
            {
                Elem_004e3aa0& kEntry = GetEntry(pkDraw, uiEntry);
                ++uiEntry;
                reinterpret_cast<Host_00561e30*>(this)->SetEntry(reinterpret_cast<const char*>(pkMesh), reinterpret_cast<Entry_00561e30*>(&kEntry), iItem);
                uiIndices += kEntry.m_usWidth;
                uiVertices += kEntry.m_usHeight;
            }
        }
    }
    unsigned int uiFirstIndex = m_pkIndices->size();
    unsigned int uiFirstVertex = m_pkVertices->size();
    uiIndices += uiFirstIndex;
    uiVertices += uiFirstVertex;
    m_pkIndices->SetSize(uiIndices);
    m_pkVertices->SetSize(uiVertices);
    for (unsigned int i = 0; i < pkDraw->m_usCount; ++i)
    {
        Elem_004e3aa0& kEntry = GetEntry(pkDraw, i);
        kEntry.m_iFirstIndex = uiFirstIndex;
        kEntry.m_iFirstVertex = uiFirstVertex;
        uiFirstIndex += kEntry.m_usWidth;
        uiFirstVertex += kEntry.m_usHeight;
    }
}
