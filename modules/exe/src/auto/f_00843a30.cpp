// c5d-cflags: -/EHsc -/GL
// Looks a name up in a locked table of names (compared without regard to case) and gives back
// the table's own copy of it, or null when the name is null or not in the table.
#include <map>
#include <string.h>
#include "FCriticalSection.h"

// Declared as in f_004f1840.cpp.
// src: GUESS (confidence: low)
struct StrLess_004f1840
{
    bool operator()(const char* szA, const char* szB) const { return _stricmp(szA, szB) < 0; }
};

// src: GUESS (confidence: low)
typedef std::map<const char*, int, StrLess_004f1840> StrMap_004f1840;

// Built in f_004f1840.cpp.
// src: LIB [0x004f1840]
template <> StrMap_004f1840::iterator StrMap_004f1840::_Mybase::find(const StrMap_004f1840::key_type&);

// src: GUESS (confidence: low)
class NameTable_00843a30
{
public:
    // src: GUESS (confidence: low) [0x00843a30]
    const char* Find(const char* pszName);

    // src: GUESS (confidence: low)
    StrMap_004f1840 m_kNames;  // +0x0
    // src: GUESS (confidence: low)
    FCriticalSection m_kLock;  // +0xc
};

const char* NameTable_00843a30::Find(const char* pszName)
{
    if (!pszName)
        return 0;
    m_kLock.Enter();
    StrMap_004f1840::iterator it = m_kNames.find(pszName);
    if (it != m_kNames.end())
    {
        const char* pszFound = it->first;
        m_kLock.Leave();
        return pszFound;
    }
    m_kLock.Leave();
    return 0;
}
