// c5d-cflags: -/EHsc -/GL
// Fills the drawer's buffers for a set of lists: makes room in each, adds a root node with identity transforms when
// there is none yet, then counts, prepares and draws, and tells every item it is done.
#include <stddef.h>
#include <vector>
#include <algorithm>

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h); only its name is needed here.
// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_type, unsigned int uAlignment = __alignof(T)>
class FSTL_Tagged_Allocator
{
public:
    typedef T value_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;

    template <typename U> struct rebind
    {
        typedef FSTL_Tagged_Allocator<U, uBlockCountT, pool_type, uAlignment> other;
    };
};

// The vectors' elements; only their sizes matter here.
// src: GUESS (confidence: low)
struct Elem_004d9a90
{
    int m_i;
};
// src: GUESS (confidence: low)
struct Record_004e62b0
{
    int m_ai[16];
};
// src: GUESS (confidence: low)
struct Elem_004e6360
{
    int m_ai[4];
};
// src: GUESS (confidence: low)
struct Elem_004e6410
{
    int m_i;
};
// src: GUESS (confidence: low)
typedef std::vector<Elem_004d9a90, FSTL_Tagged_Allocator<Elem_004d9a90, 0, 29, 128> > Ints_005aa000;
// src: GUESS (confidence: low)
typedef std::vector<Record_004e62b0, FSTL_Tagged_Allocator<Record_004e62b0, 0, 29, 128> > Matrices_005aa000;
// src: GUESS (confidence: low)
typedef std::vector<Elem_004e6360, FSTL_Tagged_Allocator<Elem_004e6360, 0, 29, 128> > Vectors_005aa000;
// src: GUESS (confidence: low)
typedef std::vector<Elem_004e6410, FSTL_Tagged_Allocator<Elem_004e6410, 0, 29, 16> > Extras_005aa000;
// Compiled in other files.
// src: LIB [0x004d9a90]
template <> void Ints_005aa000::reserve(size_type);
// src: LIB [0x004e62b0]
template <> void Matrices_005aa000::reserve(size_type);
// src: LIB [0x004e6360]
template <> void Vectors_005aa000::reserve(size_type);
// src: LIB [0x004e6410]
template <> void Extras_005aa000::reserve(size_type);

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
    // src: SDK [0x004e4540]
    void SetSize(unsigned int uiSize);

    // src: GUESS (confidence: medium)
    void Reserve(unsigned int uiSize)
    {
        if (uiSize > this->m_uiCurrMaxSize)
            SetSize(uiSize);
    }
};

enum { INVALID_INDEX_004e5cd0 = 0x0fffffff };

// src: GUESS (confidence: medium)
struct Matrix_005aa000
{
    __forceinline void SetIdentity()
    {
        _12 = _13 = _14 = _21 = _23 = _24 = _31 = _32 = _34 = _41 = _42 = _43 = 0.0f;
        _11 = _22 = _33 = _44 = 1.0f;
    }

    float _11, _12, _13, _14;
    float _21, _22, _23, _24;
    float _31, _32, _33, _34;
    float _41, _42, _43, _44;
};

// What a node holds: two transforms and some ids.
// src: GUESS (confidence: low)
__declspec(align(16)) struct Body_005aa000
{
    __forceinline Body_005aa000()
    {
        m_us88 = 0xffff;
        m_us8a = 0xffff;
        m_us8c = 0xffff;
        m_us8e = 0xffff;
        m_us90 = 0xffff;
        m_kFirst.SetIdentity();
        m_kSecond.SetIdentity();
        m_i80 = 0;
        m_i84 = 0x20000;
    }
    Matrix_005aa000 m_kFirst;     // +0x00, src: GUESS (confidence: medium)
    Matrix_005aa000 m_kSecond;    // +0x40, src: GUESS (confidence: medium)
    int m_i80;                    // +0x80
    int m_i84;                    // +0x84
    unsigned short m_us88;        // +0x88
    unsigned short m_us8a;
    unsigned short m_us8c;
    unsigned short m_us8e;
    unsigned short m_us90;
};

