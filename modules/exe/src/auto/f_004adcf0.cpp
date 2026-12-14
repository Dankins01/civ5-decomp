// c5d-cflags: -/GL -/EHsc
// std::vector<(id, name)>::_Ufill.

#include <string>
#include <vector>

// src: GUESS (confidence: low)
struct NamedId_004adcf0
{
    // src: GUESS (confidence: low)
    int m_id;
    // src: GUESS (confidence: low)
    std::string m_name;
};

template NamedId_004adcf0* std::vector<NamedId_004adcf0>::_Ufill(NamedId_004adcf0*, size_type, const NamedId_004adcf0&);
