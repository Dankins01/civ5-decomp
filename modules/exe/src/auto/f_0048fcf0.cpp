// c5d-cflags: -/EHsc -/GL
// std::vector::resize for the engine's strings, emitted on its own: adds copies of a string, or removes strings from the
// end.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// The FireWorks free, inlined: small-object blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
inline void FireFree_0045dc20(void* p)
{
    // c5d-review: never read. The original has an 8-byte aligned frame here with nothing in it, so its
    // code has some aligned local that the compiler dropped; this stands for it.
    __declspec(align(8)) int iUnused = 0;
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// src: GUESS (confidence: low)
struct StringHeader_0048fcf0
{
    int m_iAllocLength;         // src: GUESS (confidence: low)
    int m_iLength;              // src: GUESS (confidence: low)
    unsigned short m_sLocked;   // src: GUESS (confidence: low)
    unsigned short m_sNoFree;   // src: GUESS (confidence: low)
};
// The shared empty string's header.
extern "C" StringHeader_0048fcf0 s_FStringAInitData;  // src: SDK [0x060274bc]

// src: GUESS (confidence: low)
struct Text_0048fcd0
{
    // src: GUESS (confidence: low)
    Text_0048fcd0(const Text_0048fcd0& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~Text_0048fcd0()
    {
        StringHeader_0048fcf0* pHeader = reinterpret_cast<StringHeader_0048fcf0*>(m_pData) - 1;
        if (pHeader && pHeader != &s_FStringAInitData && !pHeader->m_sNoFree)
            FireFree_0045dc20(pHeader);
    }
    void* m_pData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iter_0048fcf0
{
    // src: GUESS (confidence: low)
    Iter_0048fcf0() {}
    // src: GUESS (confidence: low)
    __forceinline Iter_0048fcf0 operator+(int i) const { return Iter_0048fcf0(m_p + i); }
    // src: GUESS (confidence: low)
    __forceinline Iter_0048fcf0(Text_0048fcd0* p) : m_p(p) {}
    Text_0048fcd0* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TextVector_0048fcd0
{
public:
    // src: GUESS (confidence: low) [0x0048fcf0]
    void ResizeWith(unsigned int uiSize, Text_0048fcd0 kFill);
private:
    // src: LIB [0x00465320]
    void _Insert_n(Iter_0048fcf0 kWhere, unsigned int uiCount, const Text_0048fcd0& kElem);
    // src: LIB [0x0046c420]
    Iter_0048fcf0 erase(Iter_0048fcf0 kFirst, Iter_0048fcf0 kLast);
    // src: LIB
    __forceinline unsigned int size() const { return _Mylast - _Myfirst; }
    // src: LIB
    __forceinline Iter_0048fcf0 begin() { return Iter_0048fcf0(_Myfirst); }
    // src: LIB
    __forceinline Iter_0048fcf0 end() { return Iter_0048fcf0(_Mylast); }
    int m_iAllocator;         // src: GUESS (confidence: low)
    Text_0048fcd0* _Myfirst;  // src: LIB
    Text_0048fcd0* _Mylast;   // src: LIB
    Text_0048fcd0* _Myend;    // src: LIB
};

void TextVector_0048fcd0::ResizeWith(unsigned int uiSize, Text_0048fcd0 kFill)
{
    if (size() < uiSize)
        _Insert_n(end(), uiSize - size(), kFill);
    else if (uiSize < size())
        erase(begin() + uiSize, end());
}
