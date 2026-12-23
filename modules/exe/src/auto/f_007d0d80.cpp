// c5d-cflags: -/EHsc
// Deleting destructor of an event that owns a vector of {string, int} entries.
#include <memory>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string (f_007975e0.cpp); only what this file needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// src: GUESS (confidence: low)
struct Elem_0076d460
{
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;    // +0x00
    int m_iValue;                     // +0x04
};

// src: LIB [0x0076d460]
template <> void std::_Destroy_range<std::allocator<Elem_0076d460> >(Elem_0076d460*, Elem_0076d460*,
    std::allocator<Elem_0076d460>&, std::_Nonscalar_ptr_iterator_tag);

// The vector, laid out like std::vector.
// src: GUESS (confidence: low)
struct Array_007d0d80
{
    // src: GUESS (confidence: low)
    ~Array_007d0d80()
    {
        if (m_pFirst)
        {
            std::_Destroy_range(m_pFirst, m_pLast, m_kAllocator);
            FStringFree(m_pFirst);
        }
        m_pFirst = 0;
        m_pLast = 0;
        m_pEnd = 0;
    }
    // src: GUESS (confidence: low)
    std::allocator<Elem_0076d460> m_kAllocator;
    // src: GUESS (confidence: low)
    Elem_0076d460* m_pFirst;
    // src: GUESS (confidence: low)
    Elem_0076d460* m_pLast;
    // src: GUESS (confidence: low)
    Elem_0076d460* m_pEnd;
};

// src: GUESS (confidence: low) [0x00a175dc]
class Base_007d0d80
{
public:
    // src: GUESS (confidence: low)
    virtual ~Base_007d0d80() {}
};

// src: GUESS (confidence: low)
class Object_007d0d80 : public Base_007d0d80
{
public:
    // src: GUESS (confidence: low) [0x007d0d80]
    void* DeletingDestructor(unsigned int uiFlags);

    // src: GUESS (confidence: low)
    char m_pad04[0x2c];
    // src: GUESS (confidence: low)
    Array_007d0d80 m_kArray;
};

void* Object_007d0d80::DeletingDestructor(unsigned int uiFlags)
{
    this->Object_007d0d80::~Object_007d0d80();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
