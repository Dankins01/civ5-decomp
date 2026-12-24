// c5d-cflags: -/EHsc -/GL
// std::vector<(text, text)>::_Insert_n.
#include <vector>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The library's allocator, except that it frees through FStringFree.
// src: GUESS (confidence: low)
template <typename T>
class Alloc_0084a560 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef Alloc_0084a560<U> other; };
    // src: GUESS (confidence: low)
    Alloc_0084a560() {}
    // src: GUESS (confidence: low)
    template <typename U> Alloc_0084a560(const Alloc_0084a560<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};

// src: GUESS (confidence: low)
class String_0084a560 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    String_0084a560(const String_0084a560& kOther)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(((const Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
    }
    // src: GUESS (confidence: low)
    ~String_0084a560()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    String_0084a560& operator=(const String_0084a560& kOther)
    {
        Assign(((const Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
        return *this;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// src: GUESS (confidence: low)
struct StringPair_0084a560
{
    String_0084a560 m_strFirst;
    String_0084a560 m_strSecond;
};

// src: GUESS (confidence: low)
typedef std::vector<StringPair_0084a560, Alloc_0084a560<StringPair_0084a560> > StringPairs_0084a560;

// Declared only: these two have files of their own.
// src: LIB [0x004da4f0]
template <> void StringPairs_0084a560::_Xlen();
// src: LIB [0x004a11d0]
template <> StringPair_0084a560* std::_Allocate(size_t, StringPair_0084a560*);

// src: LIB [0x000084a560]
template void StringPairs_0084a560::_Insert_n(StringPairs_0084a560::const_iterator, StringPairs_0084a560::size_type, const StringPair_0084a560&);
