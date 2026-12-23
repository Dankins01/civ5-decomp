// c5d-cflags: -/EHsc
inline void* operator new(unsigned int, void* pPlace) { return pPlace; }
// src: GUESS (confidence: low)
struct Item_004ddb40 {
    Item_004ddb40(const Item_004ddb40& kOther) : m_i0(kOther.m_i0), m_i4(kOther.m_i4), m_i8(kOther.m_i8), m_iC(kOther.m_iC), m_i10(kOther.m_i10), m_i14(kOther.m_i14) {}
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Items_004ddb40 {
public:
    // src: GUESS (confidence: low) [0x004ddb40]
    int Add(const Item_004ddb40& kItem);
private:
    // src: GUESS (confidence: low) [0x004dcc70]
    void Grow(int iCapacity);
    Item_004ddb40* m_pkItems;  // src: GUESS (confidence: low)
    int m_iItems;  // src: GUESS (confidence: low)
    int m_iCapacity;  // src: GUESS (confidence: low)
};

int Items_004ddb40::Add(const Item_004ddb40& kItem)
{
    if (m_iItems == m_iCapacity)
        Grow(m_iCapacity);
    new (&m_pkItems[m_iItems]) Item_004ddb40(kItem);
    return m_iItems++;
}
