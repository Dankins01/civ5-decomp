// c5d-cflags: -/EHsc
#include <vector>

// A string class; only what the copy needs.
// src: GUESS (confidence: low)
class Text_0046c580 {
public:
    Text_0046c580(const Text_0046c580& kOther);
    ~Text_0046c580();
    Text_0046c580& operator=(const Text_0046c580& kOther);
private:
    void* m_pData;  // src: GUESS (confidence: low)
};

// Compiled in another file.
template<> Text_0046c580* std::_Copy_opt<Text_0046c580*, Text_0046c580*, std::random_access_iterator_tag>(Text_0046c580*, Text_0046c580*, Text_0046c580*,
    std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);

// src: LIB 0x0046c580
template Text_0046c580* stdext::unchecked_copy<Text_0046c580*, Text_0046c580*>(Text_0046c580*, Text_0046c580*, Text_0046c580*);
