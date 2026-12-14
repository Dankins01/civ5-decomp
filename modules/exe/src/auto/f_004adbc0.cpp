// c5d-cflags: -/EHsc
// stdext::_Unchecked_move_backward over (id, name) records.

#include <string>
#include <algorithm>

// src: GUESS (confidence: low)
struct NamedId_004adbc0
{
    // src: GUESS (confidence: low)
    int m_id;
    // src: GUESS (confidence: low)
    std::string m_name;
};

template NamedId_004adbc0* stdext::_Unchecked_move_backward<NamedId_004adbc0*, NamedId_004adbc0*>(
    NamedId_004adbc0*, NamedId_004adbc0*, NamedId_004adbc0*);
