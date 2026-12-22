// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class LuaRef_0077e3f0 {
public:
    // src: GUESS (confidence: low) [0x0086ac70]
    LuaRef_0077e3f0(const LuaRef_0077e3f0& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaRef_0077e3f0();
private:
    int m_ai0[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Value_0077e3f0 {
    Value_0077e3f0(const Value_0077e3f0& kOther) : m_iKind(kOther.m_iKind), m_kRef(kOther.m_kRef) {}
    int m_iKind;  // src: GUESS (confidence: low)
    LuaRef_0077e3f0 m_kRef;  // src: GUESS (confidence: low)
};
class Object_0077e3f0;
// src: GUESS (confidence: low)
struct Reader_0077e3f0 : public Value_0077e3f0 {
    // src: GUESS (confidence: low) [0x0077da60]
    Reader_0077e3f0(Object_0077e3f0* pkObject, LuaRef_0077e3f0 kArgument);
};
// src: GUESS (confidence: low)
class Object_0077e3f0 {
public:
    // src: GUESS (confidence: low) [0x0077e3f0]
    Value_0077e3f0 Get(LuaRef_0077e3f0 kArgument);
};

Value_0077e3f0 Object_0077e3f0::Get(LuaRef_0077e3f0 kArgument)
{
    return Reader_0077e3f0(this, kArgument);
}
