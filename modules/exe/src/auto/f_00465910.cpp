// c5d-cflags: -/EHsc
#include <vector>

// A four-byte string class; only what the vector needs.
// src: GUESS (confidence: low)
class Text_00465910 {
public:
    Text_00465910(const Text_00465910& kOther);
    ~Text_00465910();
    Text_00465910& operator=(const Text_00465910& kOther);
private:
    void* m_pData;  // src: GUESS (confidence: low)
};

// Compiled in another file.
template<> Text_00465910* std::_Uninit_move<Text_00465910*, Text_00465910*, std::allocator<Text_00465910>, std::_Undefined_move_tag>(Text_00465910*, Text_00465910*, Text_00465910*,
    std::allocator<Text_00465910>&, std::_Undefined_move_tag, std::_Range_checked_iterator_tag);

// src: LIB 0x00465910
template Text_00465910* std::vector<Text_00465910>::_Umove<Text_00465910*>(Text_00465910*, Text_00465910*, Text_00465910*);
