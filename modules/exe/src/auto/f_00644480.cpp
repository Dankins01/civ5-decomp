// c5d-cflags: -/EHsc -/GL
// Asks each cache in an unknown object's list (a vector of the Cache_0063b1b0 pointers at
// +0x04; f_0063b1b0.cpp) to look up a plot and says whether any of them had it.
#include <vector>

// The types (f_0063b1b0.cpp); only their names are needed here.
// src: GUESS (confidence: low)
struct Coord_0063b1b0;
// src: GUESS (confidence: low)
struct PlotInfo_0063b1b0;

// src: GUESS (confidence: low)
class Cache_0063b1b0
{
public:
    // src: GUESS (confidence: low) [0x0063b1b0]
    bool Lookup(const Coord_0063b1b0* key, PlotInfo_0063b1b0* out);
};

// src: GUESS (confidence: low)
class Owner_00644480
{
public:
    bool LookupAny(const Coord_0063b1b0* pKey, PlotInfo_0063b1b0* pOut);

private:
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    std::vector<Cache_0063b1b0*> m_kCaches;     // +0x04
};

// src: GUESS (confidence: low) [0x00644480]
bool Owner_00644480::LookupAny(const Coord_0063b1b0* pKey, PlotInfo_0063b1b0* pOut)
{
    for (std::vector<Cache_0063b1b0*>::iterator it = m_kCaches.begin(); it != m_kCaches.end(); ++it)
    {
        if ((*it)->Lookup(pKey, pOut))
            return true;
    }
    return false;
}
