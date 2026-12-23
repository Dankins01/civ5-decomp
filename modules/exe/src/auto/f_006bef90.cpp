// c5d-cflags: -/EHsc -/GL
// vector<vector<...>>::_Insert_n (VC9 STL): puts a number of copies of one element in front of a place, in a larger
// block when they don't fit.
#include <memory>
#include <vector>

// src: GUESS (confidence: medium)
struct Vector_00646140
{
    int m_iAlloc;    // +0x00, src: GUESS (confidence: low)
    void* m_pFirst;  // +0x04, src: GUESS (confidence: medium)
    void* m_pLast;   // +0x08, src: GUESS (confidence: medium)
    void* m_pEnd;    // +0x0c, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Vector_006bd9e0;
// src: GUESS (confidence: low)
class Record_006bd830;
// src: GUESS (confidence: low)
struct Elem_006c6a90
{
    unsigned char m_aData[0x10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buffer_006bc8a0
{
    // src: GUESS (confidence: low) [0x006bc8a0]
    void Free();
};
// A copy of one element, held while the others are moved.
// src: GUESS (confidence: low)
struct Copy_006bc6f0
{
    // src: GUESS (confidence: low) [0x006bc6f0]
    Copy_006bc6f0(const Vector_00646140& kOther);
    // src: GUESS (confidence: low)
    ~Copy_006bc6f0() { ((Buffer_006bc8a0*)this)->Free(); }

    Vector_00646140 m_kValue;  // +0x00, src: GUESS (confidence: low)
};

// The library's helpers, under the names they already have.
namespace std
{
// src: LIB [0x006c6a90]
template <> Elem_006c6a90* _Allocate(size_t, Elem_006c6a90*);
// src: LIB [0x004da4f0]
template <> void vector<Elem_006c6a90>::_Xlen();
}
// Reaches the library's protected error helper.
// src: GUESS (confidence: low)
struct Vector_006bef90 : public std::vector<Elem_006c6a90>
{
    // src: GUESS (confidence: low)
    static __forceinline void RaiseTooLong() { _Xlen(); }
};
// src: LIB [0x00646140]
Vector_00646140* UninitMove_00646140(Vector_00646140* first, Vector_00646140* last, Vector_00646140* dest, std::allocator<Vector_00646140>& alloc, std::_Swap_move_tag, std::_Range_checked_iterator_tag);
// src: LIB [0x00646060]
void DestroyRange_00646060(Vector_00646140* first, Vector_00646140* last, std::allocator<Vector_00646140>& alloc, std::_Nonscalar_ptr_iterator_tag);
// src: LIB [0x006be370]
Vector_006bd9e0* MoveBackward_006be370(Vector_006bd9e0* first, Vector_006bd9e0* last, Vector_006bd9e0* dest);
// src: GUESS (confidence: low) [0x006bd830]
void Fill_006bd830(Record_006bd830* pkFirst, Record_006bd830* pkLast, const Record_006bd830& kValue);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* p);
// src: GUESS (confidence: low)
class VectorVector_00646b30
{
public:
    // src: LIB [0x00646b30]
    Vector_00646140* Move(Vector_00646140* first, Vector_00646140* last, Vector_00646140* dest);
};
// src: GUESS (confidence: low)
inline std::_Nonscalar_ptr_iterator_tag PointerCategory_006bef90() { std::_Nonscalar_ptr_iterator_tag tag; return tag; }
// src: GUESS (confidence: low)
inline std::_Swap_move_tag MoveCategory_006bef90() { std::_Swap_move_tag tag; return tag; }

// A place in the vector.
// src: LIB
struct Iterator_006bef90
{
    // src: LIB
    Iterator_006bef90(Vector_00646140* pAt) : m_pAt(pAt) {}

