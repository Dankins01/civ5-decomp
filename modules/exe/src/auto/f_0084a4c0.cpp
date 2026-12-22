// c5d-cflags: -/EHsc
#include <vector>
#include "FStringA.h"
// std::vector::erase of a range (VC9 <vector>) for the string pairs of f_0084a2f0.cpp: copies the
// tail down (_Copy_opt there) and destroys the leftover pairs.

// Temporary narrow string (f_007975e0.cpp), declared as in f_0084a2f0.cpp.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    SaveString_007975e0(const SaveString_007975e0& kOther)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(((const Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
    }
    SaveString_007975e0& operator=(const SaveString_007975e0& kOther)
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
struct StringPair_00493fd0
{
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strFirst;      // +0x00
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strSecond;     // +0x04

    // src: GUESS (confidence: low) [0x0084a1e0]
    StringPair_00493fd0(const StringPair_00493fd0& kOther);
    // src: GUESS (confidence: low) [0x00493fd0]
    ~StringPair_00493fd0();
};

// Built in f_0084a2f0.cpp.
// src: LIB [0x0084a2f0]
template <> StringPair_00493fd0* std::_Copy_opt<StringPair_00493fd0*, StringPair_00493fd0*, std::random_access_iterator_tag>(
    StringPair_00493fd0*, StringPair_00493fd0*, StringPair_00493fd0*, std::random_access_iterator_tag,
    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);

// src: LIB [0x0084a4c0]
template std::vector<StringPair_00493fd0>::iterator std::vector<StringPair_00493fd0>::erase(
    std::vector<StringPair_00493fd0>::const_iterator, std::vector<StringPair_00493fd0>::const_iterator);
