// c5d-cflags: -/EHsc
// std::vector<(id, name)>::_Ucopy from a pointer range.

#include <string>
#include <vector>

// src: GUESS (confidence: low)
struct NamedId_004addb0
{
    // src: GUESS (confidence: low)
    int m_id;
    // src: GUESS (confidence: low)
    std::string m_name;
};

template NamedId_004addb0* std::vector<NamedId_004addb0>::_Ucopy<const NamedId_004addb0*>(
    const NamedId_004addb0*, const NamedId_004addb0*, NamedId_004addb0*);
