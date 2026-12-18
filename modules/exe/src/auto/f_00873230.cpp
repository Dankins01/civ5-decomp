// c5d-cflags: -/EHsc -/GL
// std::vector<Elem_00873230>::_Tidy: destroys each 0x60-byte element (its first part is an
// Owner_008721b0, whose destructor is f_008721b0.cpp), frees the block and clears the three
// pointers.
#include <vector>

// The class from f_008721b0.cpp; only its size and destructor are needed here.
// src: GUESS (confidence: low)
class Owner_008721b0
{
public:
    // src: GUESS (confidence: low) [0x008721b0]
    ~Owner_008721b0();

private:
    unsigned char m_pad00[0x5c];
};

// src: GUESS (confidence: low)
struct Elem_00873230
{
    // src: GUESS (confidence: low)
    Owner_008721b0 m_kOwner;                    // +0x00
    // src: GUESS (confidence: low)
    int m_i5c;                                  // +0x5c
};

// src: LIB [0x00873230]
template void std::vector<Elem_00873230>::_Tidy();
