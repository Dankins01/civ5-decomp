// c5d-cflags: -/EHsc -/GL
// std::vector<Params_00643ed0>::_Ufill (VC9 <vector>): copy-constructs the given value into a
// run of the vector's raw storage and returns the end of the run. The fill loop is inlined; each
// copy goes through Params_00643ed0's operator= (f_00643ed0.cpp).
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

// src: LIB [0x00644ab0]
template Params_00643ed0* std::vector<Params_00643ed0>::_Ufill(Params_00643ed0*, size_t, const Params_00643ed0&);
