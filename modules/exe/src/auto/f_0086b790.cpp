// src: GUESS (confidence: low)
class LuaObject_0086b790 {
public:
    // src: GUESS (confidence: low) [0x0086b260]
    void Assign(const LuaObject_0086b790& kOther);
    LuaObject_0086b790& operator=(const LuaObject_0086b790& kOther)
    {
        Assign(kOther);
        return *this;
    }
private:
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pair_0086b790 {
    LuaObject_0086b790 m_kKey;  // src: GUESS (confidence: low)
    LuaObject_0086b790 m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Iterator_0086b790 {
public:
    // src: GUESS (confidence: low) [0x0086b790]
    Iterator_0086b790& Assign(const Iterator_0086b790& kOther);
private:
    int m_i0;  // src: GUESS (confidence: low)
    Pair_0086b790 m_kPair;  // src: GUESS (confidence: low)
};

Iterator_0086b790& Iterator_0086b790::Assign(const Iterator_0086b790& kOther)
{
    m_i0 = kOther.m_i0;
    m_kPair = kOther.m_kPair;
    return *this;
}
