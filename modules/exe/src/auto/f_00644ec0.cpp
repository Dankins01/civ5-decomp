// c5d-cflags: -/EHsc +/GS- -/GL
// std::vector<Params_00643ed0>::_Ucopy (VC9 <vector>): copy-constructs a range into the vector's
// raw storage through its allocator, by std::_Uninit_copy (0x00644320, f_00644320.cpp).
#include <vector>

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

// src: LIB [0x00644ec0]
template Params_00643ed0* std::vector<Params_00643ed0>::_Ucopy<Params_00643ed0*>(Params_00643ed0*, Params_00643ed0*, Params_00643ed0*);
