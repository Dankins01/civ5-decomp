// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class LuaRef_0077e440 {
public:
    // src: GUESS (confidence: low) [0x0086ac70]
    LuaRef_0077e440(const LuaRef_0077e440& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaRef_0077e440();
private:
    int m_ai0[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Value_0077e440 {
    Value_0077e440(const Value_0077e440& kOther) : m_iKind(kOther.m_iKind), m_kRef(kOther.m_kRef) {}
    int m_iKind;  // src: GUESS (confidence: low)
    LuaRef_0077e440 m_kRef;  // src: GUESS (confidence: low)
};
class Object_0077e440;
// src: GUESS (confidence: low)
struct Reader_0077e440 : public Value_0077e440 {
    // src: GUESS (confidence: low) [0x0077dc30]
    Reader_0077e440(Object_0077e440* pkObject, LuaRef_0077e440 kArgument);
};
// src: GUESS (confidence: low)
class Object_0077e440 {
public:
    // src: GUESS (confidence: low) [0x0077e440]
    Value_0077e440 Get(LuaRef_0077e440 kArgument);
};

Value_0077e440 Object_0077e440::Get(LuaRef_0077e440 kArgument)
{
    return Reader_0077e440(this, kArgument);
}
