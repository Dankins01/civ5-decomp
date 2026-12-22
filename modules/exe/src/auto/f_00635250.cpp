// c5d-cflags: -/EHsc
inline void* operator new(unsigned int, void* pPlace) { return pPlace; }
// src: GUESS (confidence: low)
class Slots_00635250 {
public:
    Slots_00635250(const Slots_00635250& kOther);
private:
    int m_ai0[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_00635250 {
    List_00635250(const List_00635250& kOther) : m_kSlots(kOther.m_kSlots), m_bUsed(kOther.m_bUsed) {}
    Slots_00635250 m_kSlots;  // src: GUESS (confidence: low)
    bool m_bUsed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_00635250 {
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    List_00635250 m_kList;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Items_00635250 {
public:
    // src: GUESS (confidence: low) [0x00635250]
    int Add(const Item_00635250& kItem);
private:
    // src: GUESS (confidence: low) [0x00635100]
    void Grow(int iCapacity);
    Item_00635250* m_pkItems;  // src: GUESS (confidence: low)
    int m_iItems;  // src: GUESS (confidence: low)
    int m_iCapacity;  // src: GUESS (confidence: low)
};

int Items_00635250::Add(const Item_00635250& kItem)
{
    if (m_iItems == m_iCapacity)
        Grow(m_iCapacity);
    new (&m_pkItems[m_iItems]) Item_00635250(kItem);
    return m_iItems++;
}
