// c5d-cflags: -/EHsc -/GL
// Finds the key a pointer is stored under in a map; 0 when it isn't there.
#include <map>

// src: GUESS (confidence: low)
typedef std::map<unsigned short, void*> PointerMap_00853a00;

// The iterator step is a function of its own in the game, shared by all trees with this node layout.
// src: LIB [0x00665eb0]
template void std::_Tree<std::_Tmap_traits<unsigned short, void*, std::less<unsigned short>,
    std::allocator<std::pair<const unsigned short, void*> >, false> >::const_iterator::_Inc();

// src: GUESS (confidence: low)
class Owner_00853a00
{
public:
    // src: GUESS (confidence: low) [0x00853a00]
    unsigned int FindKey(const void* pValue) const;

    unsigned char m_pad00[0x70];
    PointerMap_00853a00 m_kMap; // src: GUESS (confidence: low)
};

unsigned int Owner_00853a00::FindKey(const void* pValue) const
{
    if (pValue != 0)
    {
        PointerMap_00853a00::const_iterator it = m_kMap.begin();
        for (; it != m_kMap.end(); ++it)
            if (it->second == pValue)
                return it->first;
        if (it != m_kMap.end())
            return it->first;
    }
    return 0;
}
