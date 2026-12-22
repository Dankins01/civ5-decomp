// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct Value_0077cd40 {
    Value_0077cd40(const Value_0077cd40& kOther);
    ~Value_0077cd40();
    void* m_pData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LuaObject_0077cd40 {
public:
    LuaObject_0077cd40(const LuaObject_0077cd40& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaObject_0077cd40();
    // src: GUESS (confidence: low) [0x0086b680]
    Value_0077cd40 GetValue() const;
private:
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_0077cd40 {
public:
    // src: GUESS (confidence: low) [0x0086b430]
    LuaObject_0077cd40 Get(const int& iKey) const;
};
// src: GUESS (confidence: low)
class Slot_0077cd40 {
public:
    // src: GUESS (confidence: low) [0x0077cd40]
    Value_0077cd40 GetValue() const;
private:
    const Table_0077cd40* m_pkTable;  // src: GUESS (confidence: low)
    int m_iKey;  // src: GUESS (confidence: low)
};

Value_0077cd40 Slot_0077cd40::GetValue() const
{
    return m_pkTable->Get(m_iKey).GetValue();
}
