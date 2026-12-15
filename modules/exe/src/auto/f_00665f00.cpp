// std::tr1::_Ptr_base<T>::_Reset(T*, _Ref_count_base*) from VC9 SP1 <memory>, emitted on its own.
#include <memory>

// src: GUESS (confidence: low)
struct Object_00665f00
{
    // src: GUESS (confidence: low)
    int m_iUnknown;
};

// Instantiation at 0x00665f00.
template void std::tr1::_Ptr_base<Object_00665f00>::_Reset(Object_00665f00*, std::tr1::_Ref_count_base*);
