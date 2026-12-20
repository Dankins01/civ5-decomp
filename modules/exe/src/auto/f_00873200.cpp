// c5d-cflags: -/EHsc -/GL
// std::vector::_Destroy (run each element's destructor over a range) for a vector of 0x60-byte
// owners. Their destructor is its own matched function; the owner's members here are a
// stand-in of the right size.
#include <vector>

// src: GUESS (confidence: low)
class Owner_008721b0
{
public:
    // src: GUESS (confidence: low) [0x008721b0]
    ~Owner_008721b0();

private:
    // src: GUESS (confidence: low)
    int m_ai[0x18];
};

// src: LIB [0x00873200]
template void std::vector<Owner_008721b0>::_Destroy(Owner_008721b0*, Owner_008721b0*);
