// c5d-cflags: -/EHsc -/GL
#include <memory>

// std::tr1::shared_ptr<Object_00665f00> constructed from a raw pointer to a derived type
// (VC9 SP1 <memory>), emitted on its own: allocates the _Ref_count control block (through
// the FireWorks global operator new, folded into FireMalloc at 0x0045e0a0) and resets the
// pointer to it (_Reset, 0x00665f00).

// src: GUESS (confidence: low)
struct Object_00665f00
{
    // src: GUESS (confidence: low)
    int m_iUnknown;
};

// src: GUESS (confidence: low)
struct Derived_004d6a30 : public Object_00665f00
{
};

// src: LIB 0x004d6a30
template std::tr1::shared_ptr<Object_00665f00>::shared_ptr(Derived_004d6a30*);
