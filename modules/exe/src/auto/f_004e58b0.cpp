// c5d-cflags: -/EHsc -/GL
// std::map::operator[] for a map from texts, kept as offsets into a pool, to numbers.
#include <map>
#include <string.h>

// The comparison and the map as in f_004c19a0.cpp.
// src: GUESS (confidence: low)
struct PooledStringLess_004c19a0
{
    const char** m_ppPool;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    bool operator()(int iLeft, int iRight) const
    {
        return strcmp(*m_ppPool + iLeft, *m_ppPool + iRight) < 0;
    }
};
// src: LIB
typedef std::map<int, int, PooledStringLess_004c19a0> PooledStringSet_004c19a0;
// Built in their own files.
// src: LIB [0x004e5580]
template <> PooledStringSet_004c19a0::iterator PooledStringSet_004c19a0::_Mybase::insert(PooledStringSet_004c19a0::const_iterator, const PooledStringSet_004c19a0::value_type&);
// src: LIB [0x004c19a0]
template <> PooledStringSet_004c19a0::_Mybase::_Nodeptr PooledStringSet_004c19a0::_Mybase::_Lbound(const int&) const;

// src: LIB [0x004e58b0]
template int& PooledStringSet_004c19a0::operator[](const int&);