    Vector_00646140* m_pAt;  // +0x00, src: LIB
};
// src: GUESS (confidence: low)
class VectorVector_006bef90
{
public:
    // src: LIB [0x006bef90]
    void Insert(Iterator_006bef90 kWhere, unsigned int uiCount, const Vector_00646140& kValue);

private:
    // src: LIB [0x006be410]
    Vector_00646140* Fill(Vector_00646140* pTo, unsigned int uiCount, const Vector_00646140& kValue);
    // src: LIB
    __forceinline Vector_00646140* MoveInline(Vector_00646140* first, Vector_00646140* last, Vector_00646140* dest)
    {
        return UninitMove_00646140(first, last, dest, m_kAlloc, MoveCategory_006bef90(), std::_Range_checked_iterator_tag());
    }
    // src: LIB
    Vector_00646140* Move(Vector_00646140* first, Vector_00646140* last, Vector_00646140* dest) { return ((VectorVector_00646b30*)this)->Move(first, last, dest); }
    // src: LIB
    unsigned int size() const { return (unsigned int)(m_pLast - m_pFirst); }
    // src: LIB
    unsigned int capacity() const { return m_pFirst == 0 ? 0 : (unsigned int)(m_pEnd - m_pFirst); }

    std::allocator<Vector_00646140> m_kAlloc;  // +0x00, src: LIB
    Vector_00646140* m_pFirst;                 // +0x04, src: GUESS (confidence: medium)
    Vector_00646140* m_pLast;                  // +0x08, src: GUESS (confidence: medium)
    Vector_00646140* m_pEnd;                   // +0x0c, src: GUESS (confidence: medium)
};

void VectorVector_006bef90::Insert(Iterator_006bef90 kWhere, unsigned int uiCount, const Vector_00646140& kValue)
{
    unsigned int uiCapacity = capacity();
    if (uiCount == 0)
        ;
    else if (0xfffffff - size() < uiCount)
        Vector_006bef90::RaiseTooLong();
    else if (uiCapacity < size() + uiCount)
    {
        uiCapacity = 0xfffffff - uiCapacity / 2 < uiCapacity ? 0 : uiCapacity + uiCapacity / 2;
        if (uiCapacity < size() + uiCount)
            uiCapacity = size() + uiCount;
        Vector_00646140* pNew = (Vector_00646140*)std::_Allocate(uiCapacity, (Elem_006c6a90*)0);
        unsigned int uiWhere = kWhere.m_pAt - m_pFirst;
        Fill(pNew + uiWhere, uiCount, kValue);
        MoveInline(m_pFirst, kWhere.m_pAt, pNew);
        MoveInline(kWhere.m_pAt, m_pLast, pNew + (uiWhere + uiCount));
        uiCount += size();
        if (m_pFirst != 0)
        {
            DestroyRange_00646060(m_pFirst, m_pLast, m_kAlloc, PointerCategory_006bef90());
            FStringFree(m_pFirst);
        }
        m_pEnd = pNew + uiCapacity;
        m_pLast = pNew + uiCount;
        m_pFirst = pNew;
    }
    else if ((unsigned int)(m_pLast - kWhere.m_pAt) < uiCount)
    {
        Copy_006bc6f0 kCopy(kValue);
        Move(kWhere.m_pAt, m_pLast, kWhere.m_pAt + uiCount);
        Fill(m_pLast, uiCount - (m_pLast - kWhere.m_pAt), kCopy.m_kValue);
        m_pLast += uiCount;
        Fill_006bd830((Record_006bd830*)kWhere.m_pAt, (Record_006bd830*)(m_pLast - uiCount), (const Record_006bd830&)kCopy);
    }
    else
    {
        Copy_006bc6f0 kCopy(kValue);
        Vector_00646140* pOldEnd = m_pLast;
        m_pLast = Move(pOldEnd - uiCount, pOldEnd, pOldEnd);
        MoveBackward_006be370((Vector_006bd9e0*)kWhere.m_pAt, (Vector_006bd9e0*)(pOldEnd - uiCount), (Vector_006bd9e0*)pOldEnd);
        Fill_006bd830((Record_006bd830*)kWhere.m_pAt, (Record_006bd830*)(kWhere.m_pAt + uiCount), (const Record_006bd830&)kCopy);
    }
}
