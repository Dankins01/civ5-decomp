// std::vector::erase(first, last) (VC9 <vector>) for a 64-byte element.
#include <vector>

// src: GUESS (confidence: low)
struct Element_005748c0
{
    // src: GUESS (confidence: low)
    int m_aiData[16];
};

// src: GUESS (confidence: low)
typedef std::vector<Element_005748c0> Vector_005748c0;

// Instantiates erase, which is the function matched here.
// src: GUESS (confidence: low)
Vector_005748c0::iterator Erase_005748c0(Vector_005748c0& kVector, Vector_005748c0::iterator kFirst,
                                            Vector_005748c0::iterator kLast)
{
    return kVector.erase(kFirst, kLast);
}
