// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that the called function doesn't change what the caller holds in registers. Without it the code differs.
// Packs the pieces of each model that is loaded and gives back the memory they were in.

// src: GUESS (confidence: low)
class Object_008541d0
{
public:
    int m_ai00[2];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline void* GetModelValue() const { return m_pModel; }
    void* m_pModel;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_008541d0
{
    // src: GUESS (confidence: low)
    __forceinline void* GetModel() const 
    {
        void* pModel = m_pkObject ? m_pkObject->GetModelValue() : 0;
        return pModel;
    }

    Object_008541d0* m_pkObject;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PieceA_008541d0
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    int m_iIndexSize;  // src: GUESS (confidence: low)
    int m_iIndexes;  // src: GUESS (confidence: low)
    int m_iVertexSize;  // src: GUESS (confidence: low)
    int m_iVertexes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PieceB_008541d0
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
    int m_iData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Mesh_008541d0
{
    int m_i00;  // src: GUESS (confidence: low)
    PieceB_008541d0* m_pkB;  // src: GUESS (confidence: low)
    int m_ai08[2];  // src: GUESS (confidence: low)
    PieceA_008541d0* m_pkA;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Type_00660120
{
    int m_ai00[13];  // src: GUESS (confidence: low)
    int m_iMeshes;  // src: GUESS (confidence: low)
    Mesh_008541d0** m_ppMeshes;  // src: GUESS (confidence: low)
    int m_i3c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00848e60]
bool HasItems_008589b0(void* pModel);
// src: GUESS (confidence: low) [0x00920150]
__declspec(noalias) Type_00660120* GetType_00920150(void* pModel);
struct Table_00852900;
// src: GUESS (confidence: low) [0x00852900]
int Pack_00852900(const Table_00852900* pTable, int iData);
// src: GUESS (confidence: low) [0x0091f980]
void FreeMemory_0091f980(void* pModel, int iKind);
// src: GUESS (confidence: low)
class Models_008541d0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V05();
    // src: GUESS (confidence: low)
   __declspec(noalias)  virtual void V06();
    // src: GUESS (confidence: low)
    virtual void V07();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void V09();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void V11();
    // src: GUESS (confidence: low)
    virtual void V12();
    // src: GUESS (confidence: low)
    virtual void V13();
    // src: GUESS (confidence: low)
    virtual void V14();
    // src: GUESS (confidence: low)
    virtual void V15();
    // src: GUESS (confidence: low)
    virtual void V16();
    // src: GUESS (confidence: low)
    virtual void V17();
    // src: GUESS (confidence: low)
    virtual void V18();
    // src: GUESS (confidence: low)
    virtual void V19();
    // src: GUESS (confidence: low)
    virtual void V20();
    // src: GUESS (confidence: low)
    virtual void V21();
    // src: GUESS (confidence: low)
    virtual void V22();
    // src: GUESS (confidence: low)
    virtual void V23();
    // src: GUESS (confidence: low)
    virtual void V24();
    // src: GUESS (confidence: low)
    virtual void V25();
    // src: GUESS (confidence: low)
   __declspec(noalias)  virtual bool CanPack();
    // src: GUESS (confidence: low) [0x008541d0]
    void Pack();

    int m_ai04[12];  // src: GUESS (confidence: low)
    Entry_008541d0* m_pFirst;  // +0x34, src: GUESS (confidence: low)
    Entry_008541d0* m_pLast;   // +0x38, src: GUESS (confidence: low)
};
void Models_008541d0::Pack()
{
    if (!(CanPack()))
        return;
    for (Entry_008541d0* pEntry = m_pFirst; pEntry != m_pLast; pEntry += 1)
    {
        void* pModel = pEntry->GetModel();
        if (!pModel || HasItems_008589b0(pModel))
            continue;
        Type_00660120* pType = GetType_00920150(pModel);
        if (!pType || !pType->m_i3c)
            continue;
        for (int i = 0; i < pType->m_iMeshes; ++i)
        {
            Mesh_008541d0* pMesh = pType->m_ppMeshes[i];
            if (!(pMesh))
                continue;
            PieceA_008541d0* pA = pMesh->m_pkA;
            if (pA)
            {
                if (0 < pA->m_iVertexSize)
                {
                    pA->m_iVertexSize = -pA->m_iVertexSize;
                    pA->m_iVertexes = Pack_00852900((const Table_00852900*)pModel, pA->m_iVertexes);
                }
                if (pA->m_iIndexSize > 0)
                {
                    pA->m_iIndexSize = -pA->m_iIndexSize;
                    pA->m_iIndexes = Pack_00852900((const Table_00852900*)pModel, pA->m_iIndexes);
                }
            }
            PieceB_008541d0* pB = pMesh->m_pkB;
            if (pB && 0 < pB->m_iSize)
            {
                pB->m_iSize = -pB->m_iSize;
                pB->m_iData = Pack_00852900((const Table_00852900*)pModel, pB->m_iData);
            }
        }
        FreeMemory_0091f980(pModel, 1);
        FreeMemory_0091f980(pModel, 2);
        FreeMemory_0091f980(pModel, 3);
        FreeMemory_0091f980(pModel, 4);
    }
}
