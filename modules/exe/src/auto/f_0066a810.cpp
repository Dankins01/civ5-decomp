// c5d-cflags: -/GL
#include <set>

// Declared the same way in f_00689ae0.cpp.
// src: GUESS (confidence: low) [0x00689ae0]
void __cdecl f_00689ae0(std::set<int>::const_iterator first, std::set<int>::const_iterator last, int& dist);

// src: GUESS (confidence: low)
class Unk_0066a810
{
public:
    // src: GUESS (confidence: low) [0x0066a810]
    bool Has(unsigned int uiId) const;

private:
    char m_pad00[0x20c];          // src: GUESS (confidence: low)
    std::set<unsigned int> m_kIds;  // src: GUESS (confidence: low)
};

// Is the id in the set? The id -1 asks if there is any at all.
bool Unk_0066a810::Has(unsigned int uiId) const
{
    if (uiId != ~0u)
        return m_kIds.count(uiId) != 0;
    return m_kIds.size() != 0;
}
