// c5d-cflags: -/EHsc
#include <vector>
#include <algorithm>
struct Item_007d85e0;
typedef std::vector<Item_007d85e0*> Vector_007d85e0;
template <> void Vector_007d85e0::_Insert_n(const_iterator, size_type, Item_007d85e0* const&);
// src: GUESS (confidence: low)
class Owner_007d85e0 {
public:
    void Add(Item_007d85e0* pkItem);
private:
    int m_ai00[77];  // src: GUESS (confidence: low)
    Vector_007d85e0 m_kItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007d85e0]
void Owner_007d85e0::Add(Item_007d85e0* pkItem)
{
    if (std::find(m_kItems.begin(), m_kItems.end(), pkItem) == m_kItems.end())
        m_kItems.push_back(pkItem);
}
