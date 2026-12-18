// c5d-cflags: -/EHsc +/GS-
// std::_Uninit_copy for Params_00643ed0 (VC9 <memory>, the allocator form): copy-constructs
// [first, last) into raw memory at dest through the allocator; returns the end of the copies.
#include <memory>

// src: GUESS (confidence: low)
class Params_00643ed0
{
public:
    Params_00643ed0(const Params_00643ed0& kOther)
    {
        *this = kOther;
    }
    // src: GUESS (confidence: low) [0x00643ed0]
    Params_00643ed0& operator=(const Params_00643ed0& kOther);

    // src: GUESS (confidence: low)
    char m_aData[0x5c];
};

// src: LIB [0x00644320]
template Params_00643ed0* std::_Uninit_copy<Params_00643ed0*, Params_00643ed0*, std::allocator<Params_00643ed0> >(
    Params_00643ed0*, Params_00643ed0*, Params_00643ed0*, std::allocator<Params_00643ed0>&,
    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
