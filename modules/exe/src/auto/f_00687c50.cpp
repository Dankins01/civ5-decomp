// c5d-cflags: -/GL -/EHsc
// Constructs an object that keeps four empty maps.
#include <map>

// Built elsewhere, so only declared here.
// src: LIB [0x004ab120]
template <> std::map<int, int>::iterator std::map<int, int>::_Mybase::erase(std::map<int, int>::const_iterator, std::map<int, int>::const_iterator);

// src: GUESS (confidence: low)
class Base_00687210
{
public:
    // src: GUESS (confidence: low)
    virtual ~Base_00687210();
};
// src: GUESS (confidence: low)
class Object_00687c50 : public Base_00687210
{
public:
    // src: GUESS (confidence: low) [0x00687c50]
    Object_00687c50();
    // src: GUESS (confidence: low) [0x00687d70]
    virtual ~Object_00687c50();
    int m_i04;
    std::map<int, int> m_kMap08;
    std::map<int, int> m_kMap14;
    std::map<int, int> m_kMap20;
    std::map<int, int> m_kMap2c;
};

Object_00687c50::Object_00687c50() : m_i04(0) {}
