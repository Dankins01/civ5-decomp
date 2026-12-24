// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on the vector's insertion function; the original was built with whole-program
// optimisation, which knows that it leaves the inserted value alone.
// Puts an object in the panel's list unless it is there already; gives back its place.

#include <vector>

// src: GUESS (confidence: low)
class Object_00561410;
// src: GUESS (confidence: low)
class Owner_00681c50
{
public:
    // src: GUESS (confidence: low) [0x00681c50]
    void Release(Object_00561410* pObject);
};
class UIManager_004d3970;
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low)
struct Elem_004a1e10
{
    int m_iValue;                // src: GUESS (confidence: low)
    Object_00561410* m_pObject;  // src: GUESS (confidence: low)
};
// Defined in the file of its own address.
// src: LIB [0x006bc8d0]
template <> __declspec(noalias) void std::vector<Elem_004a1e10>::_Insert_n(const_iterator, size_type,
        const Elem_004a1e10&);
// src: GUESS (confidence: low)
class Panel_006bd880
{
public:
    // src: GUESS (confidence: low) [0x006bd880]
    int Add(Object_00561410* pObject);
private:
    char m_ac000[0x124];
    std::vector<Elem_004a1e10> m_kObjects;  // +0x124, src: GUESS (confidence: low)
};
int Panel_006bd880::Add(Object_00561410* pObject)
{
    for (unsigned int ui = 0; ui < m_kObjects.size(); ++ui)
    {
        if (m_kObjects[ui].m_pObject == pObject)
        {
            ((Owner_00681c50*)g_pUI_004d3970)->Release(pObject);
            return ui;
        }
    }
    Elem_004a1e10 kElem;
    kElem.m_iValue = 0;
    kElem.m_pObject = pObject;
    m_kObjects.push_back(kElem);
    return m_kObjects.size() - 1;
}
