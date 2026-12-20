// std::map::find (VC9 <xtree>) for an unsigned int key and an eight-byte value.
#include <map>

// src: GUESS (confidence: low)
struct Value_00842b30
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
};

// An allocator that holds one word of its own, such as a name or a heap.
// src: GUESS (confidence: low)
template <class T>
struct Allocator_00842b30 : public std::allocator<T>  // src: GUESS (confidence: low)
{
    // src: GUESS (confidence: low)
    template <class U>
    struct rebind  // src: GUESS (confidence: low)
    {
        typedef Allocator_00842b30<U> other;
    };

    // src: GUESS (confidence: low)
    int m_iData;

    // src: GUESS (confidence: low)
    Allocator_00842b30() {}
    // src: GUESS (confidence: low)
    template <class U>
    Allocator_00842b30(const Allocator_00842b30<U>&) {}
};

// src: GUESS (confidence: low)
typedef std::map<unsigned int, Value_00842b30, std::less<unsigned int>,
                 Allocator_00842b30<std::pair<const unsigned int, Value_00842b30> > > Map_00842b30;

// Instantiates find, which is the function matched here.
// src: GUESS (confidence: low)
Map_00842b30::iterator Find_00842b30(Map_00842b30& kMap, const unsigned int& kKey)
{
    return kMap.find(kKey);
}
