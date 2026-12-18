// c5d-cflags: -/EHsc +/GS-
// std::vector<Record_004d6980>::_Ucopy (VC9 <vector>): copy-constructs a range into the vector's
// raw storage through its allocator, by std::_Uninit_copy (0x004a5e40, f_004a5e40.cpp).
#include <vector>

// src: GUESS (confidence: low)
struct Record_004d6980
{
    // src: GUESS (confidence: low) [0x004d6980]
    Record_004d6980(const Record_004d6980& kOther);

    // src: GUESS (confidence: low)
    char m_aData[0x218];
};

// src: LIB [0x004a6700]
template Record_004d6980* std::vector<Record_004d6980>::_Ucopy<Record_004d6980*>(Record_004d6980*, Record_004d6980*, Record_004d6980*);
