// c5d-cflags: -/EHsc -/GL
#include <utility>
#include "FStringA.h"
// std::make_pair for a FireWorks string and an {int, int, counted reference} value (f_00868b50's
// map), emitted on its own: copies both into the pair, then the by-value arguments are
// destroyed (the string gives its characters back, the reference count goes down).

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string (Jah's f_007975e0); only what this file needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    SaveString_007975e0(const SaveString_007975e0& kOther)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(((const Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
    }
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

// Reference-counted object (as in f_00843500); its count goes up on copy and down on destruction.
// src: GUESS (confidence: low)
class RefCounted_00843500
{
public:
    virtual ~RefCounted_00843500();

    void IncRef()
    {
        ++m_iRefCount;
    }

    void DecRef()
    {
        if (--m_iRefCount <= 0)
            delete this;
    }

private:
    int m_iRefCount;   // +0x04
};

// src: GUESS (confidence: low)
struct RefPtr_00843500
{
    RefCounted_00843500* m_pObject;

    RefPtr_00843500(const RefPtr_00843500& kOther)
        : m_pObject(kOther.m_pObject)
    {
        if (m_pObject)
            m_pObject->IncRef();
    }

    ~RefPtr_00843500()
    {
        if (m_pObject)
            m_pObject->DecRef();
    }
};

// src: GUESS (confidence: low)
struct Value_00868b50
{
    int m_i00;                       // +0x00
    int m_i04;                       // +0x04
    // src: GUESS (confidence: low)
    RefPtr_00843500 m_kRef;          // +0x08
};

// src: LIB 0x00868bc0
template std::pair<SaveString_007975e0, Value_00868b50> std::make_pair<SaveString_007975e0, Value_00868b50>(SaveString_007975e0, Value_00868b50);
