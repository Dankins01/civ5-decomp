// c5d-cflags: -/GL
// Resizes a vector of 8-byte elements; new elements are left uninitialised.

// src: GUESS (confidence: low)
struct Item8_0064a1e0
{
    // src: GUESS (confidence: low)
    __forceinline Item8_0064a1e0() {}
    int a;  // src: GUESS (confidence: low)
    int b;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iter8_0064a1e0
{
    Item8_0064a1e0* ptr;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Vec8_0064a1e0
{
public:
    // src: GUESS (confidence: low) [0x007902c0]
    Iter8_0064a1e0 Erase(Iter8_0064a1e0 first, Iter8_0064a1e0 last);
    // src: GUESS (confidence: low) [0x006bc8d0]
    void InsertN(Item8_0064a1e0* pWhere, unsigned int uiCount, const Item8_0064a1e0& kValue);
    // src: GUESS (confidence: low) [0x0064a1e0]
    void Resize(unsigned int uiSize);

private:
    // src: GUESS (confidence: low)
    __forceinline unsigned int Size() const { return m_last - m_first; }
    // src: GUESS (confidence: low)
    __forceinline void ResizeWith(unsigned int uiSize, Item8_0064a1e0 kValue)
    {
        Item8_0064a1e0* pLast = m_last;
        Item8_0064a1e0* pFirst = m_first;
        unsigned int uiOld = pLast - pFirst;
        if (uiOld < uiSize)
            InsertN(pLast, uiSize - uiOld, kValue);
        else if (uiSize < uiOld)
        {
            Iter8_0064a1e0 kWhere = { pFirst + uiSize };
            Iter8_0064a1e0 kEnd = { pLast };
            Erase(kWhere, kEnd);
        }
    }
    void* m_pad;
    Item8_0064a1e0* m_first;  // src: GUESS (confidence: low)
    Item8_0064a1e0* m_last;   // src: GUESS (confidence: low)
    Item8_0064a1e0* m_end;    // src: GUESS (confidence: low)
};

void Vec8_0064a1e0::Resize(unsigned int uiSize)
{
    ResizeWith(uiSize, Item8_0064a1e0());
}
