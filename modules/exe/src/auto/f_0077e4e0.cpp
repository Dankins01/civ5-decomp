// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Ref_0077e4e0 {
public:
    // src: GUESS (confidence: low) [0x0086ac70]
    Ref_0077e4e0(const Ref_0077e4e0& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~Ref_0077e4e0();
    int m_ai00[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Value_0077e4e0 {
    int m_iState;  // src: GUESS (confidence: low)
    Ref_0077e4e0 m_kRef;  // src: GUESS (confidence: low)
};
class Table_0077e4e0;
// src: GUESS (confidence: low)
struct Entry_0077e4e0 : public Value_0077e4e0 {
    // src: GUESS (confidence: low) [0x0077dcf0]
    Entry_0077e4e0(Table_0077e4e0* pkTable, Value_0077e4e0 kKey);
};
// src: GUESS (confidence: low)
class Table_0077e4e0 {
public:
    Value_0077e4e0 Get(Value_0077e4e0 kKey);
};
// src: GUESS (confidence: low) [0x0077e4e0]
Value_0077e4e0 Table_0077e4e0::Get(Value_0077e4e0 kKey)
{
    return Entry_0077e4e0(this, kKey);
}
