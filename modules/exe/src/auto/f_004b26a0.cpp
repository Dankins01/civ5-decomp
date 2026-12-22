// c5d-cflags: -/EHsc
// std::vector<Host_006d7950>::pop_back (VC9 <vector>): destroys the last 0x218-byte element and
// drops it.
#include <vector>

// src: GUESS (confidence: low)
class Host_006d7950
{
public:
    // src: GUESS (confidence: low) [0x00496290]
    ~Host_006d7950();

    char m_data[0x218];
};

// src: LIB [0x004b26a0]
template void std::vector<Host_006d7950, std::allocator<Host_006d7950> >::pop_back();
