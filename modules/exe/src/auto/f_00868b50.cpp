// c5d-cflags: -/EHsc
#include <map>
#include "FStringA.h"
// VC9 map node constructor for map<FireWorks string, {int, int, counted reference}>, emitted on
// its own: links, value copy (the string takes the other's characters, the reference count
// goes up), colour, and not-the-head flag.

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
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// Reference-counted object (as in f_00843500); only the count is used here.
// src: GUESS (confidence: low)
class RefCounted_00843500
{
public:
    virtual ~RefCounted_00843500();

    void IncRef()
    {
        ++m_iRefCount;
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
};

// src: GUESS (confidence: low)
struct Value_00868b50
{
    int m_i00;                       // +0x00
    int m_i04;                       // +0x04
    // src: GUESS (confidence: low)
    RefPtr_00843500 m_kRef;          // +0x08
};

// src: LIB 0x00868b50
template struct std::_Tree_nod<std::_Tmap_traits<SaveString_007975e0, Value_00868b50, std::less<SaveString_007975e0>, std::allocator<std::pair<const SaveString_007975e0, Value_00868b50> >, false> >::_Node;