// src: GUESS (confidence: medium)
struct SlotFlags_005aa000
{
    unsigned int m_uiIndex : 31;
    unsigned int m_bDeleted : 1;
};

// The 176-byte node of f_004e5cd0.cpp.
// src: GUESS (confidence: medium)
struct Elem_004e4480
{
    __forceinline Elem_004e4480(const Body_005aa000& kBody)
        : m_uiSlotNext(INVALID_INDEX_004e5cd0), m_uiSlotPrev(INVALID_INDEX_004e5cd0), m_uiPrev(INVALID_INDEX_004e5cd0),
          m_uiNext(INVALID_INDEX_004e5cd0), m_kBody(kBody)
    {
    }
    bool IsDeleted() const { return m_kLink.m_bDeleted; }

    unsigned int m_uiSlotNext;    // +0x00
    union
    {
        unsigned int m_uiSlotPrev;    // +0x04
        SlotFlags_005aa000 m_kLink;   // the top bit marks a free slot
    };
    unsigned int m_uiPrev;        // +0x08
    unsigned int m_uiNext;        // +0x0c
    Body_005aa000 m_kBody;        // +0x10
};
// src: GUESS (confidence: low)
struct Elem_004e4540;
// src: GUESS (confidence: low)
class NodeList_004e5cd0
{
public:
    // src: GUESS (confidence: medium) [0x004e5cd0]
    unsigned int PushBack(const Elem_004e4480& kNode);

    // Makes room for that many nodes.
    void Reserve(unsigned int uiSize)
    {
        reinterpret_cast<FFastVector<Elem_004e4540, false, 0x1d, 0>*>(&m_kNodes)->Reserve(uiSize);
    }
    __forceinline bool NeedsRoot() const { return m_kNodes.m_uiCurrSize <= 0 || m_kNodes.m_pData[0].IsDeleted(); }
    static __forceinline unsigned int Walk(const NodeList_004e5cd0* pkList, unsigned int uiNode)
    {
        unsigned int uiNext = uiNode;
        while (uiNext != INVALID_INDEX_004e5cd0)
        {
            uiNode = uiNext;
            uiNext = pkList->m_kNodes.m_pData[uiNext].m_uiSlotNext;
        }
        return uiNode;
    }
    // The first of the nodes before the last one.
    __forceinline unsigned int GetTop() const
    {
        unsigned int uiNode = Walk(this, m_kNodes.m_pData[m_uiLast].m_uiPrev);
        return uiNode;
    }

    unsigned int m_uiFirstEmpty;                 // +0x00
    unsigned int m_uiNumAllocated;               // +0x04
    BaseVector<Elem_004e4480, false> m_kNodes;   // +0x08
    unsigned int m_uiCount;                      // +0x14
    unsigned int m_uiFirst;                      // +0x18
    unsigned int m_uiLast;                       // +0x1c
};

// This class's own steps, under the names they already have.
// src: GUESS (confidence: low)
struct Player_005a7d10;
// src: GUESS (confidence: low)
class BonusTracker_005a7d10
{
public:
    // src: GUESS (confidence: low) [0x005a7d10]
    void AddGroupBonus(const Player_005a7d10& kOwner);
};
// src: GUESS (confidence: low)
class Renderer_005a9380
{
public:
    // src: GUESS (confidence: low) [0x005a9380]
    void StepAll();
};
// src: GUESS (confidence: low)
class Drawer_005a9e50
{
public:
    // src: GUESS (confidence: low) [0x005a9e50]
    void Draw(int iMode);
};

// src: GUESS (confidence: low)
class Item_005aa000
{
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    // src: GUESS (confidence: low)
    virtual void OnDrawn();  // slot 13
};
// src: GUESS (confidence: low)
struct Entry_005aa320;
// src: GUESS (confidence: low)
class Renderer_005aa320
{
public:
    // src: GUESS (confidence: low) [0x005aa000]
    void Build(Entry_005aa320* pLists, int* pMatrices, int* pNodes, int* pVectors, int* pExtras, int iMode);

