// c5d-cflags: -/EHsc
#include <vector>
struct Elem_00882400;
typedef std::vector<Elem_00882400*> Vector_00882400;
template <> void std::vector<Elem_00882400*>::_Insert_n(const_iterator, size_type, Elem_00882400* const&);
// src: GUESS (confidence: low)
class List_00882400 {
public:
    void Add(Elem_00882400* pkElem);
private:
    Vector_00882400 m_kElems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00882400]
void List_00882400::Add(Elem_00882400* pkElem)
{
    m_kElems.push_back(pkElem);
}
