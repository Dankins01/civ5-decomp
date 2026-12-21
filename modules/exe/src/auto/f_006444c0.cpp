// c5d-cflags: -/EHsc -/GL
// Asks each cache in an unknown object's list (a vector of the Cache_0063b240 pointers at
// +0x04; f_0063b240.cpp) to look up a plot and says whether any of them had it.
#include <vector>

// The types (f_0063b240.cpp); only their names are needed here.
// src: GUESS (confidence: low)
struct Coord_0063b240;
// src: GUESS (confidence: low)
struct PlotInfo_0063b240;

// src: GUESS (confidence: low)
class Cache_0063b240
{
public:
    // src: GUESS (confidence: low) [0x0063b240]
    bool Lookup(const Coord_0063b240* key, PlotInfo_0063b240* out);
};

// src: GUESS (confidence: low)
class Owner_006444c0
{
public:
    bool LookupAny(const Coord_0063b240* pKey, PlotInfo_0063b240* pOut);

private:
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    std::vector<Cache_0063b240*> m_kCaches;     // +0x04
};

// src: GUESS (confidence: low) [0x006444c0]
bool Owner_006444c0::LookupAny(const Coord_0063b240* pKey, PlotInfo_0063b240* pOut)
{
    for (std::vector<Cache_0063b240*>::iterator it = m_kCaches.begin(); it != m_kCaches.end(); ++it)
    {
        if ((*it)->Lookup(pKey, pOut))
            return true;
    }
    return false;
}
