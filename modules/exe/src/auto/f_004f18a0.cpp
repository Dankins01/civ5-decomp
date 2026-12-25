// c5d-cflags: -/EHsc
// stdext::_Hash::_Hashval for a table keyed by C strings.
#include <hash_map>
#include <limits.h>
#include <string.h>

// src: GUESS (confidence: low)
// src: GUESS (confidence: low) [0x004f11f0]
size_t HashText_004f11f0(const char* pszText);

// How the table hashes and orders its keys: by their text.
// src: GUESS (confidence: low)
struct CompareText_004f18a0 : public stdext::hash_compare<const char*, std::less<const char*> >
{
    // src: GUESS (confidence: low)
    size_t operator()(const char* const& pszKey) const
    {
        ldiv_t kRem = ldiv((long)(HashText_004f11f0(pszKey) & LONG_MAX), 127773);
        kRem.rem = 16807 * kRem.rem - 2836 * kRem.quot;
        if (kRem.rem < 0)
            kRem.rem += LONG_MAX;
        return (size_t)kRem.rem;
    }
    // src: GUESS (confidence: low)
    bool operator()(const char* const& pszA, const char* const& pszB) const { return strcmp(pszA, pszB) < 0; }
};
typedef stdext::_Hash<stdext::_Hmap_traits<const char*, int, CompareText_004f18a0,
    std::allocator<std::pair<const char* const, int> >, false> > Table_004f18a0;

// src: LIB [0x004f18a0]
template Table_004f18a0::size_type Table_004f18a0::_Hashval(const Table_004f18a0::key_type&) const;
