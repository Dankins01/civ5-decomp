// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on the overlay drawing function: without it stores to locals passed to it come in another order
// Draws the overlay of every mesh a model has, then gives its numbers back to their pool.
#include <new>

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FireWorks container pieces (FFastVector.h / FFastAllocator.h), only what this needs.
// The element destroy loop is compiled away for POD elements, but keeping it is what
// keeps the stores in their source order.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
        static void FreeAligned(void* pBlock) { FireFreeAligned(pBlock); }
    };

    // src: SDK
    BaseVector() : m_uiCurrSize(0), m_uiCurrMaxSize(0) {}
    // src: SDK
    ~BaseVector() {}

    // src: SDK
    void clear()
    {
        Destroy(m_pData, m_uiCurrSize);
        m_uiCurrSize = 0;
    }

protected:
    // src: SDK
    void Destroy(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
        {
            for (unsigned int i = 0; i < uiCount; ++i)
                pElements[i].~T();
        }
    }

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
    class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator> class FFastVector
        : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    FFastVector() { this->m_pData = 0; }
    // src: SDK
    ~FFastVector() { Free(this->m_pData, this->m_uiCurrSize); }

    // src: SDK
    void Free(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
            this->Destroy(pElements, uiCount);
        FAST_VEC_ALLOC::FreeAligned((void*)pElements);
    }
};

// src: GUESS (confidence: low)
struct FTempHeap;

// src: GUESS (confidence: low) [0x004769c0]
extern "C" FTempHeap* GetTempHeap();

// src: GUESS (confidence: medium)
struct MemoryRange_00829ca0
{
    int Contains(unsigned int addr) const;
};

// src: GUESS (confidence: low)
struct LockState_00829c50
{
    void Release(int iAddr);
};

// Vector allocator that gives a block back to the temp heap if it came from there, otherwise
// to the aligned hook.
// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0
{
    static void FreeAligned(void* pBlock)
    {
        FTempHeap* pHeap = GetTempHeap();
        if (reinterpret_cast<MemoryRange_00829ca0*>(pHeap)->Contains((unsigned int)pBlock))
            reinterpret_cast<LockState_00829c50*>(pHeap)->Release((int)pBlock);
        else
            FireFreeAligned(pBlock);
    }
};


// src: SDK
struct D3DXMATRIX
{
    float m[4][4];
};
// src: SDK [0x0080e73c]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX* pOut, const D3DXMATRIX* pM1, const D3DXMATRIX* pM2);
// src: GUESS (confidence: low)
__forceinline D3DXMATRIX Multiply_005c9bc0(const D3DXMATRIX& kLeft, const D3DXMATRIX& kRight)
{
    D3DXMATRIX kResult;
    D3DXMatrixMultiply(&kResult, &kLeft, &kRight);
    return kResult;
}

// src: GUESS (confidence: low)
struct Elem_004db5a0
{
    float m_fX;
    float m_fY;
};
typedef FFastVector<Elem_004db5a0, false, 0x2b, 0x104, TempHeapAllocator_0050cdf0> PointVector_005c9690;

// src: GUESS (confidence: low)
struct Model_005c9690
{
    char m_ac0000[0x1740];
    // src: GUESS (confidence: low)
    unsigned int m_uiMeshes;  // +0x1740
};
// src: GUESS (confidence: low) [0x005c9690]
__declspec(noalias) void DrawMeshOverlay_005c9690(const Model_005c9690* pModel, int iMesh,
                                                  const D3DXMATRIX* pkTransform, unsigned char ucLayers,
                                                      PointVector_005c9690& kPoints);

// src: GUESS (confidence: low)
class Pool_0059b890
{
public:
    // src: GUESS (confidence: low) [0x00514390]
    void Free(int iIndex);
};
// src: GUESS (confidence: low) [0x00b9bb90]
extern Pool_0059b890 g_kPool_0059b890;

// src: GUESS (confidence: low)
struct Part_005c9bc0
{
    // src: GUESS (confidence: low)
    D3DXMATRIX m_kTransform;
    // src: GUESS (confidence: low)
    unsigned int m_uiMesh;
};
// src: GUESS (confidence: low)
class Class_0066d1d0
{
public:
    // src: GUESS (confidence: low) [0x005c7450]
    char* GetOffset();

    char m_ac00[0x10];
    // src: GUESS (confidence: low)
    unsigned int m_uiNumbers;  // +0x10
    char m_ac14[0x14];
    // src: GUESS (confidence: low)
    unsigned char m_ucKind : 2;  // +0x28
    // src: GUESS (confidence: low)
    unsigned char m_ucLayers : 4;
    unsigned char m_ucRest : 2;
    char m_ac29[7];
    // src: GUESS (confidence: low)
    Part_005c9bc0 m_akParts[16];  // +0x30
    char m_ac470[8];
    // src: GUESS (confidence: low)
    unsigned int m_uiParts;  // +0x478
};

// src: GUESS (confidence: low) [0x005c9bc0]
void DrawOverlay_005c9bc0(Class_0066d1d0* pObject, const Model_005c9690* pModel, const D3DXMATRIX* pView)
{
    PointVector_005c9690 kPoints;
    for (unsigned int i = 0; i < pObject->m_uiParts; ++i)
    {
        const Part_005c9bc0& kPart = pObject->m_akParts[i];
        if (kPart.m_uiMesh < pModel->m_uiMeshes)
        {
            const D3DXMATRIX kTransform = Multiply_005c9bc0(kPart.m_kTransform, *pView);
            DrawMeshOverlay_005c9690(pModel, kPart.m_uiMesh, &kTransform, pObject->m_ucLayers, kPoints);
        }
    }
    const int* piNumbers = reinterpret_cast<const int*>(pObject->GetOffset());
    for (unsigned int i = 0; i < pObject->m_uiNumbers; ++i)
        g_kPool_0059b890.Free(piNumbers[i]);
    pObject->m_uiNumbers = 0;
}