    char m_ac0000[0x13a4];
    std::vector<Item_005aa000*> m_apItems; // +0x13a4, src: GUESS (confidence: medium)
    char m_ac13b4[0x210];
    Ints_005aa000* m_pInts;            // +0x15c4, src: GUESS (confidence: low)
    Matrices_005aa000* m_pMatrices;    // +0x15c8, src: GUESS (confidence: medium)
    NodeList_004e5cd0* m_pNodes;       // +0x15cc, src: GUESS (confidence: medium)
    Vectors_005aa000* m_pVectors;      // +0x15d0, src: GUESS (confidence: low)
    Extras_005aa000* m_pExtras;        // +0x15d4, src: GUESS (confidence: low)
    unsigned int m_uiMatrices;         // +0x15d8, src: GUESS (confidence: medium)
    unsigned int m_uiExtras;           // +0x15dc, src: GUESS (confidence: medium)
    unsigned int m_uiInts;             // +0x15e0, src: GUESS (confidence: medium)
    unsigned int m_uiVectors;          // +0x15e4, src: GUESS (confidence: medium)
    unsigned int m_uiNodes;            // +0x15e8, src: GUESS (confidence: medium)
    int m_i15ec;
    unsigned int m_uiTopNode;          // +0x15f0, src: GUESS (confidence: low)
    char m_ac15f4[8];
    unsigned int m_uiOldExtras;        // +0x15fc, src: GUESS (confidence: low)
};

// Makes room for that many times the size, and never for less.
// src: GUESS (confidence: low)
template <class T>
static __forceinline void MakeRoom(T* pkVector, unsigned int uiSize, unsigned int uiFactor)
{
    pkVector->reserve(std::max(uiSize * uiFactor, uiSize));
}
void Renderer_005aa320::Build(Entry_005aa320* pLists, int* pMatrices, int* pNodes, int* pVectors, int* pExtras,
                              int iMode)
{
    Ints_005aa000* pInts = reinterpret_cast<Ints_005aa000*>(pLists);
    m_pInts = pInts;
    m_pMatrices = (Matrices_005aa000*)pMatrices;
    m_pNodes = (NodeList_004e5cd0*)pNodes;
    m_pVectors = (Vectors_005aa000*)pVectors;
    m_pExtras = (Extras_005aa000*)pExtras;

    unsigned int uiInts = pInts->size();
    unsigned int uiMatrices = ((Matrices_005aa000*)pMatrices)->size();
    unsigned int uiVectors = ((Vectors_005aa000*)pVectors)->size();
    unsigned int uiNodes = ((NodeList_004e5cd0*)pNodes)->m_uiCount;
    unsigned int uiRoots = 0;

    if (pExtras != 0)
    {
        ((Extras_005aa000*)pExtras)->reserve(((Extras_005aa000*)pExtras)->size() + m_uiExtras);
        m_uiOldExtras = m_pExtras->size();
    }
    MakeRoom(m_pMatrices, m_uiMatrices + uiMatrices, 1);
    MakeRoom(m_pInts, m_uiInts + uiInts, 1);
    if (m_pNodes != 0)
    {
        if (m_pNodes->NeedsRoot())
            uiRoots = 1;
        m_pNodes->Reserve(m_uiNodes + uiRoots + uiNodes);
        MakeRoom(m_pVectors, m_uiVectors + uiVectors, 1);
        if (uiRoots != 0)
            m_pNodes->PushBack(Elem_004e4480(Body_005aa000()));
        m_uiTopNode = NodeList_004e5cd0::Walk(m_pNodes, m_pNodes->m_kNodes.m_pData[m_pNodes->m_uiLast].m_uiPrev);
    }

    reinterpret_cast<BonusTracker_005a7d10*>(this)->AddGroupBonus(*reinterpret_cast<const Player_005a7d10*>(this));
    reinterpret_cast<Renderer_005a9380*>(this)->StepAll();
    reinterpret_cast<Drawer_005a9e50*>(this)->Draw(0);
    for (std::vector<Item_005aa000*>::iterator it = m_apItems.begin(); it != m_apItems.end(); ++it)
        (*it)->OnDrawn();
}
