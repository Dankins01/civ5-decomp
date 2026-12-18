// c5d-cflags: -/EHsc -/GL
// Asks each cache in an unknown object's list (a vector of the Cache_00639470 pointers at
// +0x04; f_00639470.cpp) to look up a plot and says whether any of them had it.
#include <vector>

// The types (f_00639470.cpp); only their names are needed here.
// src: GUESS (confidence: low)
struct Coord_00639470;
// src: GUESS (confidence: low)
struct PlotInfo_00639470;

// src: GUESS (confidence: low)
class Cache_00639470
{
public:
    // src: GUESS (confidence: low) [0x00639470]
    bool Lookup(const Coord_00639470* key, PlotInfo_00639470* out);
};

// src: GUESS (confidence: low)
class Owner_00644500
{
public:
    bool LookupAny(const Coord_00639470* pKey, PlotInfo_00639470* pOut);

private:
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    std::vector<Cache_00639470*> m_kCaches;     // +0x04
};

// src: GUESS (confidence: low) [0x00644500]
bool Owner_00644500::LookupAny(const Coord_00639470* pKey, PlotInfo_00639470* pOut)
{
    for (std::vector<Cache_00639470*>::iterator it = m_kCaches.begin(); it != m_kCaches.end(); ++it)
    {
        if ((*it)->Lookup(pKey, pOut))
            return true;
    }
    return false;
}
