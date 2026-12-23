// c5d-cflags: -/GL -/EHsc
// std::_Find_if (VC9 <algorithm>) over a vector of object pointers: the first object whose type
// (slot 1) is the one kept by the search.
#include <algorithm>
#include <vector>

// src: GUESS (confidence: low)
class Typed_008532d0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Typed_008532d0();
    // src: GUESS (confidence: low)
    virtual int GetType();
};

// What is searched for.
// src: GUESS (confidence: low)
struct Wanted_008532d0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iType;  // +0x04
};

// src: GUESS (confidence: low)
struct HasType_008532d0
{
    bool operator()(Typed_008532d0* pObject) const { return pObject->GetType() == m_kWanted.m_iType; }

    // src: GUESS (confidence: low)
    const Wanted_008532d0& m_kWanted;
};

// src: LIB [0x008532d0]
template std::vector<Typed_008532d0*>::iterator
std::_Find_if<std::vector<Typed_008532d0*>::iterator, HasType_008532d0>(
    std::vector<Typed_008532d0*>::iterator, std::vector<Typed_008532d0*>::iterator, HasType_008532d0);
