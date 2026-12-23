// c5d-cflags: -/EHsc
inline void* operator new(unsigned int, void* pPlace) { return pPlace; }
// src: GUESS (confidence: low)
struct Handle_004c6180 {
    Handle_004c6180() : m_i0(0), m_i4(0) {}
    Handle_004c6180& operator=(const Handle_004c6180& kOther)
    {
        m_i4 = kOther.m_i4;
        m_i0 = kOther.m_i0;
        return *this;
    }
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_004c6180 {
    Item_004c6180(const Item_004c6180& kOther) : m_i0(kOther.m_i0), m_i4(kOther.m_i4), m_i8(kOther.m_i8) { m_kHandle = kOther.m_kHandle; }
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
    Handle_004c6180 m_kHandle;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Items_004c6180 {
public:
    // src: GUESS (confidence: low) [0x004c6180]
    int Add(const Item_004c6180& kItem);
private:
    // src: GUESS (confidence: low) [0x004c4420]
    void Grow(int iCapacity);
    Item_004c6180* m_pkItems;  // src: GUESS (confidence: low)
    int m_iItems;  // src: GUESS (confidence: low)
    int m_iCapacity;  // src: GUESS (confidence: low)
};

int Items_004c6180::Add(const Item_004c6180& kItem)
{
    if (m_iItems == m_iCapacity)
        Grow(m_iCapacity);
    new (&m_pkItems[m_iItems]) Item_004c6180(kItem);
    return m_iItems++;
}
