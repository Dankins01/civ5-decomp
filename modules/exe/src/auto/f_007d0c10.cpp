// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// std::vector::push_back for pairs of strings, emitted on its own.
#include <string>
#include <vector>
#include <utility>

typedef std::pair<std::string, std::string> StringPair_007d0c10;
typedef std::vector<StringPair_007d0c10> StringPairs_007d0c10;
// src: GUESS (confidence: low)
struct Iterator_007d0c10
{
    // src: GUESS (confidence: low)
    Iterator_007d0c10(StringPair_007d0c10* p) : m_p(p) {}

    StringPair_007d0c10* m_p;  // src: GUESS (confidence: low)
};
// The insert of f_007cfb20.cpp, under a name of its own because the compiler's one is too long to refer to.
// src: GUESS (confidence: low)
class Strings_007d0c10
{
public:
    // src: LIB [0x007cfb20]
    Iterator_007d0c10 Insert(Iterator_007d0c10 kAt, const StringPair_007d0c10& kValue);
};
template <> inline StringPairs_007d0c10::iterator StringPairs_007d0c10::insert(const_iterator kAt,
        const StringPair_007d0c10& kValue)
{
    Iterator_007d0c10 kNew = reinterpret_cast<Strings_007d0c10*>(this)->Insert(reinterpret_cast<const Iterator_007d0c10&>(kAt), kValue);
    return reinterpret_cast<const iterator&>(kNew);
}
// src: LIB [0x007d0c10]
template void StringPairs_007d0c10::push_back(const StringPair_007d0c10&);
