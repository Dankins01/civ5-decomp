#include <algorithm>

// src: GUESS (confidence: low)
struct Item16 {
    int a;
    float f;
    int b;
    int key;
};

// Orders by key, then by f.
// src: GUESS (confidence: low)
struct Item16Less_00861170
{
    bool operator()(const Item16& lhs, const Item16& rhs) const
    {
        if (lhs.key < rhs.key) return true;
        if (lhs.key > rhs.key) return false;
        return lhs.f < rhs.f;
    }
};

// std::_Median over Item16, emitted on its own; it calls std::_Med3 at 0x00860e20.
template void std::_Median<Item16*, Item16Less_00861170>(Item16*, Item16*, Item16*, Item16Less_00861170);
