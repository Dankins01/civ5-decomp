// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct Item_00834cb0 {
    int m_ai0[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Less_00834cb0 {
    bool operator()(const Item_00834cb0& kFirst, const Item_00834cb0& kSecond) const;
};
// src: GUESS (confidence: low) [0x00834b60]
void Sort_00834cb0(Item_00834cb0* pkFirst, Item_00834cb0* pkLast, int iIdeal, Less_00834cb0 kLess);

// src: GUESS (confidence: low)
class Object_00834cb0 {
public:
    // src: GUESS (confidence: low) [0x00834cb0]
    void SortItems();
private:
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_iItems;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    Item_00834cb0* m_pkItems;  // src: GUESS (confidence: low)
};

inline void SortRange_00834cb0(Item_00834cb0* pkFirst, Item_00834cb0* pkLast, Less_00834cb0 kLess)
{
    Sort_00834cb0(pkFirst, pkLast, pkLast - pkFirst, kLess);
}

void Object_00834cb0::SortItems()
{
    SortRange_00834cb0(m_pkItems, m_pkItems + m_iItems, Less_00834cb0());
}
