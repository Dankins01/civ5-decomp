// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class LuaObject_0077e2d0 {
public:
    // src: GUESS (confidence: low) [0x0086ac70]
    LuaObject_0077e2d0(const LuaObject_0077e2d0& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaObject_0077e2d0();
private:
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_0077e2d0 {
public:
    // src: GUESS (confidence: low) [0x0077d990]
    void Set(void* pKey, LuaObject_0077e2d0 kValue);
};
// src: GUESS (confidence: low)
class Slot_0077e2d0 {
public:
    // src: GUESS (confidence: low) [0x0077e2d0]
    Slot_0077e2d0& Assign(LuaObject_0077e2d0 kValue);
private:
    Table_0077e2d0* m_pkTable;  // src: GUESS (confidence: low)
    int m_iKey;  // src: GUESS (confidence: low)
};

Slot_0077e2d0& Slot_0077e2d0::Assign(LuaObject_0077e2d0 kValue)
{
    m_pkTable->Set(&m_iKey, kValue);
    return *this;
}
