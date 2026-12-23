// c5d-cflags: -/EHsc
#include <vector>
#include <algorithm>
struct Elem_00867bc0;
typedef std::vector<Elem_00867bc0*> Vector_00867bc0;
template <> void Vector_00867bc0::push_back(Elem_00867bc0* const&);
template <> Vector_00867bc0::iterator Vector_00867bc0::erase(const_iterator);
// src: GUESS (confidence: low)
class Owner_00867bc0 {
public:
    void Set(Elem_00867bc0* pkElem, bool bAdd);
private:
    int m_ai00[9];  // src: GUESS (confidence: low)
    Vector_00867bc0 m_kElems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00867bc0]
void Owner_00867bc0::Set(Elem_00867bc0* pkElem, bool bAdd)
{
    Vector_00867bc0::iterator kPlace = std::find(m_kElems.begin(), m_kElems.end(), pkElem);
    if (bAdd)
    {
        if (kPlace == m_kElems.end())
            m_kElems.push_back(pkElem);
    }
    else if (kPlace != m_kElems.end())
        m_kElems.erase(kPlace);
}
