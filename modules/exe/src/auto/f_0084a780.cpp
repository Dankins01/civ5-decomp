// c5d-cflags: -/EHsc
#include <vector>
// src: GUESS (confidence: low)
struct Data_0084a780 {
    int m_iLength;  // src: GUESS (confidence: low)
    int m_iCapacity;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sFixed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e5c0]
Data_0084a780* GetInitData_0084a780();
// src: GUESS (confidence: low)
class Text_0084a780 {
public:
    Text_0084a780() : m_szText((char*)(GetInitData_0084a780() + 1)) {}
    Text_0084a780(const Text_0084a780& kOther);
    ~Text_0084a780();
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct E_0084a780 {
    E_0084a780() {}
    // src: GUESS (confidence: low) [0x00493fd0]
    ~E_0084a780();
    Text_0084a780 m_kFirst;  // src: GUESS (confidence: low)
    Text_0084a780 m_kSecond;  // src: GUESS (confidence: low)
};
typedef std::vector<E_0084a780> Vector_0084a780;
template <> void Vector_0084a780::_Insert_n(const_iterator, size_type, const E_0084a780&);
template <> Vector_0084a780::iterator Vector_0084a780::erase(const_iterator, const_iterator);
template void Vector_0084a780::resize(size_type);
